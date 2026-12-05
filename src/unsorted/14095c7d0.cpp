#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14095c7d0.h"
#include "unsorted/14000a040.h"
#include "unsorted/140090890.h"
#include "unsorted/1408bd0c0.h"
#include "unsorted/140d61750.h"
#include "unsorted/144e529a0.h"
#include "unsorted/144e52aa0.h"
#include "unsorted/144f7b6a0.h"
#include "unsorted/1450d8d70.h"
#include "unsorted/145647140.h"

int8_t sub_14095c7d0(void)
{
    sub_14095c7e0();
    return 1;
}

void sub_14095c7e0(void)
{
    uint8_t local_1048[4096];
    uint8_t local_48[48];

    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            __chkstk();
            sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_48)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_1048)), 4096);
            ((struct class_1465fc0b0 *)((struct class_1465fc0b0 *)&g_14a98d8e0))->vf5();
            sub_1450d8d70(((struct class_1465a9450 *)(&g_14a98d8e0)));
            sub_144e529a0(((struct s_1400ca9a0_35 *)(local_48)));
        }
    }
    return;
}
