#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d36b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14006e940.h"
#include "americas/src/sub_story/game/camera/camera_14013b300.h"
#include "americas/src/sub_story/game/task/ai_1404c0030.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/network/network_140638420.h"
#include "americas/src/sub_story/game/network/network_142b7d080.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/scene/scene_144f7c510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_1450468d0.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/network/network_1452c83e0.h"
#include "americas/src/sub_story/game/network/network_1452c8460.h"
#include "americas/src/sub_story/game/network/network_1452c8550.h"
#include "americas/src/sub_story/game/network/network_1452f6e80.h"
#include "americas/src/sub_story/game/network/network_1454baea0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140d36b70(struct s_140d36b70_0 *a1)
{
    uint64_t v1, v5, v13, v14, v15, v16, v22;
    struct s_1450468d0_0 *v2;
    uint32_t v3, v8, v10, v11, v12, v19, v25, v26;
    void *v4, *v9, *v17, *v18, *v20, *v21;
    struct s_140d36b70_32 *v6;
    struct s_140d36b70_33 *v7;
    int32_t v23, v24;

    v1 = a1->f0x8_64;
    v2 = (struct s_1450468d0_0 *)sub_144f7c720(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = atomic_xchg32((uint64_t)&a1->f0x238_32, 1);
    if (v3 == 1) {
        return;
    }
    v4 = (void *)(v1 & 0xfffffffffffffff0);
    v5 = sub_144e258f0(((struct s_1400016d0_33 *)(v4)));
    if (v5 == 0) {
        (void)(atomic_xchg32((uint64_t)&a1->f0x238_32, 2));
        return;
    }
    v6 = (struct s_140d36b70_32 *)a1->f0x240_64;
    if (v6 == NULL) {
        v6 = (struct s_140d36b70_32 *)sub_144f97130(96);
        if (v6 != NULL) {
            v6->f0x50_32 = 0;
            *(uint128_u *)v6 = 0;
        }
        a1->f0x240_64 = (uint64_t)v6;
    }
    v7 = (struct s_140d36b70_33 *)sub_1450468d0(v2, ((struct s_1400016d0_33 *)(v4)));
    sub_140d37500(((struct s_140d37020_0 *)(((char *)((void *)v6)) + 16)), ((struct class_1462e6510 *)(v4)));
    sub_140d374e0(((struct s_140003fc0_0 *)(v6)), v7->f0x20_32);
    v8 = v7->f0x8_32;
    v9 = (void *)v7->f0x10_64;
    v10 = v8 << 4;
    if (__builtin_expect(!!(v10 == 0), 0)) {
        v11 = 0;
    } else {
        v11 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v11 >> 4) * 1680 + (v11 & 0xf)))) break;
            v12 = v11 + 1;
            if (__builtin_expect(!!(v10 == v12), 0)) {
                v11 = v10;
                break;
            }
            v11 = v12;
        }
    }
    v13 = (uint64_t)(v8 & 0xfffffff) * 1680;
    v14 = (uint64_t)(v11 >> 4) * 1680 + (v11 & 0xf) * 104;
    if (v14 == v13) {
        (void)(atomic_xchg32((uint64_t)&a1->f0x238_32, 2));
        return;
    }
    v15 = v13 + 16;
    v16 = v14 + 16;
    do {
        v17 = ((char *)(v9)) + v16;
        v18 = ((char *)(v17)) + 24;
        v19 = *(uint32_u *)(*(uint64_u *)v18 + 28);
        if (v19 != 0) {
            v20 = ((char *)(v17)) + 32;
            if ((*(uint8_t *)v20 & 1) != 0) {
                v21 = ((char *)(v17)) + 8;
                v22 = 0;
                do {
                    sub_140d36db0(v6, v5, ((struct s_140d36db0_2 *)(sub_1452c83e0(((struct s_14061c510_32 *)(v21)), (uint32_t)v22))));
                    v23 = (uint32_t)v22 + 1;
                    v24 = *(uint32_u *)(*(uint64_u *)v18 + 28);
                    if (__builtin_expect(!!(v23 >= v24), 0)) {
                        v22 = (uint32_t)v23;
                        continue;
                    }
                    v22 = (uint32_t)v23;
                    while ((int32_t)(v22 - 1) > 30 || !((*(uint32_u *)(((char *)(v20)) + ((uint64_t)((uint32_t)v22 >> 5) << 2)) >> ((uint32_t)v22 & 0x1f)) & 1)) {
                        v25 = (uint32_t)v22 + 1;
                        if ((uint32_t)v24 == v25) {
                            v22 = (uint32_t)v24;
                            break;
                        }
                        v22 = v25;
                    }
                } while ((uint32_t)v22 != v19);
            }
        }
        if (v11 == v10) {
            v26 = v10;
            goto continue_b26;
        }
        v26 = v11 + 1;
        for (;;) {
            if (v26 >= v10) {
                if (v26 == v10) {
                    v26 = v10;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v26 >> 4) * 1680 + (v26 & 0xf)))) break;
            v26 = v26 + 1;
        }
    continue_b26:
        v16 = (uint64_t)(v26 >> 4) * 1680 + (v26 & 0xf) * 104 + 16;
        v11 = v26;
    } while (v16 != v15);
    (void)(atomic_xchg32((uint64_t)&a1->f0x238_32, 2));
    return;
}

void sub_140d36db0(struct s_140d36db0_0 *a1, uint64_t a2, struct s_140d36db0_2 *a3)
{
    struct s_140d36db0_32 *v1;
    void *v2, *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint8_t local_ea[2];
    uint8_t local_e8[32];
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];

    ((struct class_146334660 *)((struct class_146334660 *)local_e8))->ctor_2(((void *)(a2)), a3, 0);
    v1 = (struct s_140d36db0_32 *)sub_140d37250(((struct s_140003fc0_0 *)(a1)), a3->f0x0_32);
    v1->f0xf8_32 = (uint32_t)sub_1452c8460(((struct s_1404184a0_37 *)(local_e8)));
    sub_14053fe80(((struct s_1404184a0_37 *)(local_e8)), local_a8);
    *(uint128_t *)(((char *)((void *)v1)) + 224) = *(uint128_t *)local_a8;
    sub_1452c8550(((struct s_1404184a0_37 *)(local_e8)), ((char *)((void *)v1)) + 64, local_ea, 0);
    v1->f0xf0_64 = sub_1404c0e60(((struct s_1404c0030_35 *)(*(uint64_u *)&local_e8[8])), ((struct s_1404c0030_36 *)(*(uint64_u *)&local_e8[24])));
    ((struct class_146334660 *)((struct class_146334660 *)local_a8))->ctor_2(((void *)(a2)), a3, v1);
    sub_145105fd0(((struct s_1404184a0_37 *)(local_e8)), ((struct s_1404184a0_37 *)(local_a8)));
    v1->f0xfc_8 = 0;
    if (a3->f0x58_64 != 0) {
        sub_1404c0ed0(((struct s_1404184a0_37 *)(local_e8)), ((struct s_14003d350_38 *)(v1)));
        v1->f0xfc_8 = 1;
    }
    v2 = ((char *)((void *)v1)) + 192;
    *(uint64_u *)v2 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(v2)) + 8) = 0x7f7fffff7f7fffff;
    v3 = ((char *)((void *)v1)) + 208;
    *(uint64_u *)v3 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(v3)) + 8) = 0xff7fffffff7fffff;
    sub_1454baea0(((struct s_1404184a0_37 *)(local_e8)), local_a8);
    *(uint128_t *)v3 = *(uint128_t *)&local_a8[16];
    *(uint128_t *)v2 = *(uint128_t *)local_a8;
    sub_1452f6e80(((struct s_1404184a0_37 *)(local_e8)), ((struct s_140118050_0 *)(local_a8)));
    v5 = *(uint128_t *)v3;
    v4 = *(uint128_t *)v2;
    v6 = *(uint128_t *)local_a8;
    v7 = *(uint128_t *)&local_a8[16];
    v8 = *(uint128_t *)&local_a8[32];
    v9 = v_fmul32x4(v_fadd32x4(v5, v4), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v10 = v_fmul32x4(v_fsub32x4(v5, v4), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v11 = (uint32_t)v9;
    v12 = v_fmuladd32x4(v8, v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmuladd32x4(v6, v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)&local_a8[48])));
    v13 = (uint32_t)v10;
    v14 = v_fmuladd32x4(v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v13, v13, 0, 0, 0, 0))));
    local_c8 = v_fadd32x4(v14, v12);
    local_b8 = v_fsub32x4(v12, v14);
    sub_140d37020(((struct s_140d37020_0 *)(((char *)((void *)a1)) + 16)), &local_b8, &local_c8, ((char *)((void *)v1)) + 256);
    a1->f0x50_f32 = f32_max_x86(a1->f0x50_f32, a3->f0x98_f32);
    return;
}

struct class_146334660 *class_146334660::ctor_2(void *a2, void *a3, void *a4)
{
    this->vt = ((struct class_146334660_vtbl *)((void *)&g_146334660));
    this->f0x8_64 = (uint64_t)a3;
    this->f0x10_64 = (uint64_t)a2;
    this->f0x18_64 = (uint64_t)a4;
    return this;
}

void sub_140d37020(struct s_140d37020_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v5, v7, v8, v9, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21;
    uint8_t v4, v6;
    float v10, v15;
    int32_t v22, v23;
    uint32_t v24, v25, v26, v28, v30, v31;
    uint64_t v27, v29;
    void *v32;

    v1 = *(uint128_t *)a2;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    v2 = *(uint128_t *)a3;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    v3 = v_fcmp_olt32x4(v2, (uint128_t)a1->f0x0_64);
    v4 = movemask64x2(v_shuffle32x4(v3, v3, 0, 0, 5, 5));
    if ((v4 & 1) != 0) {
        return;
    }
    if (v4 >> 1 != 0 || a1->f0x8_f32 > as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2))) {
        return;
    }
    v5 = v_fcmp_olt32x4((uint128_t)a1->f0x10_64, v1);
    v6 = movemask64x2(v_shuffle32x4(v5, v5, 0, 0, 5, 5));
    if ((v6 & 1) != 0) {
        return;
    }
    if (v6 >> 1 != 0 || as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2)) > a1->f0x18_f32) {
        return;
    }
    v7 = *(uint128_t *)a1;
    v8 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v9 = v_fmul32x4(v_fsub32x4(v1, v7), v8);
    v10 = a1->f0x20_f32;
    v11 = v_fmul32x4(v_fsub32x4(v2, v7), v8);
    v12 = v_fround_rdn32x4(v_shuffle32x4(v9, v11, 0, 4, -1, -1));
    v13 = (uint128_t)as_u32(v10 + -1.0f);
    v14 = v_ftosi_rtz32x4(v_fcmp_uge32x4(v12, 0) & v_fmin_x86_32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v12));
    if ((int32_t)v14 > (int32_t)(uint32_t)(v14 >> 32)) {
        return;
    }
    v15 = a1->f0x24_f32;
    v16 = v_fround_rdn32x4(v_shuffle32x4(v11, v9, 5, 1, -1, -1));
    v17 = (uint128_t)as_u32(v15 + -1.0f);
    v18 = v_ftosi_rtz32x4(v_fcmp_uge32x4(v16, 0) & v_fmin_x86_32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v16));
    if ((int32_t)v18 > (int32_t)(uint32_t)(v18 >> 32)) {
        return;
    }
    v19 = v_fround_rdn32x4(v_shuffle32x4(v_shuffle64x2(v9, v9, 1, 2), v11, 0, 6, -1, -1));
    v20 = (uint128_t)as_u32(-1.0f + a1->f0x28_f32);
    v21 = v_ftosi_rtz32x4(v_fcmp_uge32x4(v19, 0) & v_fmin_x86_32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v19));
    if ((int32_t)v21 > (int32_t)(uint32_t)(v21 >> 32)) {
        return;
    }
    v22 = f32_to_i32_trunc(v15);
    v23 = f32_to_i32_trunc(v10);
    v24 = (uint32_t)(v21 >> 32) - (uint32_t)v21 + 1;
    v25 = v22 * v23;
    v26 = ((uint32_t)v21 * v22 + (uint32_t)v18) * v23 + (uint32_t)v14;
    v27 = (uint32_t)v14;
    for (;;) {
        v28 = v26;
        v29 = (uint32_t)v18;
        for (;;) {
            v30 = v28;
            v31 = v24;
            do {
                v32 = ((char *)(a4)) + ((uint64_t)(v30 >> 5) << 2);
                *(uint32_u *)v32 = *(uint32_u *)v32 | ((uint32_t)1 << ((uint8_t)v30 & 0x1f));
                v30 = v30 + v25;
                v31 = v31 - 1;
            } while (v31 != 0);
            if ((uint32_t)v29 != (uint32_t)(v18 >> 32)) {
                v28 = v28 + v23;
                v29 = (uint32_t)(v29 + 1);
            } else {
                break;
            }
        }
        if ((uint32_t)v27 != (uint32_t)(v14 >> 32)) {
            v26 = v26 + 1;
            v27 = (uint32_t)(v27 + 1);
        } else {
            break;
        }
    }
    return;
}

void *sub_140d37250(struct s_140d37250_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28;
    uint8_t v2;
    void *v4, *v7, *v10;
    uint128_t v8;
    uint64_t v16, v29, v30, v31, v32;

    v1 = a2 >> 7;
    v2 = (uint8_t)a2 & 0x7f;
    for (;;) {
        v3 = a1->f0x0_32;
        if (__builtin_expect(!!(v3 != 0), 1)) {
            v4 = (void *)a1->f0x8_64;
            v5 = v3 - 1;
            v6 = v1 & v5;
            for (;;) {
                v7 = ((char *)(v4)) + (uint64_t)v6 * 4624;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v9 != 0) {
                    v10 = ((char *)(v7)) + 16;
                    v11 = (uint16_t)v9;
                    do {
                        v12 = ctz32(v11);
                        if (*(uint32_u *)(((char *)(v10)) + v12 * 288) != a2) goto continue_140d372d2;
                        v13 = v3 << 4;
                        v14 = v12 | (v6 << 4);
                        if (v14 == v13) {
                            v15 = v13;
                            v16 = v15 >> 4;
                            return ((char *)(v4)) + v16 * 4624 + ((uint32_t)((uint64_t)(v15 & 0xf) * 9) << 5) + 32;
                        }
                        v17 = v14;
                        do {
                            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v17 >> 4) * 4624 + (v17 & 0xf)))), 1)) {
                                v15 = v17;
                                v16 = v15 >> 4;
                                return ((char *)(v4)) + v16 * 4624 + ((uint32_t)((uint64_t)(v15 & 0xf) * 9) << 5) + 32;
                            }
                            v18 = v17 + 1;
                            v17 = v18;
                        } while (v13 != v17);
                        v15 = v13;
                        v16 = v15 >> 4;
                        return ((char *)(v4)) + v16 * 4624 + ((uint32_t)((uint64_t)(v15 & 0xf) * 9) << 5) + 32;
                    continue_140d372d2:
                        v19 = (v11 - 1) & v11;
                        v11 = v19;
                    } while (v11 != 0);
                }
                v20 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
                if (v20 != 0) break;
                v6 = (v6 + 1) & v5;
            }
            v21 = a1->f0x4_32;
            if (__builtin_expect(!!(v21 == v3 * 1392 / 100), 0)) {
                v22 = v21;
                goto continue_b12;
            }
            v23 = ctz32(v20);
            *(uint8_t *)(((char *)(v7)) + v23) = v2;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v24 = (v6 << 4) | v23;
            v4 = (void *)a1->f0x8_64;
            v25 = a1->f0x0_32 << 4;
            if (v24 == v25) {
                v26 = v24;
            } else {
                v26 = v24;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v26 >> 4) * 4624 + (v26 & 0xf)))) break;
                    v27 = v26 + 1;
                    if (v25 == v27) {
                        v26 = v25;
                        break;
                    }
                    v26 = v27;
                }
            }
            v28 = v26 & 0xf;
            v16 = v26 >> 4;
            v29 = v28 * 288 + (v16 * 4624 + (uint64_t)v4);
            *(uint32_u *)(v29 + 16) = a2;
            sub_1404c0e20(((struct s_14003d350_38 *)(v29 + 32)));
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            v30 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            v31 = *(uint64_u *)v30;
            if (v31 == 0) {
                *(v256_u *)(v29 + 192) = v256(0, 0, 0, 0);
                *(v256_u *)(v29 + 160) = v256(0, 0, 0, 0);
                *(v256_u *)(v29 + 128) = v256(0, 0, 0, 0);
                *(v256_u *)(v29 + 96) = v256(0, 0, 0, 0);
            }
            *(uint64_u *)(v29 + 224) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)((void *)(v29 + 224))) + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v29 + 240) = 0xff7fffffff7fffff;
            *(uint64_u *)(((char *)((void *)(v29 + 240))) + 8) = 0xff7fffffff7fffff;
            *(uint32_u *)(v29 + 280) = 0xffffffff;
            *(uint8_t *)(v29 + 284) = 0;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v31 = *(uint64_u *)v30;
            }
            if (v31 != 0) {
                v32 = v28;
                break;
            }
            *(uint32_u *)(v29 + 288) = 0;
            v32 = v28;
            break;
        }
        v22 = 0;
    continue_b12:
        sub_142b7d080(a1, v22 << 1);
    }
    return ((char *)(v4)) + v16 * 4624 + ((uint32_t)(v32 * 9) << 5) + 32;
}

void sub_140d374e0(struct s_140d374e0_0 *a1, uint32_t a2)
{
    if (a1->f0x0_32 * 1392 / 100 < a2) {
        sub_142b7d080(a1, a2); return;
    }
    return;
}

void sub_140d37500(struct s_140d37500_0 *a1, struct class_1462e6510 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint8_t local_38[32];

    class_1462e6510__vf70(a2, local_38);
    v1 = *(uint128_t *)local_38;
    *(uint128_t *)a1 = v1;
    v2 = *(uint128_t *)&local_38[16];
    *(uint128_t *)(((char *)((void *)a1)) + 16) = v2;
    a1->f0x20_64 = 0x40a0000040400000;
    a1->f0x28_32 = 0x40000000;
    v3 = v_fsub32x4(v2, v1);
    v4 = *(uint128_t *)&a1->f0x20_64;
    v5 = rcpps(v4);
    v6 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v5, v4, u128(0xbf800000bf800000, 0xbf800000bf800000))), v5, v5);
    v7 = v_fmul32x4(v6, v3);
    v8 = rcpps(v7);
    *(uint128_t *)(((char *)((void *)a1)) + 48) = v_select32x4(v_fcmp_oeq32x4(v7, v_fmuladd32x4(v_fneg32x4(v3), v6, u128(0x8000000080000000, 0x8000000080000000))), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8));
    return;
}
