#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140669c00.h"
#include "unsorted/140470af0.h"

int8_t sub_140669c00(void)
{
    sub_140669c10();
    return 1;
}

void sub_140669c10(void)
{
    if (*(uint32_u *)&g_14ab56fa4 != 0) {
        *(uint32_u *)&g_14ab56fa4 = 0;
    }
    if (*(uint32_u *)&g_14ab5cc14 != 0) {
        *(uint32_u *)&g_14ab5cc14 = 0;
    }
    *(uint8_t *)&g_1492e32f1 = 0;
    return;
}
