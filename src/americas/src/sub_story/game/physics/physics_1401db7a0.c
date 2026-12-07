#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1401db7a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/audio/audio_1400400b0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140137420.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/audio/audio_1411db490.h"
#include "americas/src/sub_story/game/network/network_14186e1d0.h"
#include "americas/src/sub_story/game/animation/animation_1418d5260.h"
#include "americas/src/sub_story/game/system/system_141f79b60.h"
#include "americas/src/sub_story/game/peds/peds_142018760.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/audio/audio_145099bb0.h"
#include "americas/src/sub_story/game/scene/scene_145099c80.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1b40.h"
#include "americas/src/sub_story/game/task/ai_145220e10.h"
#include "americas/src/sub_story/game/renderer/renderer_14523b600.h"
#include "americas/src/sub_story/game/task/ai_1452459f0.h"
#include "americas/src/sub_story/game/task/ai_145245a00.h"
#include "americas/src/sub_story/game/network/network_1452d5db0.h"
#include "americas/src/sub_story/game/control/control_145355850.h"
#include "americas/src/sub_story/game/peds/peds_1454be170.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/scene/scene_145bd7790.h"

int8_t sub_1401db7a0(void)
{
    sub_144fab4b0(16);
    ((void (*)(FD_ANYARGS))sub_1401db7d0)(16);
    sub_144da28d0(16);
    return 1;
}

void sub_1401db7d0(void)
{
    struct s_145099c80_0 *v1;

    sub_1401dc000();
    sub_1401db940();
    v1 = (struct s_145099c80_0 *)sub_14523b600();
    if (v1 != NULL) {
        sub_145099c80(v1);
    }
    sub_1401db810();
    sub_1401db830();
    sub_145099bb0();
    sub_1401db890(); return;
}

void sub_1401db810(void)
{
    sub_1401dbb60();
    sub_1401dbca0();
    sub_1401dbde0();
    sub_1401dba20(); return;
}

void sub_1401db830(void)
{
    struct s_1401db830_33 *v1;
    int32_t v2, v3;
    void *v4;
    uint32_t v5, v6;

    v1 = *(ptr_u *)(g_1497dfe58 + (int64_t)*(int32_u *)&g_14a210d10 * 1352 + (uint64_t)*(uint32_u *)(*(uint64_u *)&g_14a02cf00 + 12) * 24 + 528);
    v2 = *(uint32_u *)&g_14908f6f4;
    v3 = v1->f0x5c4_32;
    if (__builtin_expect(!!(v2 < v3), 0)) {
        v4 = (void *)v1->f0x5c8_64;
        v5 = v2;
        for (;;) {
            v6 = v5 + 1;
            *(uint128_u *)(v4 + ((uint64_t)v5 << 5)) = 0;
            if ((uint32_t)v3 == v6) break;
            v5 = v6;
        }
    }
    return;
}

void sub_1401db890(void)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;
    struct s_1401db890_33 *v6;

    *(v256_u *)&g_14909a3d4 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14909a3c8 = v256(0, 0, 0, 0);
    if ((uint8_t)sub_145220e10() == 0) {
        v1 = *(uint32_u *)&g_14909ead4;
        if (v1 != 0) {
            v2 = *(ptr_u *)&g_14909ead8;
            v3 = (uint64_t)v1 * 0x28c0;
            v4 = 0;
            do {
                v5 = v4 + 0x28c0;
                *(uint32_u *)(*(uint64_u *)(v2 + v4) + 436) = 1;
                v4 = v5;
            } while (v3 != v4);
        }
        *(uint32_u *)&g_14909ead4 = 0;
    } else {
        sub_1454be170();
        sub_142018760();
    }
    v6 = *(ptr_u *)&g_14909a410;
    sub_141f79b60(v6);
    if (v6->f0x90_64 != 0) {
        sub_144e8abd0((void *)v6 + 144);
    }
    v6->f0x90_64 = 0;
    return;
}

void sub_1401db940(void)
{
    uint64_t v1;
    float v2, v3, v6, v7;
    struct s_1401db940_32 *v4;
    uint128_t v5, v8;

    sub_144ec8b40();
    v1 = sub_145245a00(sub_1452459f0());
    v2 = *(float_u *)&g_14ab4a338;
    v3 = *(float_u *)&g_14ab4a334;
    *(uint8_t *)&g_14765050d = *(uint8_t *)v1 ^ 1;
    v4 = *(ptr_u *)&g_1468b6cf8;
    v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2), (uint128_t)as_u32(v2), (uint128_t)as_u32(v3));
    v6 = v4->f0x0_f32;
    *(float_u *)&g_1468b6ce4 = v6;
    v7 = f32_max_x86(v4->f0x4_f32, v6);
    *(float_u *)&g_1468b6ce8 = v7;
    if (!(v3 >= 0.0f)) {
        v8 = (uint128_t)as_u32(v6);
    } else {
        *(float_u *)&g_1468b6ce4 = v3;
        v8 = (uint128_t)as_u32(v3);
    }
    if (!(as_f32((uint32_t)v5) >= 0.0f)) {
        v5 = (uint128_t)as_u32(v7);
    } else {
        *(uint32_u *)&g_1468b6ce8 = v5;
    }
    *(uint32_u *)&g_147650504 = (uint32_t)sub_1401dba00(v8);
    *(uint32_u *)&g_147650508 = (uint32_t)sub_1401dba00(v5);
    return;
}

float sub_1401dba00(float a1)
{
    return (*(float_u *)&g_1468b6cdc + 1.0f) * a1;
}

void sub_1401dba20(void)
{
    uint8_t v1;
    void *v2, *v7, *v10, *v11;
    uint32_t v3, v4, v5, v13, v15, v19, v20;
    uint64_t v6, v8, v9, v16, v17;
    struct s_1401dba20_33 *v12;
    v256_t v14;
    struct s_1401dba20_32 *v18;

    v1 = atomic_cas8((uint64_t)&g_148d45550, 0, 1);
    v2 = *(ptr_u *)&g_148d45510;
    v3 = *(uint32_u *)&g_148d4550c;
    if ((uint8_t)-v1 != 0) {
        v4 = v3;
    } else {
        if (__builtin_expect(!!(v3 != 0), 0)) {
            v5 = *(uint32_u *)&g_148d4551c + v3;
            if (v5 > *(uint32_u *)&g_148d45518) {
                sub_145bd7a40(&g_148d45518, v5);
            }
            v6 = (uint64_t)v3 * 88;
            v7 = v2 + 16;
            v8 = (uint64_t)*(uint32_u *)&g_148d4551c * 88 + *(uint64_u *)&g_148d45520;
            v9 = 0;
            do {
                v10 = (void *)(v8 + v9);
                if (v10 == NULL) goto continue_b17;
                v11 = v7 + v9;
                v12 = *(ptr_u *)(v11 - 8);
                *(uint128_u *)v10 = *(uint128_u *)(v11 - 16);
                if (v12 != NULL) {
                    v13 = atomic_add32((uint64_t)&v12->f0x8_32, 1);
                }
                *(uint32_u *)(v10 + 80) = *(uint32_u *)(v11 + 64);
                v14 = *(v256_u *)v11;
                *(v256_u *)(v10 + 48) = *(v256_u *)(v11 + 32);
                *(v256_u *)(v10 + 16) = v14;
            continue_b17:
                v9 = v9 + 88;
            } while (v6 != v9);
            *(uint32_u *)&g_148d4551c = *(uint32_u *)&g_148d4551c + v3;
            v2 = *(ptr_u *)&g_148d45510;
            v15 = *(uint32_u *)&g_148d4550c;
        } else {
            v15 = 0;
        }
        *(uint8_t *)&g_148d45550 = 0;
        v4 = v15;
    }
    if (__builtin_expect(!!(v4 == 0), 1)) {
        *(uint32_u *)&g_148d4550c = 0;
        return;
    }
    v16 = (uint64_t)v4 * 88;
    v17 = 0;
    for (;;) {
        v18 = *(ptr_u *)(v2 + v17 + 8);
        if (v18 != NULL) {
            v19 = atomic_add32((uint64_t)&v18->f0x8_32, 0xffffffff);
            if (__builtin_expect(!!(v19 == 1), 0)) {
                VCALL(v18, 1)(v18);
                v20 = atomic_add32((uint64_t)&v18->f0xc_32, 0xffffffff);
                if (v20 == 1) {
                    VCALL(v18, 2)(v18);
                }
            }
        }
        v17 = v17 + 88;
        if (v16 == v17) break;
    }
    *(uint32_u *)&g_148d4550c = 0;
    return;
}

void sub_1401dbb60(void)
{
    uint8_t v1;
    void *v2, *v7, *v10, *v11;
    uint32_t v3, v4, v5, v13, v14, v18, v19;
    uint64_t v6, v8, v9, v15, v16;
    struct s_1401dbb60_33 *v12;
    struct s_1401dbb60_32 *v17;

    v1 = atomic_cas8((uint64_t)&g_148d44dd0, 0, 1);
    v2 = *(ptr_u *)&g_148d44d90;
    v3 = *(uint32_u *)&g_148d44d8c;
    if ((uint8_t)-v1 != 0) {
        v4 = v3;
    } else {
        if (__builtin_expect(!!(v3 != 0), 0)) {
            v5 = *(uint32_u *)&g_148d44d9c + v3;
            if (__builtin_expect(!!(v5 > *(uint32_u *)&g_148d44d98), 0)) {
                sub_1411db520(&g_148d44d98, v5);
            }
            v6 = (uint64_t)v3 * 3856;
            v7 = v2 + 16;
            v8 = (uint64_t)*(uint32_u *)&g_148d44d9c * 3856 + *(uint64_u *)&g_148d44da0;
            v9 = 0;
            do {
                v10 = (void *)(v8 + v9);
                if (v10 == NULL) goto continue_b15;
                v11 = v7 + v9;
                v12 = *(ptr_u *)(v11 - 8);
                *(uint128_u *)v10 = *(uint128_u *)(v11 - 16);
                if (v12 != NULL) {
                    v13 = atomic_add32((uint64_t)&v12->f0x8_32, 1);
                }
                memcpy(v10 + 16, v11, 3840);
            continue_b15:
                v9 = v9 + 3856;
            } while (v6 != v9);
            *(uint32_u *)&g_148d44d9c = *(uint32_u *)&g_148d44d9c + v3;
            v2 = *(ptr_u *)&g_148d44d90;
            v14 = *(uint32_u *)&g_148d44d8c;
        } else {
            v14 = 0;
        }
        *(uint8_t *)&g_148d44dd0 = 0;
        v4 = v14;
    }
    if (v4 == 0) {
        *(uint32_u *)&g_148d44d8c = 0;
        return;
    }
    v15 = (uint64_t)v4 * 3856;
    v16 = 0;
    do {
        v17 = *(ptr_u *)(v2 + v16 + 8);
        if (v17 == NULL) goto continue_b7;
        v18 = atomic_add32((uint64_t)&v17->f0x8_32, 0xffffffff);
        if (v18 != 1) goto continue_b7;
        VCALL(v17, 1)(v17);
        v19 = atomic_add32((uint64_t)&v17->f0xc_32, 0xffffffff);
        if (v19 == 1) {
            VCALL(v17, 2)(v17);
        }
    continue_b7:
        v16 = v16 + 3856;
    } while (v15 != v16);
    *(uint32_u *)&g_148d44d8c = 0;
    return;
}

void sub_1401dbca0(void)
{
    uint8_t v1;
    void *v2, *v7, *v10, *v11;
    uint32_t v3, v4, v5, v13, v14, v18, v19;
    uint64_t v6, v8, v9, v15, v16;
    struct s_1401dbca0_33 *v12;
    struct s_1401dbca0_32 *v17;

    v1 = atomic_cas8((uint64_t)&g_148d45050, 0, 1);
    v2 = *(ptr_u *)&g_148d45010;
    v3 = *(uint32_u *)&g_148d4500c;
    if ((uint8_t)-v1 != 0) {
        v4 = v3;
    } else {
        if (__builtin_expect(!!(v3 != 0), 0)) {
            v5 = *(uint32_u *)&g_148d4501c + v3;
            if (__builtin_expect(!!(v5 > *(uint32_u *)&g_148d45018), 0)) {
                sub_1418d52f0(&g_148d45018, v5);
            }
            v6 = (uint64_t)v3 * 4064;
            v7 = v2 + 16;
            v8 = (uint64_t)*(uint32_u *)&g_148d4501c * 4064 + *(uint64_u *)&g_148d45020;
            v9 = 0;
            do {
                v10 = (void *)(v8 + v9);
                if (v10 == NULL) goto continue_b16;
                v11 = v7 + v9;
                v12 = *(ptr_u *)(v11 - 8);
                *(uint128_u *)v10 = *(uint128_u *)(v11 - 16);
                if (v12 != NULL) {
                    v13 = atomic_add32((uint64_t)&v12->f0x8_32, 1);
                }
                memcpy(v10 + 16, v11, 4048);
            continue_b16:
                v9 = v9 + 4064;
            } while (v6 != v9);
            *(uint32_u *)&g_148d4501c = *(uint32_u *)&g_148d4501c + v3;
            v2 = *(ptr_u *)&g_148d45010;
            v14 = *(uint32_u *)&g_148d4500c;
        } else {
            v14 = 0;
        }
        *(uint8_t *)&g_148d45050 = 0;
        v4 = v14;
    }
    if (__builtin_expect(!!(v4 == 0), 1)) {
        *(uint32_u *)&g_148d4500c = 0;
        return;
    }
    v15 = (uint64_t)v4 * 4064;
    v16 = 0;
    for (;;) {
        v17 = *(ptr_u *)(v2 + v16 + 8);
        if (v17 != NULL) {
            v18 = atomic_add32((uint64_t)&v17->f0x8_32, 0xffffffff);
            if (__builtin_expect(!!(v18 == 1), 0)) {
                VCALL(v17, 1)(v17);
                v19 = atomic_add32((uint64_t)&v17->f0xc_32, 0xffffffff);
                if (v19 == 1) {
                    VCALL(v17, 2)(v17);
                }
            }
        }
        v16 = v16 + 4064;
        if (v15 == v16) break;
    }
    *(uint32_u *)&g_148d4500c = 0;
    return;
}

void sub_1401dbde0(void)
{
    uint8_t v1;
    void *v2, *v7, *v10, *v11;
    uint32_t v3, v4, v5, v13, v14, v18, v19;
    uint64_t v6, v8, v9, v15, v16;
    struct s_1401dbde0_33 *v12;
    struct s_1401dbde0_32 *v17;

    v1 = atomic_cas8((uint64_t)&g_148d452d0, 0, 1);
    v2 = *(ptr_u *)&g_148d45290;
    v3 = *(uint32_u *)&g_148d4528c;
    if ((uint8_t)-v1 != 0) {
        v4 = v3;
    } else {
        if (__builtin_expect(!!(v3 != 0), 0)) {
            v5 = *(uint32_u *)&g_148d4529c + v3;
            if (__builtin_expect(!!(v5 > *(uint32_u *)&g_148d45298), 0)) {
                sub_14186e4c0(&g_148d45298, v5);
            }
            v6 = (uint64_t)v3 * 152;
            v7 = v2 + 16;
            v8 = (uint64_t)*(uint32_u *)&g_148d4529c * 152 + *(uint64_u *)&g_148d452a0;
            v9 = 0;
            do {
                v10 = (void *)(v8 + v9);
                if (v10 == NULL) goto continue_b16;
                v11 = v7 + v9;
                v12 = *(ptr_u *)(v11 - 8);
                *(uint128_u *)v10 = *(uint128_u *)(v11 - 16);
                if (v12 != NULL) {
                    v13 = atomic_add32((uint64_t)&v12->f0x8_32, 1);
                }
                memcpy(v10 + 16, v11, 136);
            continue_b16:
                v9 = v9 + 152;
            } while (v6 != v9);
            *(uint32_u *)&g_148d4529c = *(uint32_u *)&g_148d4529c + v3;
            v2 = *(ptr_u *)&g_148d45290;
            v14 = *(uint32_u *)&g_148d4528c;
        } else {
            v14 = 0;
        }
        *(uint8_t *)&g_148d452d0 = 0;
        v4 = v14;
    }
    if (__builtin_expect(!!(v4 == 0), 1)) {
        *(uint32_u *)&g_148d4528c = 0;
        return;
    }
    v15 = (uint64_t)v4 * 152;
    v16 = 0;
    for (;;) {
        v17 = *(ptr_u *)(v2 + v16 + 8);
        if (v17 != NULL) {
            v18 = atomic_add32((uint64_t)&v17->f0x8_32, 0xffffffff);
            if (__builtin_expect(!!(v18 == 1), 0)) {
                VCALL(v17, 1)(v17);
                v19 = atomic_add32((uint64_t)&v17->f0xc_32, 0xffffffff);
                if (v19 == 1) {
                    VCALL(v17, 2)(v17);
                }
            }
        }
        v16 = v16 + 152;
        if (v15 == v16) break;
    }
    *(uint32_u *)&g_148d4528c = 0;
    return;
}

int32_t sub_1401dbf20(struct s_1401dbf20_0 *a1, int32_t a2)
{
    uint64_t rbp;
    struct s_1401dbf20_32 *v1;
    int32_t v2;
    uint64_t v3, v7, v8;
    uint32_t v4;
    uint128_t v5, v6;
    float v9;
    bool v10;
    uint8_t local_88[48];

    v1 = (struct s_1401dbf20_32 *)VCALL(a1, 38)(a1);
    v2 = v1->f0x1c_32;
    if (v2 < 1) {
        v3 = 0;
    } else {
        v3 = (rbp & 0xffffffffffffff00) | 1;
        v4 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
        __unknown("unlifted vcvtph2ps",   a1->f0xac0_64,   &v5,   &v6);
        *(v256_u *)&local_88[16] = concat256_128(v5, v6);
        v7 = 74;
        v8 = 0;
        do {
            if (((((uint8_t)(*(uint8_t *)(v1->f0x48_64 + v7) & v4) & 0xf) == 0) | (a2 > 2)) != 0) goto continue_b5;
            *(uint128_t *)local_88 = trunc128_256(*(v256_u *)&local_88[16]);
            v9 = as_f32((uint32_t)sub_1452d5db0(a1, (uint32_t)v8, (uint8_t)a2, local_88));
            v10 = f32_unordered(v9, 0.0f);
            if (f32_lessgreater(v9, 0.0f) || v10) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
        continue_b5:
            v8 = v8 + 1;
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v8 < (uint64_t)v2);
            v7 = v7 + 96;
        } while ((uint64_t)v2 != v8);
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

void sub_1401dc000(void)
{
    uint64_t v1, v3, v6, v8, v11, v14, v17;
    uint32_t v2, v5, v7, v10, v13, v16;
    uint8_t v4, v9, v12, v15, v18;
    uint8_t local_58[24];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!(((uint8_t)v2 & 6) != 0), 1)) {
        v3 = 92;
        v4 = v2;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        } else {
            v4 = v2;
        }
        if ((v4 & 0x20) != 0) {
            v3 = 92;
        } else {
            v3 = 88;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(g_14a94e171 + *(int32_u *)(g_14a210cb8 + v3)) != 0), 0)) {
        v5 = *(uint32_u *)&g_14a94e16c;
    } else {
        v5 = 0x3f800000;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v4 = *(uint32_u *)v1;
    }
    if (__builtin_expect(!!((v4 & 6) != 0), 1)) {
        v6 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        }
        if ((v4 & 0x20) == 0) {
            v6 = 88;
        } else {
            v6 = 92;
        }
    }
    memcpy(&g_148767770, g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v6) * 1840, 1840);
    sub_145355850(&g_148767770, 1);
    *(uint128_t *)local_58 = *(uint128_u *)&g_148767e88;
    *(uint32_u *)&local_58[16] = 0;
    *(uint32_u *)&local_58[20] = v5;
    sub_1451d1b40(&g_148767770, local_58);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(uint32_u *)v1;
    if (((uint8_t)v7 & 6) != 0) {
        v8 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v9 = *(uint32_u *)v1;
        } else {
            v9 = v7;
        }
        if ((v9 & 0x20) == 0) {
            v8 = 88;
        } else {
            v8 = 92;
        }
    }
    memcpy(&g_148767ea0, g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v8) * 1840, 1840);
    sub_145355850(&g_148767ea0, 1);
    *(uint128_t *)local_58 = *(uint128_u *)&g_1487685b8;
    *(uint32_u *)&local_58[16] = 0;
    *(uint32_u *)&local_58[20] = v5;
    sub_1451d1b40(&g_148767ea0, local_58);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(uint32_u *)v1;
    if (((uint8_t)v10 & 6) != 0) {
        v11 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v12 = *(uint32_u *)v1;
        } else {
            v12 = v10;
        }
        if ((v12 & 0x20) == 0) {
            v11 = 88;
        } else {
            v11 = 92;
        }
    }
    memcpy(&g_1487685d0, g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v11) * 1840, 1840);
    sub_145355850(&g_1487685d0, 1);
    *(uint128_t *)local_58 = *(uint128_u *)&g_148768ce8;
    *(uint32_u *)&local_58[16] = 0;
    *(uint32_u *)&local_58[20] = v5;
    sub_1451d1b40(&g_1487685d0, local_58);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = *(uint32_u *)v1;
    if (((uint8_t)v13 & 6) != 0) {
        v14 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v15 = *(uint32_u *)v1;
        } else {
            v15 = v13;
        }
        if ((v15 & 0x20) == 0) {
            v14 = 88;
        } else {
            v14 = 92;
        }
    }
    memcpy(&g_148768d00, g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v14) * 1840, 1840);
    sub_145355850(&g_148768d00, 1);
    *(uint128_t *)local_58 = *(uint128_u *)&g_148769418;
    *(uint32_u *)&local_58[16] = 0;
    *(uint32_u *)&local_58[20] = v5;
    sub_1451d1b40(&g_148768d00, local_58);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = *(uint32_u *)v1;
    if (((uint8_t)v16 & 6) != 0) {
        v17 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v18 = *(uint32_u *)v1;
        } else {
            v18 = v16;
        }
        if ((v18 & 0x20) == 0) {
            v17 = 88;
        } else {
            v17 = 92;
        }
    }
    memcpy(&g_148769430, g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v17) * 1840, 1840);
    sub_145355850(&g_148769430, 1);
    *(uint128_t *)local_58 = *(uint128_u *)&g_148769b48;
    *(uint32_u *)&local_58[16] = 0;
    *(uint32_u *)&local_58[20] = v5;
    sub_1451d1b40(&g_148769430, local_58);
    return;
}
