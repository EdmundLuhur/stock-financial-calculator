#include <stdio.h>

//financial analysis calculator//

void Profitability_Ratios (float NET_INCOME, float REVENUE, float TOTAL_ASSETS, float SHAREHOLDERS_EQUITY, float GROSS_PROFIT)
{
    float NET_PROFIT_MARGIN = (REVENUE != 0) ?(NET_INCOME / REVENUE) * 100 : 0;
    float GROSS_PROFIT_MARGIN = (REVENUE != 0) ?(GROSS_PROFIT / REVENUE) * 100 : 0;
    float RETURN_ON_ASSET = (TOTAL_ASSETS != 0) ? (NET_INCOME / TOTAL_ASSETS) * 100 : 0;
    float RETURN_ON_EQUITY = (SHAREHOLDERS_EQUITY != 0) ?(NET_INCOME/ SHAREHOLDERS_EQUITY) * 100 : 0;   

printf("NET_PROFIT_MARGIN is : %.2f\n", NET_PROFIT_MARGIN);
printf("GROSS_PROFIT_MARGIN is : %.2f\n", GROSS_PROFIT_MARGIN);
printf("RETURN_ON_ASSET is : %.2f\n", RETURN_ON_ASSET);
printf("RETURN_ON_EQUITY is : %.2f\n", RETURN_ON_EQUITY);


}

void Valuation_Ratios (float SHARE_PRICE, float EARNING_PER_SHARE, float BOOK_VALUE, float NUMBER_OF_SHARES_OUTSTANDING, float REVENUE, float ANNUAL_DIVIDENDS_PER_SHARE)

{
    float PE_RATIO = (EARNING_PER_SHARE != 0) ? (SHARE_PRICE / EARNING_PER_SHARE) : 0;
    float BOOK_VALUE_PER_SHARE = (NUMBER_OF_SHARES_OUTSTANDING != 0) ? (BOOK_VALUE / NUMBER_OF_SHARES_OUTSTANDING) : 0;
    float PB_RATIO = (BOOK_VALUE_PER_SHARE!= 0) ? (SHARE_PRICE / BOOK_VALUE_PER_SHARE) : 0;
    float REVENUE_PER_SHARE = (NUMBER_OF_SHARES_OUTSTANDING != 0) ? (REVENUE / NUMBER_OF_SHARES_OUTSTANDING) : 0;
    float PS_RATIO = (REVENUE_PER_SHARE != 0) ? (SHARE_PRICE / REVENUE_PER_SHARE) : 0;
    float DIVIDEND_YIELD = (SHARE_PRICE != 0) ? (ANNUAL_DIVIDENDS_PER_SHARE / SHARE_PRICE) * 100 : 0;
    
printf("PE_RATIO is : %.2f\n", PE_RATIO);
printf("BOOK_VALUE_PER_SHARE is : %.2f\n", BOOK_VALUE_PER_SHARE);
printf("PB_RATIO is : %.2f\n", PB_RATIO);
printf("REVENUE_PER_SHARE is : %.2f\n", REVENUE_PER_SHARE);
printf("PS_RATIO is : %.2f\n", PS_RATIO);
printf("DIVIDEND_YIELD is : %.2f%%\n", DIVIDEND_YIELD);


}

void Liquidity_Ratios(float CURRENT_ASSETS, float CURRENT_LIABILITIES, float INVENTORIES) {
    float CURRENT_RATIO = (CURRENT_LIABILITIES != 0) ? (CURRENT_ASSETS / CURRENT_LIABILITIES) : 0;
    float QUICK_RATIO = (CURRENT_LIABILITIES != 0) ? ((CURRENT_ASSETS - INVENTORIES) / CURRENT_LIABILITIES) : 0;
    printf("CURRENT_RATIO is : %.2f\n", CURRENT_RATIO);
    printf("QUICK_RATIO is : %.2f\n", QUICK_RATIO);
}

void Leverage_Ratios(float TOTAL_DEBT, float SHAREHOLDERS_EQUITY, float TOTAL_ASSETS, float INTEREST_EXPENSE, float OPERATING_INCOME) {
    float DEBT_TO_EQUITY_RATIO = (SHAREHOLDERS_EQUITY != 0) ? (TOTAL_DEBT / SHAREHOLDERS_EQUITY) : 0;
    float DEBT_RATIO = (TOTAL_ASSETS != 0) ? (TOTAL_DEBT / TOTAL_ASSETS) : 0;
    float INTEREST_COVERAGE_RATIO = (INTEREST_EXPENSE != 0) ? (OPERATING_INCOME / INTEREST_EXPENSE) : 0;
    printf("DEBT_TO_EQUITY_RATIO is : %.2f\n", DEBT_TO_EQUITY_RATIO);
    printf("DEBT_RATIO is : %.2f\n", DEBT_RATIO);
    printf("INTEREST_COVERAGE_RATIO is : %.2f\n", INTEREST_COVERAGE_RATIO);
}

void Efficiency_Ratios(float REVENUE, float TOTAL_ASSETS, float COST_OF_GOODS_SOLD, float AVERAGE_INVENTORY, float AVERAGE_ACCOUNTS_RECEIVABLE) {
    float ASSET_TURNOVER_RATIO = (TOTAL_ASSETS != 0) ? (REVENUE / TOTAL_ASSETS) : 0;
    float INVENTORY_TURNOVER = (AVERAGE_INVENTORY != 0) ? (COST_OF_GOODS_SOLD / AVERAGE_INVENTORY) : 0;
    float RECEIVABLES_TURNOVER = (AVERAGE_ACCOUNTS_RECEIVABLE != 0) ? (REVENUE / AVERAGE_ACCOUNTS_RECEIVABLE) : 0;
    printf("ASSET_TURNOVER_RATIO is : %.2f\n", ASSET_TURNOVER_RATIO);
    printf("INVENTORY_TURNOVER is : %.2f\n", INVENTORY_TURNOVER);
    printf("RECEIVABLES_TURNOVER is : %.2f\n", RECEIVABLES_TURNOVER);
}

int main(){
//profitability ratios
float NET_PROFIT_MARGIN = 0.00;
float GROSS_PROFIT_MARGIN = 0.00;
float RETURN_ON_ASSET = 0.00;
float RETURN_ON_EQUITY = 0.00;

//valuation ratios
float NUMBER_OF_SHARES_OUTSTANDING=0.00;
float PE_RATIO = 0.00;
float PB_RATIO = 0.00;
float PS_RATIO = 0.00;
float DIVIDEND_YIELD = 0.00;
float REVENUE_PER_SHARE = 0.00;
float BOOK_VALUE_PER_SHARE = 0.00;

//liquidity ratios
float CURRENT_RATIOS = 0.00;
float QUICK_RATIO= 0.00;

//leverage ratios
float DEBT_TO_EQUITY_RATIO = 0.00;
float INTEREST_COVERAGE_RATIO = 0.00;
float DEBT_RATIO = 0.00;

//efficiency ratios
float ASSET_TURNOVER_RATIO = 0.00;
float INVENTORY_TURNOVER = 0.00;
float RECIEVABLES_TURNOVER = 0.00;


//main inputs needed

float REVENUE = 0.00;
printf("Enter Revenue (2 decimal points)");
scanf("%f", &REVENUE);

float GROSS_PROFIT = 0.00; 
printf("Enter GROSS_PROFIT (2 decimal place)");
scanf("%f", &GROSS_PROFIT);

float NET_INCOME=0.00;
printf("Enter NET_INCOME (2 decimal place)");
scanf("%f", &NET_INCOME);

float TOTAL_ASSETS=0.00;
printf("Enter the TOTAL_ASSETS (2 decimal place)");
scanf("%f", &TOTAL_ASSETS);

float SHAREHOLDERS_EQUITY=0.00;
printf("Enter the SHAREHOLDERS_EQUITY (2 decimal place)");
scanf("%f", &SHAREHOLDERS_EQUITY);

float SHARE_PRICE=0.00;
printf("Enter the SHARE_PRICE (2 decimal place)");
scanf("%f", &SHARE_PRICE);

float EARNING_PER_SHARE=0.00;
printf("Enter EARNING_PER_SHARE (2 decimal place)");
scanf("%f", &EARNING_PER_SHARE);

float BOOK_VALUE=0.00;
printf("Enter the BOOK_VALUE (2 decimal place)");
scanf("%f", &BOOK_VALUE);

float NUMBER_OF_SHARES_OUTSANDING =0.00;
printf("Enter the NUMBER_OF_SHARES_OUTSTANDING (2 decimal place)");
scanf("%f", &NUMBER_OF_SHARES_OUTSTANDING);

float ANNUAL_DIVIDENDS_PER_SHARE=0.00;
printf("Enter the ANNUAL_DIVIDENDS_PER_SHARE (2 decimal place)");
scanf("%f", &ANNUAL_DIVIDENDS_PER_SHARE);

float TOTAL_DEBT=0.00;
printf("Enter the TOTAL_DEBT(2 decimal place)");
scanf("%f", &TOTAL_DEBT);

float OPERATING_INCOME =0.00;
printf("Enter OPERATING_INCOME (2 decimal place)");
scanf("%f", &OPERATING_INCOME);


float TOTAL_LIABILITIES=0.00;
printf("Enter the TOTAL_LIABILITIES (2 decimal place)");
scanf("%f", &TOTAL_LIABILITIES);

float CURRENT_ASSETS=0.00;
printf("Enter the CURRENT_ASSETS (2 decimal place)");
scanf("%f", &CURRENT_ASSETS);

float CURRENT_LIABILITIES=0.00;
printf("Enter the CURRENT_LIABILITIES (2 decimal place)");
scanf("%f", &CURRENT_LIABILITIES);

float INVENTORIES=0.00;
printf("Enter the INVENTORIES (2 decimal place)");
scanf("%f", &INVENTORIES);

float AVERAGE_INVENTORY=0.00;
printf("Enter the AVERAGE_INVENTORY (2 decimal place)");
scanf("%f", &AVERAGE_INVENTORY);

float COST_OF_GOODS_SOLD=0.00;
printf("Enter the COST_OF_GOODS_SOLD (2 decimal place)");
scanf("%f", &COST_OF_GOODS_SOLD);

float AVERAGE_ACCOUNTS_RECEIVABLE=0.00;
printf("Enter the AVERAGE_ACCOUNTS_RECEIVABLE (2 decimal place)");
scanf("%f", &AVERAGE_ACCOUNTS_RECEIVABLE);

float INTEREST_EXPENSE=0.00;
printf("Enter the INTEREST_EXPENSE (2 decimal place)");
scanf("%f", &INTEREST_EXPENSE);

float FREE_CASH_FLOW=0.00;
printf("Enter the FREE_CASH_FLOW (2 decimal place)");
scanf("%f", &FREE_CASH_FLOW);

float CASH_AND_EQUIVALENTS = 0.00;
printf("Enter the CASH AND EQUIVALENTS (2 decimal place)");
scanf("%f", &CASH_AND_EQUIVALENTS);

// (all your variable declarations and scanf inputs)

int choice;
do{
printf("\nSelect a ratio category to calculate:\n");
printf("1 = Profitability Ratios\n");
printf("2 = Valuation Ratios\n");
printf("3 = Liquidity Ratios\n");
printf("4 = Leverage Ratios\n");
printf("5 = Efficiency Ratios\n");
printf("0 = Exit\n");
printf("Enter your choice (0-5): ");
scanf("%d", &choice);

switch (choice) {

    
    case 1:
        Profitability_Ratios(NET_INCOME, REVENUE, TOTAL_ASSETS, SHAREHOLDERS_EQUITY, GROSS_PROFIT);
        break;
    case 2:
        Valuation_Ratios(SHARE_PRICE, EARNING_PER_SHARE, BOOK_VALUE, NUMBER_OF_SHARES_OUTSTANDING, REVENUE, ANNUAL_DIVIDENDS_PER_SHARE);
        break;
    case 3:
        Liquidity_Ratios(CURRENT_ASSETS, CURRENT_LIABILITIES, INVENTORIES);
        break;
    case 4:
        Leverage_Ratios(TOTAL_DEBT, SHAREHOLDERS_EQUITY, TOTAL_ASSETS, INTEREST_EXPENSE, OPERATING_INCOME);
        break;
    case 5:
        Efficiency_Ratios(REVENUE, TOTAL_ASSETS, COST_OF_GOODS_SOLD, AVERAGE_INVENTORY, AVERAGE_ACCOUNTS_RECEIVABLE);
        break;
    case 0:
        printf("Exiting the calculator. Goodbye!\n");
        break; // This will exit the switch, and then the while condition (choice != 0) will fail, so the loop will also end.

    default:
        printf("Invalid choice!\n");
}
}while (choice !=0);


return 0;


Profitability_Ratios(NET_INCOME, REVENUE, TOTAL_ASSETS,  SHAREHOLDERS_EQUITY, GROSS_PROFIT);
Valuation_Ratios (SHARE_PRICE,EARNING_PER_SHARE, BOOK_VALUE, NUMBER_OF_SHARES_OUTSTANDING, REVENUE, ANNUAL_DIVIDENDS_PER_SHARE);
Liquidity_Ratios(CURRENT_ASSETS, CURRENT_LIABILITIES, INVENTORIES);
Leverage_Ratios(TOTAL_DEBT, SHAREHOLDERS_EQUITY, TOTAL_ASSETS, INTEREST_EXPENSE, OPERATING_INCOME);
Efficiency_Ratios(REVENUE, TOTAL_ASSETS, COST_OF_GOODS_SOLD, AVERAGE_INVENTORY, AVERAGE_ACCOUNTS_RECEIVABLE);

    return 0;
}

/*add more advanced upgrades or algorithms for next project while using this as a base such as file i/o, data visualization, memory allocation*/