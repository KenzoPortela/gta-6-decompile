#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f1c7d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14004c030.h"
#include "unsorted/140835480.h"
#include "unsorted/14095c7d0.h"
#include "unsorted/140d61750.h"
#include "unsorted/140ee3d20.h"
#include "unsorted/144e98dd0.h"
#include "unsorted/1455db8cc.h"

void *sub_140f1c7d0(struct s_140f1c7d0_0 *a1, void *a2)
{
    struct s_140f1c7d0_32 *v1;
    uint64_t v2, v4, v5, v7;
    void *v3, *v8;
    bool v6, v9;
    struct s_140f1c7d0_33 *v10;
    uint16_t v11;
    int32_t v12;
    struct s_140f1c7d0_34 *v13;
    uint32_t v14;

    v1 = *(ptr_u *)&g_149dbbd78;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) {
            v3 = NULL;
            break;
        }
        v4 = (uint64_t)(uint32_t)v2 << 2;
        v5 = v1->f0x20_64;
        v6 = v2 == v5;
        v1->f0x20_64 = v6 ? (*(uint32_u *)(v1->f0x28_64 + v4) & 0xffffff) | (v2 & 0xffffffff00000000) : v5;
        if (v2 == v5) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v7 = v1->f0x28_64 + v4;
            *(uint32_u *)v7 = *(uint32_u *)v7 | v1->f0x30_32;
            v8 = (void *)v1->f0x0_64;
            v3 = v8 + v1->f0x8_32 * (uint32_t)v2;
            v9 = v8 == NULL;
            if (v9 || v1->f0x18_64 == 0) {
                if (v9) {
                    v3 = NULL;
                    break;
                }
            } else {
                sub_14004c030(v1, v3);
            }
            sub_140f1c900(v3);
            v10 = *(ptr_u *)&g_149dbbd78;
            v11 = ((uint64_t)v3 - v10->f0x0_64) / v10->f0x8_32;
            v12 = a1->f0x340_32;
            a1->f0x340_32 = v12 + 1;
            *(uint16_u *)((void *)a1 + ((int64_t)v12 << 1) + 232) = v11;
            sub_140f1c960(v3);
            *(uint16_u *)(v3 + 676) = v11;
            *(uint32_u *)(v3 + 668) = *(uint32_u *)&g_14abbef40;
            if (a2 != NULL) {
                *(uint16_u *)a2 = v11;
            }
            v13 = *(ptr_u *)&g_149dbbd78;
            v14 = ((uint64_t)v3 - v13->f0x0_64) / v13->f0x8_32;
            sub_144e98dd0(&g_149d17620, v14, 1);
            break;
        }
        v2 = v6 ? v2 : v5;
    }
    return v3;
}

struct s_140f1c900_0 *sub_140f1c900(struct s_140f1c900_0 *a1)
{
    sub_140f1ca80(a1);
    sub_140f1ca80((void *)a1 + 256);
    *(v256_u *)((void *)a1 + 552) = v256(0, 0, 0, 0);
    a1->f0x24c_16 = 0;
    *(v256_u *)((void *)a1 + 592) = v256(0, 0, 0, 0);
    a1->f0x274_16 = 0;
    *(uint128_u *)((void *)a1 + 696) = 0;
    sub_140f1c960(a1);
    return a1;
}

int32_t sub_140f1c960(struct s_140f1c960_0 *a1)
{
    sub_140835540(a1);
    sub_140835540((void *)a1 + 256);
    a1->f0x288_64 = 0;
    a1->f0x290_32 = 0;
    a1->f0x20c_32 = 0;
    a1->f0x278_32 = 0;
    a1->f0x204_64 = 0;
    *(uint128_u *)((void *)a1 + 532) = 0;
    a1->f0x224_32 = 0x3f000000;
    a1->f0x284_32 = 0;
    a1->f0x27c_64 = 0;
    a1->f0x2a0_64 = 0;
    a1->f0x200_16 = 0;
    a1->f0x2a8_16 = 256;
    a1->f0x298_32 = 0;
    a1->f0x23c_32 = 0;
    a1->f0x234_64 = 0;
    a1->f0x24c_8 = 0;
    a1->f0x264_32 = 0;
    a1->f0x25c_64 = 0;
    a1->f0x274_8 = 0;
    a1->f0x2ae_16 = 0;
    a1->f0x2aa_32 = 0;
    a1->f0x240_64 = 0x3f99999a40400000;
    a1->f0x248_32 = 0x3d4ccccd;
    a1->f0x228_64 = 0x3f4ccccd3f19999a;
    a1->f0x268_64 = 0x4120000000000000;
    a1->f0x270_32 = 0x3d4ccccd;
    a1->f0x250_64 = 0x3f666666;
    a1->f0x275_8 = 1;
    a1->f0x2bc_32 = 0;
    a1->f0x2b4_32 = 0;
    return 0;
}

struct s_140f1ca80_0 *sub_140f1ca80(struct s_140f1ca80_0 *a1)
{
    uint8_t v1;
    uint64_t v2, v3;

    a1->f0x40_64 = 0;
    a1->f0x48_64 = 0xffffffff00000000;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 24) = v256(0, 0, 0, 0);
    a1->f0x50_64 = 0xffffffffffffffff;
    *(uint128_u *)((void *)a1 + 88) = 0;
    *(uint128_u *)((void *)a1 + 100) = 0;
    a1->f0x74_16 = a1->f0x74_16 | 0x7ff;
    v1 = (a1->f0x7e_8 & 0xe0) | 0xf;
    a1->f0x76_8 = (a1->f0x76_8 & 0xe0) | 0xf;
    a1->f0x78_32 = 0;
    a1->f0x7c_16 = a1->f0x7c_16 | 0x7ff;
    a1->f0x7e_8 = v1;
    a1->f0x80_32 = 0;
    a1->f0x84_16 = a1->f0x84_16 | 0x7ff;
    a1->f0x86_8 = (a1->f0x86_8 & 0xe0) | 0xf;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        a1->f0x88_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        a1->f0x8c_32 = 0;
    }
    *(v256_u *)((void *)a1 + 144) = v256(0x0, 0xffffffffffffffff, 0x6ffffffff, 0x0);
    *(uint64_u *)((void *)a1 + 176) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 184) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 192) = 0;
    *(uint64_u *)((void *)a1 + 200) = 0xffffffffffffffff;
    a1->f0xe4_64 = 0;
    a1->f0xec_32 = 0;
    a1->f0xd0_64 = 0;
    a1->f0xd8_8 = 0;
    a1->f0xdc_32 = 0;
    a1->f0xe0_8 = 0;
    return a1;
}
