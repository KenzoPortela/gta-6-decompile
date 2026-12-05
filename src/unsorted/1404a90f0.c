#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404a90f0.h"
#include "unsorted/140329920.h"
#include "unsorted/1452b36c0.h"

void sub_1404a90f0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14ab7b114;
    if (((uint8_t)sub_1452b36c0(v1) & ((~v1 & 0xf00000) != 0)) == 0) {
        *(uint32_u *)&g_14ab7b114 = *(uint32_u *)&g_14ab7b118;
    }
    return;
}
