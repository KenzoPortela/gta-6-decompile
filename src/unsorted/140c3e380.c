#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c3e380.h"
#include "unsorted/140001000.h"
#include "unsorted/1400065c0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140049600.h"
#include "unsorted/1400f3720.h"
#include "unsorted/1401516f0.h"
#include "unsorted/1405ec360.h"
#include "unsorted/140d95330.h"
#include "unsorted/144e98dd0.h"
#include "unsorted/14549ff00.h"
#include "unsorted/14558bf40.h"
#include "unsorted/1455db8cc.h"

void sub_140c3e380(struct s_140c3e380_0 *a1, struct s_140c3e380_1 *a2)
{
    uint32_t v1;
    void *v2, *v3;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = v2;
        do {
            ((fn_t)*(uint64_u *)(v3 + 8))(*(uint64_u *)v3);
            v3 = v3 + 16;
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    class_146545ed0__vf2_off1(a2);
    a2->f0x8_64 = 0;
    return;
}

void sub_140c3e3d0(struct s_140c3e3d0_0 *a1, uint64_t a2)
{
    struct s_140c3e3d0_33 *v1;
    struct s_140c3e3d0_34 *v2;
    struct s_140c3e3d0_35 *v3;
    uint32_t v4;
    uint64_t v5, v7, v8, v9;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 227) {
        return;
    }
    v1 = *(ptr_u *)(a1->f0x8_64 + 1808);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140c3e3d0_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = *(ptr_u *)&g_1499aade8;
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (v1->f0x8_16 != 0) {
        v5 = 0;
        do {
            sub_14558bf40(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_140c3e3d0_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v6 = (uint8_t)v4 & 0x1f;
    v7 = (v4 >> 3) & 0x1ffc;
    v8 = v2->f0x10_64 + v7;
    *(uint32_u *)v8 = *(uint32_u *)v8 | shl32(1, v6);
    sub_144e98dd0(v2, v4, 2);
    v9 = v2->f0x10_64 + v7;
    *(uint32_u *)v9 = *(uint32_u *)v9 & rol32(0xfffffffe, v6);
    return;
}

int8_t class_146545ed0__vf2_off1(struct s_140c3e490_0 *a1)
{
    int64_t v1, v4;
    uint64_t v2, v12;
    uint8_t v3;
    struct s_140c3e490_33 *v5;
    struct s_140c3e490_35 *v6;
    float v7;
    uint32_t v8, v13;
    v256_t v9;
    uint128_t v10, v11;
    uint8_t local_78[32];

    v1 = sub_1405ed140(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    v2 = v1 + 4;
    *(uint32_u *)v2 = 0;
    if ((int32_t)a1->f0x94_32 < 1) {
        v3 = a1->f0x114_8;
        *(uint8_t *)(v1 + 724) = v3;
        return v3;
    }
    v4 = 0;
    do {
        v5 = *(ptr_u *)(a1->f0x98_64 + (v4 << 3));
        sub_140c3e630(v5);
        if (v5->f0xa0_32 != 0) {
            if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_14a01fe48);
                if (*(uint32_u *)&g_14a01fe48 == -1) {
                    sub_140d993b0(&g_14a01fe50);
                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                    sub_1455db934(&g_14a01fe48);
                }
            }
            v6 = (struct s_140c3e490_35 *)v5->f0x1188_64;
            if (v6 == NULL) {
                v6 = *(ptr_u *)&g_14a01fe40;
            }
            v7 = v6->f0x14_f32;
            if (!f32_lessgreater(v7, 0.0f) && !f32_unordered(v7, 0.0f) && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)v5 + 2960))) & 7) == 0) {
                *(uint128_t *)local_78 = *(uint128_t *)((void *)v5 + 176);
                *(uint128_t *)&local_78[16] = *(uint128_t *)((void *)v5 + 240);
                v8 = *(uint32_u *)v2;
                *(uint32_u *)v2 = v8 + 1;
                v9 = *(v256_u *)local_78;
                v10 = trunc128_256(v9);
                v11 = extract128_256(v9, 128);
                v12 = (uint64_t)v8 << 5;
                goto continue_b11;
            }
        }
        v13 = *(uint32_u *)v2;
        *(uint32_u *)v2 = v13 + 1;
        v10 = 0;
        v11 = 0;
        v12 = (uint64_t)v13 << 5;
    continue_b11:
        *(v256_u *)(v1 + 16 + v12) = concat256_128(v11, v10);
        v4 = v4 + 1;
    } while (v4 < (int32_t)a1->f0x94_32);
    v3 = a1->f0x114_8;
    *(uint8_t *)(v1 + 724) = v3;
    return v3;
}

void sub_140c3e630(void *a1)
{
    uint64_t local_8;

    local_8 = (uint64_t)a1;
    sub_14549ff00(&local_8, 0, 1);
    return;
}
