#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a64cd0.h"
#include "unsorted/140003340.h"
#include "unsorted/140019db0.h"
#include "unsorted/140494cd0.h"
#include "unsorted/14326ef00.h"
#include "unsorted/14335cfa0.h"
#include "unsorted/14415d550.h"
#include "unsorted/145551a40.h"

void sub_140a64cd0(void)
{
    sub_140a64cf0();
    *(uint32_u *)&g_149aaca90 = 0;
    return;
}

void sub_140a64cf0(void)
{
    struct s_140a64cf0_32 *v1;
    int64_t v2;
    void *v3;
    uint8_t local_40[4];
    uint32_t local_3c;
    uint128_t local_38;

    if (*(uint32_u *)&g_149aacac0 - 1 >= 3) {
        return;
    }
    sub_143365f70(&local_3c, *(uint32_u *)&g_14ab49f24, *(uint32_u *)&g_14ab49f28);
    sub_143271e60(local_3c);
    if (*(int32_u *)&g_149aaca90 < 1) {
        return;
    }
    v1 = (struct s_140a64cf0_32 *)&g_149aac890;
    v2 = 0;
    do {
        v3 = (void *)g_14a94bbb0 + (int64_t)(int32_t)sub_145551a40() * 1840;
        local_38 = v_shuffle32x4(*(uint128_t *)v1, (uint128_t)v1->f0x10_32, 0, 1, 2, 4);
        if ((uint32_t)sub_14415d550(v3, &local_38, local_40) != 0) {
            sub_143271e90(v1);
        }
        v2 = v2 + 1;
        v1 = (void *)v1 + 32;
    } while (v2 < *(int32_u *)&g_149aaca90);
    return;
}
