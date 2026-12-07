#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14045e860.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/renderer/renderer_14045ecc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f8fb80.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"

int8_t sub_14045e860(struct class_1461ffe40 *a1)
{
    struct s_14045e860_33 *v1;
    void *v2, *v11;
    uint32_t v3, v7, v10, v16;
    struct s_14045e860_32 *v4, *v5;
    struct s_14045e860_34 *v6;
    int32_t v8, v9;
    int64_t v12;
    uint8_t v13;
    float v14;
    uint128_t v15;
    uint32_t local_34;
    uint64_t local_30;
    uint32_t local_24;

    local_30 = 0;
    if (a1->f0x171_8 != 1) {
        if ((uint8_t)sub_14045eaf0(a1->f0x168_64, a1->f0x1c0_32, (void *)a1 + 552, (void *)a1 + 556, &local_30) == 0) {
            return 0;
        }
        v1 = (struct s_14045e860_33 *)local_30;
    } else {
        local_24 = 0x3fffff;
        if ((uint8_t)sub_14045eaf0(a1->f0x160_64, 0, &local_24, (void *)a1 + 560, (void *)a1 + 584) == 0) {
            return 0;
        }
        if (a1->f0x48_64 == 0) {
            v1 = NULL;
        } else {
            v2 = (void *)a1 + 556;
            sub_144f16940(v2, &local_34);
            if ((~local_34 & 0xfffffff) == 0) {
                sub_1451d0a60(&local_34, *(uint32_u *)(a1->f0x48_64 + 4), *(uint32_u *)&g_14ab42e94);
                sub_144fefc40(v2, local_34, (__clobbered_r8 & 0xffffffffffff0000) | 39);
            }
            if ((uint8_t)sub_144e7ac10(v2) == 0) {
                return 0;
            }
            v3 = *(uint32_u *)(a1->f0x48_64 + 4);
            v1 = (struct s_14045e860_33 *)sub_14045ecc0(v3, a1->f0x1c0_32);
            if (v1 == NULL) {
                sub_144fefc30(v2);
                v4 = (struct s_14045e860_32 *)a1->f0x48_64;
                if (v4 == NULL) {
                    return 0;
                }
                v5 = (struct s_14045e860_32 *)v4->f0x8_64;
                a1->f0x48_64 = (uint64_t)v5;
                v6 = (struct s_14045e860_34 *)a1->f0x50_64;
                v7 = a1->f0x40_32;
                v8 = v6->f0x8_32;
                v9 = v7 + 1;
                if (((v9 < v8) & (v5 == NULL)) != 1) {
                    v10 = v7;
                } else {
                    v11 = (void *)v6->f0x0_64;
                    v12 = (int64_t)v9 + 1;
                    for (;;) {
                        v5 = *(ptr_u *)(v11 + (v12 << 3) - 8);
                        a1->f0x48_64 = (uint64_t)v5;
                        if (v5 != NULL) break;
                        if (v12 < v8) {
                            v12 = v12 + 1;
                        } else {
                            break;
                        }
                    }
                    v10 = v12 - 1;
                }
                a1->f0x40_32 = v10;
                if (v5 == NULL) {
                    return 0;
                }
                sub_1451d0a60(&local_34, v5->f0x4_32, *(uint32_u *)&g_14ab42e94);
                sub_144fefc40(v2, local_34, (__clobbered_r8 & 0xffffffffffff0000) | 39);
                return 0;
            }
            a1->f0x40_32 = 0;
            *(uint128_u *)&a1->f0x48_64 = 0;
            a1->f0x228_32 = v3;
        }
    }
    if (v1 != NULL) {
        v13 = v1->f0x3e_8;
        v14 = (float)(int64_t)(uint64_t)a1->f0xfc_32;
        v15 = v_zext16to32x4((uint64_t)v1->f0x38_32);
        a1->f0x150_64 = v15;
        a1->f0x158_32 = v13 == 3 ? (uint32_t)v1->f0x3c_16 : 1;
        a1->f0xc0_64 = v_fdiv32x4(v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0), v_sitof32x4(v15));
    }
    *(uint64_u *)((void *)a1 + 400) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 408) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 416) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 424) = 0xff7fffffff7fffff;
    a1->f0x1b8_8 = (a1->f0x1b8_8 & 0xfc) + 1;
    a1->f0x1b0_64 = 0x2ffffffffffff;
    v16 = a1->f0x228_32;
    a1->f0x180_32 = v16;
    return 1;
}

int32_t sub_14045eaf0(uint64_t a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t rbp;
    uint32_t v1, v3, v5, v6, v7, v9;
    void *v2, *v4, *v8;
    uint64_t v10;
    uint32_t local_30;
    uint32_t local_2c;

    if ((~*(uint32_u *)a3 & 0x3fffff) == 0) {
        v1 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((a1 % *(uint32_u *)&g_14ab42f20) << 2));
        if (v1 == -1) {
            *(uint32_u *)a3 = 0x3fffff;
            rbp = (rbp & 0xffffffffffffff00) | 1;
            return rbp;
        }
        v2 = *(ptr_u *)&g_14ab42f08;
        v3 = v1;
        for (;;) {
            v4 = v2 + ((uint64_t)v3 << 4);
            if (*(uint64_u *)v4 == a1) break;
            v5 = *(uint32_u *)(v4 + 12);
            if (v5 == -1) {
                *(uint32_u *)a3 = 0x3fffff;
                rbp = (rbp & 0xffffffffffffff00) | 1;
                return rbp;
            }
            v3 = v5;
        }
        v6 = *(uint32_u *)(v4 + 8);
        if (v6 == -1) {
            *(uint32_u *)a3 = 0x3fffff;
            rbp = (rbp & 0xffffffffffffff00) | 1;
            return rbp;
        }
        v7 = v6 & 0x3fffff;
        rbp = (rbp & 0xffffffffffffff00) | 1;
        *(uint32_u *)a3 = ((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | v7;
        if (v7 == 0x3fffff) {
            return rbp;
        }
    }
    sub_144f16940(a4, &local_30);
    if ((~local_30 & 0xfffffff) == 0) {
        sub_1451d0a60(&local_2c, *(uint32_u *)a3, *(uint32_u *)&g_14ab42e94);
        sub_144fefc40(a4, local_2c, (__clobbered_r8 & 0xffffffffffff0000) | 39);
    }
    if ((uint8_t)sub_144e7ac10(a4) == 0) {
        rbp = 0;
        return rbp;
    }
    v8 = (void *)a5;
    v9 = *(uint32_u *)a3;
    if (a2 == 0) {
        v10 = sub_141f8fb80(v9);
    } else {
        v10 = sub_14045ecc0(v9, a2);
    }
    rbp = (rbp & 0xffffffffffffff00) | 1;
    *(uint64_u *)v8 = v10;
    if (v10 != 0) {
        return rbp;
    }
    sub_144fefc30(a4);
    return rbp;
}
