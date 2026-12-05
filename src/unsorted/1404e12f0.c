#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404e12f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003aff0.h"
#include "unsorted/1400b0580.h"
#include "unsorted/144f65ff0.h"
#include "unsorted/1455db8cc.h"

void sub_1404e12f0(uint64_t a1, struct s_1404e12f0_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    v1 = a2->f0x20_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(uint64_u *)&g_14a02dfb8 + 1416;
        v4 = *(uint64_u *)v2 + 5120;
        v5 = *(uint64_u *)v4;
        if (*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
        v3 = *(uint64_u *)&g_14a02dfb8 + 1416;
        v5 = *(uint64_u *)v4;
    }
    *(uint64_u *)v4 = v3;
    sub_1404e13c0(v1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v4 = v5;
    return;
}

void sub_1404e13c0(int32_t a1)
{
    uint32_t v1, v2, v3;

    v1 = *(uint32_u *)&g_1498f6080;
    *(uint32_u *)&g_1498f6080 = v1 + 1;
    v2 = v1;
    while (v2 < *(uint16_u *)&g_1499aa6e0) {
        sub_144f65ff0(*(uint64_u *)(*(uint64_u *)&g_1499aa6d8 + ((uint64_t)v2 << 3)), g_1498f1500 + (int64_t)a1 * 2416);
        v3 = *(uint32_u *)&g_1498f6080;
        *(uint32_u *)&g_1498f6080 = v3 + 1;
        v2 = v3;
    }
    return;
}
