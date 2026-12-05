#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a95e60.h"
#include "unsorted/140001000.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14004c9c0.h"
#include "unsorted/140a2a660.h"
#include "unsorted/140a2a6c0.h"
#include "unsorted/143feab40.h"
#include "unsorted/144e98dd0.h"
#include "unsorted/144e99140.h"
#include "unsorted/1455db8cc.h"

void class_146567a40::vf1(uint64_t a2, uint32_t a3)
{
    struct s_140a95e60_35 *v1;
    void *v2;
    uint16_t local_1c;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4265) == 1), 0)) {
        sub_144e99140(((uint64_t)(sub_143feab40)), this, (uint16_t)a2); return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    if (__builtin_expect(!!((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(uint16_t)a2 << 2)) & v1->f0x30_32) == 0), 1)) {
        v2 = (void *)v1->f0x0_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_140a95f20(*(uint32_u *)(((char *)(v2)) + (uint16_t)a2 * v1->f0x8_32 + 156), &local_1c) != 0) {
                sub_144e98dd0(((struct s_14179e3c0_0 *)(((char *)((void *)this)) + 40)), local_1c, a3);
            }
        }
    }
    return;
}

int8_t sub_140a95f20(uint32_t a1, void *a2)
{
    uint16_t v1;
    struct s_140a95f20_32 *v2;
    uint64_t v3;
    struct s_140a95f20_33 *v4;
    uint32_t v5;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 46) << 1));
        if (v1 != 0xffff) {
            v2 = ((struct s_140a2a660_32 *)(*(ptr_u *)&g_14abbeee8));
            v3 = v2->f0x2e0_64;
            if (v3 != 0) {
                v4 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab180));
                v5 = (v3 + v1 * v2->f0x2e8_64 - v4->f0x0_64) / v4->f0x8_32;
                *(uint32_u *)a2 = v5;
                return 1;
            }
        }
    }
    return 0;
}
