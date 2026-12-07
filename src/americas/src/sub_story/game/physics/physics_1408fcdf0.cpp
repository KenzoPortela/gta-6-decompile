#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1408fcdf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14026cae0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_14050c560.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/task/ai_14050caf0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fd460.h"
#include "americas/src/sub_story/game/renderer/renderer_141802960.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/streaming/streaming_1454167c0.h"
#include "americas/src/sub_story/game/physics/physics_145416810.h"
#include "americas/src/sub_story/game/vfx/vfx_145416880.h"

int32_t sub_1408fcdf0(struct s_1408fcdf0_0 *a1, void *a2, void *a3, void *a4, uint8_t a5)
{
    struct s_1408fcdf0_32 *rbp;
    struct s_1408fcdf0_33 *v1;
    struct s_1408fcdf0_34 *v2;
    uint32_t v3;
    struct s_1408fd070_0 *v4;
    struct s_1408fcdf0_32 *v5, *v8;
    struct s_14075e560_0 *v6, *v7;
    struct class_146519000 *v9;
    struct s_14026cae0_0 *v10;
    uint32_t v11;
    uint64_t v12;
    bool v13;
    uint8_t v14;
    uint128_t v15;
    uint128_t local_58;

    v1 = (struct s_1408fcdf0_33 *)sub_144da10f0(a1->f0x9c_32);
    *(uint128_t *)a2 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_1408fcdf0_34 *)v1->f0x650_64;
        v3 = v2->f0x10_32;
        if (v3 >= 0) {
            v4 = ((struct class_146519000 *)(*(ptr_u *)(((char *)((void *)v2)) + ((int64_t)v3 << 3) + 32)));
            if (__builtin_expect(!!(v4 != NULL), 1)) {
                v5 = (struct s_1408fcdf0_32 *)sub_1408fd3d0(v4);
                if (__builtin_expect(!!(v5 != NULL), 1)) {
                    v6 = (struct s_14075e560_0 *)((struct class_1463fcbc0 *)((struct class_1463fcbc0 *)v5))->vf67(0);
                    if (__builtin_expect(!!(v6 != NULL), 0)) {
                        v7 = v6;
                        v8 = v5;
                        goto L_b8;
                    }
                    v8 = (struct s_1408fcdf0_32 *)sub_141802bc0(((struct s_14050c730_0 *)(v5->f0x20_64)), v5->f0x68_32);
                    rbp = v5;
                } else {
                    v8 = (struct s_1408fcdf0_32 *)sub_1408fd070(v4);
                }
                if (__builtin_expect(!!(v8 != NULL), 0)) {
                    if ((uint8_t)sub_1454167c0(v8->f0xd0_32, v8->f0x6a0_32, (__clobbered_r8 & 0xffffffffffffff00) | 1) != 0) {
                        rbp = v8;
                    } else {
                        v7 = (struct s_14075e560_0 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)v8))->vf67(0);
                        ((int16_t (*)(FD_ANYARGS))sub_1408fd000)(v8, a2, a3,   &v6);
                        if (v7 != NULL) goto L_b8;
                        v2 = (struct s_1408fcdf0_34 *)v1->f0x650_64;
                        rbp = v8;
                    }
                }
            }
        }
        v9 = (struct class_146519000 *)sub_144f3ea40(v2, 123);
        if (v9 != NULL) {
            v6 = (struct s_14075e560_0 *)((struct class_146519000 *)(v9))->vf67(0);
            if (v6 != NULL) {
                v7 = v6;
                v8 = rbp;
                goto L_b8;
            }
        }
    }
    v10 = (struct s_14026cae0_0 *)sub_144e23bb0(a1->f0x9c_32);
    if (v10 == NULL) {
        v11 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2));
        v12 = 0;
        return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 | ((~(uint8_t)v11 & 7) != 0));
    }
    if (__builtin_expect(!!(a5 == 0), 0)) {
        v6 = (struct s_14075e560_0 *)sub_14026cae0(v10, 0);
        if (v6 != NULL) {
            v7 = v6;
            v8 = rbp;
            goto L_b8;
        }
    }
    v7 = (struct s_14075e560_0 *)sub_145130f70(v10, 0);
    v13 = ((uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2)) & 7) != 7;
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        v12 = 0;
        return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 | v13);
    }
    if (__builtin_expect(!!(!v13), 0)) {
        v8 = NULL;
        goto L_b23;
    }
    v8 = NULL;
    v14 = 1;
    goto L_b9;
L_b8:
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2)) & 7) == 0) {
    L_b23:
        sub_144f92060(((uint64_t)(v7)), ((struct s_1401a1ca0_37 *)(&local_58)));
        *(uint128_t *)a2 = local_58;
        ((__regs_t (*)(FD_ANYARGS))sub_14075e560)(v7,   &v15);
        *(uint32_u *)a3 = v15;
        v14 = 0;
    } else {
        v14 = 1;
    }
L_b9:
    v12 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
    if (a4 == NULL) {
        return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 | v14);
    }
    *(ptr_u *)a4 = v7;
    return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 | v14);
}

int8_t sub_1408fcff0(uint32_t a1)
{
    return (a1 & 0x13dcc) != 0;
}

int16_t sub_1408fd000(struct s_1408fd460_0 *a1, void *a2, void *a3)
{
    uint128_t v1;
    uint128_t local_c8;
    uint8_t local_b8[134];

    sub_145416810(((struct s_1408fd100_0 *)(local_b8)));
    sub_1408fd460(a1, ((uint64_t)(local_b8)));
    sub_1408fd100(((struct s_1408fd100_0 *)(local_b8)), &local_c8);
    *(uint128_t *)a2 = local_c8;
    ((float (*)(FD_ANYARGS))sub_1408fd270)(local_b8,   &v1);
    *(uint32_u *)a3 = v1;
    return *(uint16_u *)&local_b8[132];
}

void *sub_1408fd070(struct s_1408fd070_0 *a1)
{
    uint32_t v1, v3, v6;
    uint64_t v2, v4, v7, v8;
    struct s_1408fd070_32 *v5;
    uint8_t local_108[264];

    v1 = a1->f0x68_32;
    if (v1 < 1) {
        return NULL;
    }
    v2 = (int64_t)v1 + 1;
    v3 = 0;
    do {
        v4 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 16);
        if (v4 != 0) {
            *(uint64_u *)(local_108 + ((int64_t)v3 << 3)) = v4;
            v3 = v3 + 1;
        }
        v2 = v2 - 1;
    } while (v2 > 1);
    if (v3 == 0) {
        return NULL;
    }
    do {
        v5 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_108 + ((int64_t)v3 << 3) - 8)));
        if ((v5->f0xd0_32 & 0x7ff) == 114) {
            return (void *)v5;
        }
        v6 = v5->f0x68_32;
        v3 = v3 - 1;
        if (v6 < 1) continue;
        v7 = (int64_t)v6 + 1;
        do {
            v8 = *(uint64_u *)(((char *)((void *)v5)) + (v7 << 3) + 16);
            if (v8 != 0) {
                *(uint64_u *)(local_108 + ((int64_t)v3 << 3)) = v8;
                v3 = v3 + 1;
            }
            v7 = v7 - 1;
        } while (v7 > 1);
    } while (v3 != 0);
    return NULL;
}

uint64_t sub_1408fd100(struct s_1408fd100_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1408fd100_32 *v3;
    void *v6, *v10;
    uint128_t v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint8_t local_28[16];

    sub_145416880(a1, local_28);
    v1 = a1->f0x80_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        *(uint128_t *)a2 = *(uint128_t *)local_28;
        return v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        *(uint128_t *)a2 = *(uint128_t *)local_28;
        return v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v2 = (uint32_t)v2 * v3->f0x8_32;
            v7 = *(uint32_u *)local_28;
            v8 = *(uint32_u *)&local_28[4];
            v9 = *(uint32_u *)&local_28[8];
            v10 = ((char *)(v6)) + v2;
            v11 = *(uint128_t *)(((char *)(v10)) + 112);
            v12 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(((char *)(v10)) + 96), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(((char *)(v10)) + 80), v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)(v10)) + 64), v11)));
            v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v14 = v_shuffle32x4(v12, v11, 0, 1, 2, 7);
            v15 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13), v14));
            v16 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
            v17 = v_shuffle32x4(v_shuffle32x4(v12, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v14), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v11), 0, 1, 2, 7);
            v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v19 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17);
            *(uint128_t *)a2 = v19;
            if ((a1->f0x86_8 & 2) == 0) {
                return v2;
            }
            v20 = (uint32_t)v19;
            *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)a1)) + 96), v_fmuladd32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)a1)) + 80), v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_t *)(((char *)((void *)a1)) + 64), *(uint128_u *)(((char *)((void *)a1)) + 112))));
            return v2;
        }
    }
    *(uint128_t *)a2 = *(uint128_t *)local_28;
    return v2;
}

float sub_1408fd270(struct s_1408fd270_0 *a1)
{
    uint128_t v1, v9;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_1408fd270_32 *v4;
    void *v7, *v8;
    float v10, v11;

    v1 = atan2f(a1->f0x4_32, a1->f0x14_32);
    v2 = a1->f0x80_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v3 == 0x1ffff), 1)) {
        return as_f32((uint32_t)v1);
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return as_f32((uint32_t)v1);
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (__builtin_expect(!!(((v5 >> 17) & 0x3ff) == v2 >> 22 && (v6 = v4->f0x30_32, (v5 & v6) == v6)), 0)) {
        v7 = (void *)v4->f0x0_64;
        if (v7 != NULL) {
            v8 = ((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32;
            v9 = atan2f(*(uint32_u *)(((char *)(v8)) + 68), *(uint32_u *)(((char *)(v8)) + 84));
            v10 = as_f32((uint32_t)v9) + as_f32((uint32_t)v1);
            v1 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10 + 3.1415927f), insert128(v9, as_u32(v10), 0, 32), insert128(v9, as_u32(v10 + 6.2831855f), 0, 32)), insert128(v9, as_u32(v10 + -6.2831855f), 0, 32));
            if ((a1->f0x86_8 & 2) != 0) {
                v11 = as_f32((uint32_t)v1) + as_f32((uint32_t)as_u128(atan2f(a1->f0x44_32, a1->f0x54_32)));
                v1 = v_select32x4(insert128(v1, (uint32_t)-(int32_t)(v11 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11 + 3.1415927f), insert128(v1, as_u32(v11), 0, 32), insert128(v1, as_u32(v11 + 6.2831855f), 0, 32)), insert128(v1, as_u32(v11 + -6.2831855f), 0, 32));
            }
        }
    }
    return as_f32((uint32_t)v1);
}

void *sub_1408fd3d0(struct s_1408fd3d0_0 *a1)
{
    uint32_t v1, v3, v6;
    uint64_t v2, v4, v7, v8;
    struct s_1408fd3d0_32 *v5;
    uint8_t local_108[264];

    v1 = a1->f0x68_32;
    if (v1 < 1) {
        return NULL;
    }
    v2 = (int64_t)v1 + 1;
    v3 = 0;
    do {
        v4 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 16);
        if (v4 != 0) {
            *(uint64_u *)(local_108 + ((int64_t)v3 << 3)) = v4;
            v3 = v3 + 1;
        }
        v2 = v2 - 1;
    } while (v2 > 1);
    if (v3 == 0) {
        return NULL;
    }
    do {
        v5 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_108 + ((int64_t)v3 << 3) - 8)));
        if ((v5->f0xd0_32 & 0x7ff) == 118) {
            return (void *)v5;
        }
        v6 = v5->f0x68_32;
        v3 = v3 - 1;
        if (v6 < 1) continue;
        v7 = (int64_t)v6 + 1;
        do {
            v8 = *(uint64_u *)(((char *)((void *)v5)) + (v7 << 3) + 16);
            if (v8 != 0) {
                *(uint64_u *)(local_108 + ((int64_t)v3 << 3)) = v8;
                v3 = v3 + 1;
            }
            v7 = v7 - 1;
        } while (v7 > 1);
    } while (v3 != 0);
    return NULL;
}
