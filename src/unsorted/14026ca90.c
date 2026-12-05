#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14026ca90.h"
#include "unsorted/140001000.h"
#include "unsorted/145130990.h"
#include "unsorted/1453b7790.h"
#include "unsorted/1453b77c0.h"

void sub_14026ca90(void)
{
    uint8_t local_18[16];

    *(uint32_u *)local_18 = 0;
    *(uint64_u *)&local_18[8] = 0;
    sub_1453b7790(local_18);
    *(uint32_u *)&g_14875c090 = *(uint32_u *)&g_14abbef40;
    sub_145130990();
    while (*(uint32_u *)local_18 != 0) {
        sub_1453b77c0(local_18);
    }
    return;
}
