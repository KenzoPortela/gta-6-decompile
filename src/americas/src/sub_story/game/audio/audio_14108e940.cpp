#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14108e940.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/camera/camera_1400bffd0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/peds/peds_140250850.h"
#include "americas/src/sub_story/game/stats/stats_14026bb10.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/animation/animation_140524900.h"
#include "americas/src/sub_story/game/animation/animation_140681530.h"
#include "americas/src/sub_story/game/animation/animation_1406815b0.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/scene/scene_1406f6760.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ad1e0.h"
#include "americas/src/sub_story/game/task/aiNavThread.h"
#include "americas/src/sub_story/game/renderer/renderer_142983c50.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/renderer/renderer_143a09220.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144e3af40.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_1452d64e0.h"
#include "americas/src/sub_story/game/peds/peds_1452f0710.h"
#include "americas/src/sub_story/game/task/ai_145361ab0.h"
#include "americas/src/sub_story/game/task/ai_145361c50.h"
#include "americas/src/sub_story/game/scene/scene_145387f50.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b39d0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_14572cd50.h"
#include "americas/src/sub_story/game/audio/audio_1458f9950.h"

void sub_14108e940(void)
{
    struct s_14108e940_32 *v1, *v2;

    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14ab509d0)));
    v1 = ((struct s_14108e940_32 *)(*(ptr_u *)&g_14ab509f8));
    while (v1 != NULL) {
        v2 = v1;
        v1 = (struct s_14108e940_32 *)v2->f0x170_64;
        if (v2->f0x30_32 != 0) {
            sub_14108e9b0(v2);
        }
        if (__builtin_expect(!!(((uint32_t)v2->f0x98_64 | v2->f0x88_32) == 0), 0)) {
            sub_143a0f570(v2);
        }
    }
    sub_140522430(((struct s_1400716e0_0 *)(&g_14ab509d0))); return;
}

void sub_14108e9b0(struct s_14108e9b0_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint8_t v3;

    v1 = ((char *)((void *)a1)) + 96;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x30_32;
    if (v2 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    if (((uint8_t)v2 & 1) == 0) {
        v3 = v2;
    } else {
        sub_14108eb40(((struct s_14108eb40_0 *)(a1)));
        v3 = a1->f0x30_32;
    }
    if ((v3 & 2) != 0) {
        sub_14108ea20(((struct s_1401438b0_32 *)(a1)));
        v3 = a1->f0x30_32;
    }
    if ((v3 & 4) != 0) {
        sub_14108f5f0(((struct s_14108f5f0_0 *)(a1)));
        v3 = a1->f0x30_32;
    }
    if ((v3 & 0x10) != 0) {
        sub_14572cd50(((struct s_14572cd50_0 *)(a1)));
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_14108ea20(struct s_14108ea20_0 *a1)
{
    uint8_t local_48[32];
    uint128_t local_28;

    *(uint128_t *)local_48 = *(uint128_t *)a1;
    sub_14108f310(((struct s_14108f310_0 *)(a1)), &local_28, local_48);
    *(uint128_t *)(((char *)((void *)a1)) + 32) = local_28;
    sub_14108f170(((struct s_14108f170_0 *)(a1)), local_48);
    *(uint128_t *)(((char *)((void *)a1)) + 176) = *(uint128_t *)local_48;
    *(uint128_t *)(((char *)((void *)a1)) + 192) = *(uint128_t *)&local_48[16];
    if (__builtin_expect(!!(a1->f0xa0_16 > 2047), 0)) {
        sub_1410904b0(a1); return;
    }
    sub_14108eaa0(a1); return;
}

void sub_14108eaa0(struct s_14108eaa0_0 *a1)
{
    uint16_t v1;
    void *v2, *v3, *v6;
    uint8_t v4;
    uint128_t v5;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0xa0_16;
    if (v1 <= 2047) {
        v2 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14924f9a0 + 32) + (uint64_t)v1 * 1696);
        if ((*(uint8_t *)(((char *)(v2)) + 1681) & 1) == 0) {
            sub_145361c50();
            v3 = ((char *)(v2)) + 1682;
            v4 = atomic_xchg8((uint64_t)v3, 1);
            if (v4 == 0) {
                v5 = *(uint128_t *)(((char *)((void *)a1)) + 176);
                local_38 = *(uint128_t *)(((char *)((void *)a1)) + 192);
                local_28 = v5;
                sub_14108f240(((struct s_14033a450_0 *)(((char *)(v2)) + 672)), ((struct s_140014c20_0 *)(&local_28)), &local_38, v2);
                v6 = ((char *)(v2)) + 1665;
                *(uint8_t *)v6 = *(uint8_t *)v6 | 2;
                *(uint8_t *)v3 = 0;
            }
        }
    }
    return;
}

void sub_14108eb40(struct s_14108eb40_0 *a1)
{
    void *v1;
    struct s_14108eb40_33 *v2;
    struct s_14108eb40_32 *v3;

    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 96;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    a1->f0x160_8 = a1->f0x160_8 & 0xfe;
    sub_14108ec20(a1, ((struct s_14108ec20_1 *)(((char *)((void *)a1)) + 128)));
    sub_14108ec20(a1, ((struct s_14108ec20_1 *)(((char *)((void *)a1)) + 144)));
    if ((a1->f0x80_64 == 0 || (*(uint8_t *)(a1->f0x80_64 + 272) & 1) == 0) && (a1->f0x90_64 == 0 || (*(uint8_t *)(a1->f0x90_64 + 272) & 1) == 0)) {
        a1->f0x30_8 = a1->f0x30_8 & 0xfe;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    sub_14108edd0(a1);
    v2 = (struct s_14108eb40_33 *)a1->f0x80_64;
    while (v2 != NULL) {
        v2->f0xb4_8 = v2->f0xb4_8 & 0xbf;
        v2 = (struct s_14108eb40_33 *)v2->f0x0_64;
    }
    v3 = (struct s_14108eb40_32 *)a1->f0x90_64;
    while (v3 != NULL) {
        v3->f0xb4_8 = v3->f0xb4_8 & 0xbf;
        v3 = (struct s_14108eb40_32 *)v3->f0x0_64;
    }
    return;
}

void sub_14108ec20(struct s_14108ec20_0 *a1, struct s_14108ec20_1 *a2)
{
    void *v1;
    struct s_14108ec20_1 *v2, *v3, *v4, *v6, *v7;
    uint128_t v5;
    uint64_t v8, v16, v17, v19;
    bool v9, v12;
    float v10, v11;
    uint32_t v13, v14, v18, v20;
    uint8_t v15;
    uint64_t local_90;
    uint128_t local_88;
    uint8_t local_78[32];

    v1 = ((char *)((void *)a1)) + 96;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_14108ec20_1 *)a2->f0x0_64;
    v3 = (struct s_14108ec20_1 *)a2->f0x0_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        for (;;) {
            v4 = (struct s_14108ec20_1 *)v3->f0x0_64;
            if (v4 != NULL) {
                v3 = v4;
            } else {
                break;
            }
        }
    }
    *(uint64_u *)local_78 = 0xffffffffffffffff;
    *(uint64_u *)&local_78[24] = 0;
    *(uint128_u *)&local_78[8] = 0;
    if (v2 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return;
    }
    v5 = *(uint32_u *)&g_14abbef4c;
    v6 = a2;
    do {
        prefetch_nta(v2->f0x0_64);
        v7 = (struct s_14108ec20_1 *)v2->f0x0_64;
        if ((v2->f0x110_8 & 1) == 0) break;
        local_88 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v8 = sub_1452d6740(v2, &local_88, ((struct s_1452d6740_2 *)(local_78)));
        v9 = v2->f0x78_32 != 0;
        if (__builtin_expect(!!(v9), 1)) {
            v10 = v2->f0xb0_f32;
            if (__builtin_expect(!!(v10 != 0.0f), 0)) {
                v11 = v2->f0xac_f32 / v10;
                v12 = f32_unordered(v11, 0.0f);
                if (f32_lessgreater(v11, 0.0f) || v12) goto L_b7;
            }
            sub_1415ad1e0(v2, 0);
            v13 = (uint32_t)(((uint64_t)v2 - *(uint64_u *)&g_14ab4e8a0) >> 5) * 0x38e38e39;
            v14 = *(uint32_u *)&g_14ab4e8c0 > v13 ? v13 : 0xffffffff;
            v15 = (uint8_t)v14 & 0x1f;
            v16 = v14 >> 5 << 2;
            v17 = *(uint64_u *)&g_14ab4e8a8 + v16;
            v18 = atomic_and32(v17, rol32(0xfffffffe, v15));
            v19 = *(uint64_u *)&g_14ab4e8b0 + v16;
            v20 = atomic_or32(v19, shl32(1, v15));
            goto continue_b9;
        }
    L_b7:
        if ((uint8_t)v8 == 0) {
            if (v2 == v3) goto continue_b9;
            v6->f0x0_64 = (uint64_t)v7;
            local_90 = 0;
            v2->f0x0_64 = 0;
            if (v3 == NULL) {
                local_90 = (uint64_t)v2;
                a2->f0x0_64 = (uint64_t)v2;
            } else {
                local_90 = (uint64_t)v2;
                v3->f0x0_64 = (uint64_t)v2;
            }
            v3 = v2;
        } else {
            a1->f0x160_8 = a1->f0x160_8 | v9;
            v6 = v2;
        }
    continue_b9:
        v2 = v7;
    } while (v2 != NULL);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return;
}

void sub_14108edd0(struct s_14108edd0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_14108edd0_32 *v1;
    struct s_14108edd0_33 *v2;
    uint64_t v3, v4, v5, v6, v8, v10, v12, v14;
    int32_t v7, v9;
    struct s_1406f2a40_0 *v11;
    struct s_14108f470_1 *v13;
    struct s_14108f470_1 *v15;
    uint8_t local_58[16];
    uint8_t local_42[1];
    uint8_t local_41;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v2 = (struct s_14108edd0_33 *)a1->f0x90_64;
    v1 = (struct s_14108edd0_32 *)a1->f0x80_64;
    if (((uint64_t)v1 | (uint64_t)v2) == 0) {
        if (a1->f0x10_64 != 0) {
            sub_1458f9cb0(a1); return;
        }
        return;
    }
    v3 = (uint64_t)(((int64_t)(int32_t)(a1->f0x98_32 + a1->f0x88_32) << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v4 = (uint64_t)local_58 - v3;
    __chkstk();
    *(uint64_u *)&local_58[8] = v4 - v3;
    local_41 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v5 = 0;
        v6 = 0;
        for (;;) {
            if ((uint8_t)sub_14108f030(((struct s_14108f030_0 *)(v1)), &local_41, local_42) != 0) {
                if (local_41 != 1) {
                    v7 = v6;
                    v8 = *(uint64_u *)&local_58[8];
                    v6 = (uint32_t)(v6 + 1);
                } else {
                    v7 = v5;
                    v8 = v4;
                    v5 = (uint32_t)(v5 + 1);
                }
                *(ptr_u *)(v8 + ((uint64_t)v7 << 3)) = v1;
            }
            v1 = (struct s_14108edd0_32 *)v1->f0x0_64;
            if (v1 == NULL) break;
        }
    } else {
        v6 = 0;
        v5 = 0;
    }
    if (v2 != NULL) {
        for (;;) {
            if ((uint8_t)sub_14108f030(((struct s_14108f030_0 *)(v2)), &local_41, local_42) != 0) {
                if (local_41 == 1) {
                    v9 = v5;
                    v10 = v4;
                    v5 = (uint32_t)(v5 + 1);
                } else {
                    v9 = v6;
                    v10 = *(uint64_u *)&local_58[8];
                    v6 = (uint32_t)(v6 + 1);
                }
                *(ptr_u *)(v10 + ((uint64_t)v9 << 3)) = v2;
            }
            v2 = (struct s_14108edd0_33 *)v2->f0x0_64;
            if (v2 == NULL) break;
        }
    }
    if (__builtin_expect(!!(((uint32_t)v5 | (uint32_t)v6) == 0), 1)) {
        if (a1->f0x10_64 != 0) {
            sub_1458f9cb0(a1); return;
        }
        return;
    }
    v11 = (struct s_1406f2a40_0 *)a1->f0x10_64;
    if (v11 == NULL) {
        sub_14108f0b0(a1);
        v11 = (struct s_1406f2a40_0 *)a1->f0x10_64;
        if (v11 == NULL) {
            return;
        }
    }
    if ((uint8_t)sub_1406f2a40(v11, *(uint32_u *)(g_149ce1fb8 + ((uint64_t)*(uint8_t *)&g_149ce1fc4 << 2))) != 0) {
        if (a1->f0x10_64 != 0) {
            sub_1458f9cb0(a1); return;
        }
        return;
    }
    if ((uint32_t)v5 != 0) {
        v12 = 0;
        do {
            v13 = ((struct s_14108f470_1 *)(*(ptr_u *)(v4 + (v12 << 3))));
            sub_14108f4f0(v13);
            ((struct class_146521200 *)(a1->f0x10_64))->sub_14108f470(v13, 1, 0);
            v12 = v12 + 1;
        } while ((uint32_t)v5 != v12);
    }
    if ((uint32_t)v6 == 0) {
        return;
    }
    v14 = 0;
    for (;;) {
        v15 = ((struct s_14108f470_1 *)(*(ptr_u *)(*(uint64_u *)&local_58[8] + (v14 << 3))));
        sub_14108f4f0(v15);
        ((struct class_146521200 *)(a1->f0x10_64))->sub_14108f470(v15, 0, 1);
        v14 = v14 + 1;
        if ((uint32_t)v6 == v14) {
            return;
        }
    }
}

int8_t sub_14108f030(struct s_14108f030_0 *a1, void *a2, void *a3)
{
    struct s_14108f030_32 *v1;
    uint8_t v2, v5;
    float v3;
    uint32_t v4;

    v1 = (struct s_14108f030_32 *)a1->f0x60_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((v1->f0x125_8 & 0x20) != 0) {
            *(uint8_t *)a2 = 0;
            v2 = 1;
            *(uint8_t *)a3 = v2;
            return (v2 | *(uint8_t *)a2) & 1;
        }
    }
    if (__builtin_expect(!!((a1->f0x110_8 & 0xa) == 2), 0)) {
        v3 = a1->f0xb0_f32;
        v4 = (uint32_t)v_fcmp_une32x4((uint128_t)as_u32(v3), 0) & (uint32_t)v_fcmp_olt32x4(0, (uint128_t)as_u32(a1->f0xac_f32 / v3));
        v5 = (uint8_t)v4 & 1;
    } else {
        v5 = 0;
    }
    *(uint8_t *)a2 = v5;
    v2 = a1->f0xa0_f32 > 0.0f;
    *(uint8_t *)a3 = v2;
    return (v2 | *(uint8_t *)a2) & 1;
}

void sub_14108f0b0(struct s_14108f0b0_0 *a1)
{
    struct class_146521200 *v1;
    uint128_t local_28;

    local_28 = *(uint128_t *)a1;
    if (__builtin_expect(!!((uint8_t)sub_14108f130(&local_28) != 0), 0)) {
        v1 = (struct class_146521200 *)sub_144f97130(720);
        if (v1 != NULL) {
            memset(v1, 0, 720);
            ((struct class_1465fa850 *)((struct class_1465fa850 *)v1))->ctor();
            v1->vt = ((struct class_146521200_vtbl *)((void *)&g_146521200));
            a1->f0x10_64 = (uint64_t)v1;
            ((struct class_146521200 *)(v1))->sub_14572cd90(a1); return;
        }
        a1->f0x10_64 = 0;
    }
    return;
}

int8_t sub_14108f130(void *a1)
{
    uint128_t v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(&local_18,   &v1);
    return *(float_u *)(g_149ce1fb8 + ((uint64_t)*(uint8_t *)&g_149ce1fc4 << 2)) > as_f32((uint32_t)v1);
}

void sub_14108f170(struct s_14108f170_0 *a1, void *a2)
{
    struct s_14108f170_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v8, v9, v10;
    struct s_14108f170_33 *v7;
    void *v11;

    v1 = (struct s_14108f170_32 *)a1->f0x80_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v3 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    } else {
        v2 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v3 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        do {
            v4 = *(uint128_t *)(((char *)((void *)v1)) + 208);
            v5 = v1->f0x108_32;
            v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
            v1 = (struct s_14108f170_32 *)v1->f0x0_64;
            v2 = v_fmin_x86_32x4(v2, v_fsub32x4(v4, v6));
            v3 = v_fmax_x86_32x4(v3, v_fadd32x4(v6, v4));
        } while (v1 != NULL);
    }
    v7 = (struct s_14108f170_33 *)a1->f0x90_64;
    while (v7 != NULL) {
        v8 = *(uint128_t *)(((char *)((void *)v7)) + 208);
        v9 = v7->f0x108_32;
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v7 = (struct s_14108f170_33 *)v7->f0x0_64;
        v2 = v_fmin_x86_32x4(v2, v_fsub32x4(v8, v10));
        v3 = v_fmax_x86_32x4(v3, v_fadd32x4(v10, v8));
    }
    *(uint64_u *)a2 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a2)) + 8) = 0x7f7fffff7f7fffff;
    v11 = ((char *)(a2)) + 16;
    *(uint64_u *)v11 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(v11)) + 8) = 0xff7fffffff7fffff;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff))) & 7) != 0) {
        *(uint128_t *)a2 = v2;
        *(uint128_t *)v11 = v3;
    }
    return;
}

void sub_14108f240(struct s_1410d3210_0 *a1, struct s_14108f240_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    float v8, v9;
    uint8_t local_38[32];
    uint8_t local_18[16];

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    v3 = v_fsub32x4(v2, v1);
    v4 = v_fmul32x4(v3, u128(0x3f0000003f000000, 0x3f0000003f000000));
    v5 = v_fmul32x4(v_fadd32x4(v2, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)local_38 = v_shuffle32x4(v_shuffle32x4(v2, v1, 1, 0, 4, 4), v1, 2, 0, 4, 5);
    *(uint128_t *)&local_38[16] = v_shuffle32x4(v_shuffle32x4(v1, v2, 1, 0, 4, 4), v2, 2, 0, 4, 5);
    v6 = a2->f0x8_32;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2));
    *(v256_u *)a1 = v_shuffle32x8(concat256_128(v5, v_shuffle32x4(v5, v2, 0, 1, 2, 6)), concat256_128(v7, v3), 0, 1, 2, 3, 4, 5, 6, 15);
    if (!(v8 > as_f32((uint32_t)v4))) {
        v9 = as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3));
        if (!(v8 > v9)) {
            *(uint32_u *)&local_18[8] = v7;
            *(uint128_t *)local_18 = v5;
            sub_145361ab0(a1, ((struct s_1400044d0_16 *)(local_18)), f32_max_x86(as_f32((uint32_t)v4), v9), v_shuffle64x2(v3, v3, 1, 2), ((uint64_t)(a4)));
            sub_1410d3210(a1); return;
        }
    }
    sub_142571480(a1, ((struct s_14012ea30_0 *)(local_38)));
    sub_1410d3210(a1); return;
}

void sub_14108f310(struct s_14108f310_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20;
    struct s_14108f310_32 *v2;
    struct s_14108f310_33 *v13;

    v1 = *(uint128_t *)a3;
    v2 = (struct s_14108f310_32 *)a1->f0x80_64;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        v3 = 0;
        v4 = 0;
        v5 = u128(0xbf800000bf800000, 0xbf800000bf800000);
    } else {
        v5 = u128(0xbf800000bf800000, 0xbf800000bf800000);
        v3 = 0;
        v4 = 0;
        do {
            v6 = v2->f0x108_32;
            v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
            v8 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v2)) + 208), v1);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))));
            v12 = v_fadd32x4(v7, v11);
            if (__builtin_expect(!!((v_fcmp_uge32x4(v5, v12) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                v4 = v7;
                v3 = v11;
                v5 = v12;
            }
            v2 = (struct s_14108f310_32 *)v2->f0x0_64;
        } while (v2 != NULL);
    }
    v13 = (struct s_14108f310_33 *)a1->f0x90_64;
    if (v13 != NULL) {
        for (;;) {
            v14 = v13->f0x108_32;
            v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
            v16 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v13)) + 208), v1);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))));
            v20 = v_fadd32x4(v15, v19);
            if (__builtin_expect(!!((v_fcmp_uge32x4(v5, v20) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                v4 = v15;
                v3 = v19;
                v5 = v20;
            }
            v13 = (struct s_14108f310_33 *)v13->f0x0_64;
            if (v13 == NULL) {
                *(uint128_t *)a2 = v_shuffle32x4(v1, v_fadd32x4(v4, v3), 0, 1, 2, 7);
                return;
            }
        }
    }
    *(uint128_t *)a2 = v_shuffle32x4(v1, v_fadd32x4(v4, v3), 0, 1, 2, 7);
    return;
}

void class_146521200::sub_14108f470(struct s_14108f470_1 *a2, uint8_t a3, uint8_t a4)
{
    struct class_14651c7e0 *v1;
    uint32_t v2, v6;
    uint8_t v3;
    uint64_t v4;
    void *v5;
    uint128_t local_28;

    v1 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
    v2 = a2->f0x104_32;
    v3 = a2->f0xb5_8;
    v4 = v1->f0x10_64 & a2->f0x70_64;
    if (v4 >= v1->f0x18_32) {
        v4 = 0;
    }
    v5 = ((char *)((void *)a2)) + 16;
    v6 = *(uint32_u *)(v1->f0x20_64 + v1->f0x1c_32 * v4 + 64);
    local_28 = *(uint128_t *)v5;
    sub_1406f2b50(((struct s_1406f2b50_0 *)(this)), ((struct s_1406f2b50_1 *)(v5)), 0, &local_28, v6, a3, a4, v3 & 1, v2);
    return;
}

uint64_t sub_14108f4f0(struct s_14108f4f0_0 *a1)
{
    struct s_14108f4f0_32 *v1;
    bool v2;
    uint8_t v3, v6, v8;
    uint16_t v4;
    uint64_t v5, v7;
    int32_t v9, v10;
    uint32_t local_3c;

    v1 = (struct s_14108f4f0_32 *)a1->f0x60_64;
    v2 = v1 == NULL;
    if (v2) {
        v3 = 0;
    } else {
        v3 = (v1->f0x124_8 & 0x10) >> 4;
    }
    v4 = a1->f0x106_16;
    ((int32_t (*)(FD_ANYARGS))sub_144d9d8a0)(v4, &local_3c,   &v5);
    v6 = a1->f0xb5_8;
    if ((v6 & 1) != 0) {
        v7 = sub_144d9d7a0(a1->f0x104_16, v4);
        v8 = (((int32_t)local_3c > 0) & (uint8_t)v7) | v2;
    } else {
        v8 = (~v3 | v6 | v2) & 1;
        v7 = (v5 & 0xffffffffffffff00) | (uint8_t)v2;
    }
    if (v8 != 0) {
        return   v7;
    }
    if (v3 == 0) {
        a1->f0xb5_8 = v6 & 0xfe;
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_144e3af40)(((char *)((void *)a1)) + 260)));
    }
    v9 = v1->f0x10c_32;
    v7 = sub_144d9d7a0((uint16_t)v9, v9 >> 16);
    if ((uint8_t)v7 != 0) {
        v10 = local_3c - 1;
        if (!(v10 > 29)) {
            a1->f0xb5_8 = v6 | 1;
            a1->f0x104_32 = v9;
            v7 = v10;
        } else {
            v7 = v10;
        }
    }
    return   v7;
}

void sub_14108f5f0(struct s_14108f5f0_0 *a1)
{
    uint32_t v1, v2, v9, v16;
    float v3;
    int32_t v4, v8, v11, v15;
    void *v5, *v12;
    uint64_t v6, v10, v13, v17;
    int64_t v7, v14;
    uint8_t local_1fc8[28];
    uint32_t local_1fa8;
    uint8_t local_1f98[48];
    uint8_t local_1f68[48];
    uint8_t local_1f38[48];
    uint8_t local_1f08[48];
    uint8_t local_1ed8[48];
    uint8_t local_1ea8[48];
    uint8_t local_1e78[48];
    uint8_t local_1e48[48];
    uint8_t local_1e18[48];
    uint8_t local_1de8[48];
    uint8_t local_1db8[48];
    uint8_t local_1d88[48];
    uint8_t local_1d58[48];
    uint8_t local_1d28[48];
    uint8_t local_1cf8[48];
    uint8_t local_1cc8[68];
    uint8_t local_1c78[48];
    uint8_t local_1c48[48];
    uint8_t local_1c18[48];
    uint8_t local_1be8[48];
    uint8_t local_1bb8[48];
    uint8_t local_1b88[48];
    uint8_t local_1b58[48];
    uint8_t local_1b28[48];
    uint8_t local_1af8[48];
    uint8_t local_1ac8[48];
    uint8_t local_1a98[48];
    uint8_t local_1a68[48];
    uint8_t local_1a38[48];
    uint8_t local_1a08[48];
    uint8_t local_19d8[48];
    uint8_t local_19a8[68];
    uint8_t local_1958[48];
    uint8_t local_1928[48];
    uint8_t local_18f8[48];
    uint8_t local_18c8[48];
    uint8_t local_1898[48];
    uint8_t local_1868[48];
    uint8_t local_1838[48];
    uint8_t local_1808[48];
    uint8_t local_17d8[48];
    uint8_t local_17a8[48];
    uint8_t local_1778[48];
    uint8_t local_1748[48];
    uint8_t local_1718[48];
    uint8_t local_16e8[48];
    uint8_t local_16b8[48];
    uint8_t local_1688[68];
    uint8_t local_1638[48];
    uint8_t local_1608[48];
    uint8_t local_15d8[48];
    uint8_t local_15a8[48];
    uint8_t local_1578[48];
    uint8_t local_1548[48];
    uint8_t local_1518[48];
    uint8_t local_14e8[48];
    uint8_t local_14b8[48];
    uint8_t local_1488[48];
    uint8_t local_1458[48];
    uint8_t local_1428[48];
    uint8_t local_13f8[48];
    uint8_t local_13c8[48];
    uint8_t local_1398[48];
    uint8_t local_1368[68];
    uint8_t local_1318[48];
    uint8_t local_12e8[48];
    uint8_t local_12b8[48];
    uint8_t local_1288[48];
    uint8_t local_1258[48];
    uint8_t local_1228[48];
    uint8_t local_11f8[48];
    uint8_t local_11c8[48];
    uint8_t local_1198[48];
    uint8_t local_1168[48];
    uint8_t local_1138[48];
    uint8_t local_1108[48];
    uint8_t local_10d8[48];
    uint8_t local_10a8[48];
    uint8_t local_1078[48];
    uint8_t local_1048[68];
    uint32_t local_ff8;
    uint8_t local_fe8[48];
    uint8_t local_fb8[48];
    uint8_t local_f88[48];
    uint8_t local_f58[48];
    uint8_t local_f28[48];
    uint8_t local_ef8[48];
    uint8_t local_ec8[48];
    uint8_t local_e98[48];
    uint8_t local_e68[48];
    uint8_t local_e38[48];
    uint8_t local_e08[48];
    uint8_t local_dd8[48];
    uint8_t local_da8[48];
    uint8_t local_d78[48];
    uint8_t local_d48[48];
    uint8_t local_d18[68];
    uint8_t local_cc8[48];
    uint8_t local_c98[48];
    uint8_t local_c68[48];
    uint8_t local_c38[48];
    uint8_t local_c08[48];
    uint8_t local_bd8[48];
    uint8_t local_ba8[48];
    uint8_t local_b78[48];
    uint8_t local_b48[48];
    uint8_t local_b18[48];
    uint8_t local_ae8[48];
    uint8_t local_ab8[48];
    uint8_t local_a88[48];
    uint8_t local_a58[48];
    uint8_t local_a28[48];
    uint8_t local_9f8[68];
    uint8_t local_9a8[48];
    uint8_t local_978[48];
    uint8_t local_948[48];
    uint8_t local_918[48];
    uint8_t local_8e8[48];
    uint8_t local_8b8[48];
    uint8_t local_888[48];
    uint8_t local_858[48];
    uint8_t local_828[48];
    uint8_t local_7f8[48];
    uint8_t local_7c8[48];
    uint8_t local_798[48];
    uint8_t local_768[48];
    uint8_t local_738[48];
    uint8_t local_708[48];
    uint8_t local_6d8[68];
    uint8_t local_688[48];
    uint8_t local_658[48];
    uint8_t local_628[48];
    uint8_t local_5f8[48];
    uint8_t local_5c8[48];
    uint8_t local_598[48];
    uint8_t local_568[48];
    uint8_t local_538[48];
    uint8_t local_508[48];
    uint8_t local_4d8[48];
    uint8_t local_4a8[48];
    uint8_t local_478[48];
    uint8_t local_448[48];
    uint8_t local_418[48];
    uint8_t local_3e8[48];
    uint8_t local_3b8[68];
    uint8_t local_368[48];
    uint8_t local_338[48];
    uint8_t local_308[48];
    uint8_t local_2d8[48];
    uint8_t local_2a8[48];
    uint8_t local_278[48];
    uint8_t local_248[48];
    uint8_t local_218[48];
    uint8_t local_1e8[48];
    uint8_t local_1b8[48];
    uint8_t local_188[48];
    uint8_t local_158[48];
    uint8_t local_128[48];
    uint8_t local_f8[48];
    uint8_t local_c8[48];
    uint8_t local_98[68];

    __chkstk();
    sub_141090190(((struct s_141090190_0 *)(a1)));
    local_ff8 = 0;
    sub_145387f50(local_fe8);
    sub_145387f50(local_fb8);
    sub_145387f50(local_f88);
    sub_145387f50(local_f58);
    sub_145387f50(local_f28);
    sub_145387f50(local_ef8);
    sub_145387f50(local_ec8);
    sub_145387f50(local_e98);
    sub_145387f50(local_e68);
    sub_145387f50(local_e38);
    sub_145387f50(local_e08);
    sub_145387f50(local_dd8);
    sub_145387f50(local_da8);
    sub_145387f50(local_d78);
    sub_145387f50(local_d48);
    sub_145387f50(local_d18);
    *(uint32_u *)&local_d18[48] = 0;
    *(uint32_u *)&local_d18[64] = 0;
    sub_145387f50(local_cc8);
    sub_145387f50(local_c98);
    sub_145387f50(local_c68);
    sub_145387f50(local_c38);
    sub_145387f50(local_c08);
    sub_145387f50(local_bd8);
    sub_145387f50(local_ba8);
    sub_145387f50(local_b78);
    sub_145387f50(local_b48);
    sub_145387f50(local_b18);
    sub_145387f50(local_ae8);
    sub_145387f50(local_ab8);
    sub_145387f50(local_a88);
    sub_145387f50(local_a58);
    sub_145387f50(local_a28);
    sub_145387f50(local_9f8);
    *(uint32_u *)&local_9f8[48] = 0;
    *(uint32_u *)&local_9f8[64] = 0;
    sub_145387f50(local_9a8);
    sub_145387f50(local_978);
    sub_145387f50(local_948);
    sub_145387f50(local_918);
    sub_145387f50(local_8e8);
    sub_145387f50(local_8b8);
    sub_145387f50(local_888);
    sub_145387f50(local_858);
    sub_145387f50(local_828);
    sub_145387f50(local_7f8);
    sub_145387f50(local_7c8);
    sub_145387f50(local_798);
    sub_145387f50(local_768);
    sub_145387f50(local_738);
    sub_145387f50(local_708);
    sub_145387f50(local_6d8);
    *(uint32_u *)&local_6d8[48] = 0;
    *(uint32_u *)&local_6d8[64] = 0;
    sub_145387f50(local_688);
    sub_145387f50(local_658);
    sub_145387f50(local_628);
    sub_145387f50(local_5f8);
    sub_145387f50(local_5c8);
    sub_145387f50(local_598);
    sub_145387f50(local_568);
    sub_145387f50(local_538);
    sub_145387f50(local_508);
    sub_145387f50(local_4d8);
    sub_145387f50(local_4a8);
    sub_145387f50(local_478);
    sub_145387f50(local_448);
    sub_145387f50(local_418);
    sub_145387f50(local_3e8);
    sub_145387f50(local_3b8);
    *(uint32_u *)&local_3b8[48] = 0;
    *(uint32_u *)&local_3b8[64] = 0;
    sub_145387f50(local_368);
    sub_145387f50(local_338);
    sub_145387f50(local_308);
    sub_145387f50(local_2d8);
    sub_145387f50(local_2a8);
    sub_145387f50(local_278);
    sub_145387f50(local_248);
    sub_145387f50(local_218);
    sub_145387f50(local_1e8);
    sub_145387f50(local_1b8);
    sub_145387f50(local_188);
    sub_145387f50(local_158);
    sub_145387f50(local_128);
    sub_145387f50(local_f8);
    sub_145387f50(local_c8);
    sub_145387f50(local_98);
    *(uint32_u *)&local_98[48] = 0;
    *(uint32_u *)&local_98[64] = 0;
    local_1fa8 = 0;
    sub_145387f50(local_1f98);
    sub_145387f50(local_1f68);
    sub_145387f50(local_1f38);
    sub_145387f50(local_1f08);
    sub_145387f50(local_1ed8);
    sub_145387f50(local_1ea8);
    sub_145387f50(local_1e78);
    sub_145387f50(local_1e48);
    sub_145387f50(local_1e18);
    sub_145387f50(local_1de8);
    sub_145387f50(local_1db8);
    sub_145387f50(local_1d88);
    sub_145387f50(local_1d58);
    sub_145387f50(local_1d28);
    sub_145387f50(local_1cf8);
    sub_145387f50(local_1cc8);
    *(uint32_u *)&local_1cc8[48] = 0;
    *(uint32_u *)&local_1cc8[64] = 0;
    sub_145387f50(local_1c78);
    sub_145387f50(local_1c48);
    sub_145387f50(local_1c18);
    sub_145387f50(local_1be8);
    sub_145387f50(local_1bb8);
    sub_145387f50(local_1b88);
    sub_145387f50(local_1b58);
    sub_145387f50(local_1b28);
    sub_145387f50(local_1af8);
    sub_145387f50(local_1ac8);
    sub_145387f50(local_1a98);
    sub_145387f50(local_1a68);
    sub_145387f50(local_1a38);
    sub_145387f50(local_1a08);
    sub_145387f50(local_19d8);
    sub_145387f50(local_19a8);
    *(uint32_u *)&local_19a8[48] = 0;
    *(uint32_u *)&local_19a8[64] = 0;
    sub_145387f50(local_1958);
    sub_145387f50(local_1928);
    sub_145387f50(local_18f8);
    sub_145387f50(local_18c8);
    sub_145387f50(local_1898);
    sub_145387f50(local_1868);
    sub_145387f50(local_1838);
    sub_145387f50(local_1808);
    sub_145387f50(local_17d8);
    sub_145387f50(local_17a8);
    sub_145387f50(local_1778);
    sub_145387f50(local_1748);
    sub_145387f50(local_1718);
    sub_145387f50(local_16e8);
    sub_145387f50(local_16b8);
    sub_145387f50(local_1688);
    *(uint32_u *)&local_1688[48] = 0;
    *(uint32_u *)&local_1688[64] = 0;
    sub_145387f50(local_1638);
    sub_145387f50(local_1608);
    sub_145387f50(local_15d8);
    sub_145387f50(local_15a8);
    sub_145387f50(local_1578);
    sub_145387f50(local_1548);
    sub_145387f50(local_1518);
    sub_145387f50(local_14e8);
    sub_145387f50(local_14b8);
    sub_145387f50(local_1488);
    sub_145387f50(local_1458);
    sub_145387f50(local_1428);
    sub_145387f50(local_13f8);
    sub_145387f50(local_13c8);
    sub_145387f50(local_1398);
    sub_145387f50(local_1368);
    *(uint32_u *)&local_1368[48] = 0;
    *(uint32_u *)&local_1368[64] = 0;
    sub_145387f50(local_1318);
    sub_145387f50(local_12e8);
    sub_145387f50(local_12b8);
    sub_145387f50(local_1288);
    sub_145387f50(local_1258);
    sub_145387f50(local_1228);
    sub_145387f50(local_11f8);
    sub_145387f50(local_11c8);
    sub_145387f50(local_1198);
    sub_145387f50(local_1168);
    sub_145387f50(local_1138);
    sub_145387f50(local_1108);
    sub_145387f50(local_10d8);
    sub_145387f50(local_10a8);
    sub_145387f50(local_1078);
    sub_145387f50(local_1048);
    *(uint32_u *)&local_1048[48] = 0;
    *(uint32_u *)&local_1048[64] = 0;
    sub_1410900d0(((struct s_1410900d0_0 *)(a1)));
    v1 = a1->f0x34_32;
    v2 = a1->f0x38_32;
    if (__builtin_expect(!!((v1 | v2) == 0), 0)) {
        a1->f0x30_8 = a1->f0x30_8 & 0xfb;
    } else {
        if (v1 == 0) {
            v3 = 0.0f;
        } else {
            v3 = a1->f0x58_f32 / (float)(int64_t)(uint64_t)v1;
        }
        *(uint64_u *)local_1fc8 = 0xffffffffffffffff;
        *(uint64_u *)&local_1fc8[8] = 0;
        *(uint32_u *)&local_1fc8[16] = 0;
        *(uint32_u *)&local_1fc8[20] = v1;
        *(uint32_u *)&local_1fc8[24] = v2;
        sub_141090020(((struct s_143a0f670_0 *)(a1)), ((char *)((void *)a1)) + 128, &local_ff8, &local_1fa8, v3, ((uint64_t)(local_1fc8)));
        sub_141090020(((struct s_143a0f670_0 *)(a1)), ((char *)((void *)a1)) + 144, &local_ff8, &local_1fa8, v3, ((uint64_t)(local_1fc8)));
        if (a1->f0x10c_32 == 0) {
            return;
        }
        v4 = *(uint32_u *)&local_1048[64];
        if (__builtin_expect(!!(((v4 > 0) & (a1->f0x38_32 != 0)) == 1), 0)) {
            v5 = ((char *)((void *)a1)) + 312;
            v6 = (uint64_t)&local_1fa8;
            v7 = 0;
            v8 = v4;
            for (;;) {
                v9 = *(uint32_u *)v6;
                v10 = sub_14108ffe0(((struct s_14108ffe0_0 *)(v5)), v9);
                if (__builtin_expect(!!((uint32_t)v10 != -1 && *(int32_u *)(v6 + 784) > 0), 0)) {
                    sub_1433860c0(a1, (uint32_t)v10, v9, v6 + 16);
                    v8 = *(uint32_u *)&local_1048[64];
                }
                v7 = v7 + 1;
                v6 = v6 + 800;
                if (v7 >= v8) break;
            }
        }
        v11 = *(uint32_u *)&local_98[64];
        if (((v11 > 0) & (a1->f0x34_32 != 0)) != 1) {
            return;
        }
        v12 = ((char *)((void *)a1)) + 272;
        v13 = (uint64_t)&local_ff8;
        v14 = 0;
        v15 = v11;
        do {
            v16 = *(uint32_u *)v13;
            v17 = sub_14108ffe0(((struct s_14108ffe0_0 *)(v12)), v16);
            if (__builtin_expect(!!((uint32_t)v17 != -1 && *(int32_u *)(v13 + 784) > 0), 0)) {
                a1->f0x30_8 = a1->f0x30_8 | 8;
                sub_143385cf0(a1, (uint32_t)v17, v16, v13 + 16);
                v15 = *(uint32_u *)&local_98[64];
            }
            v14 = v14 + 1;
            v13 = v13 + 800;
        } while (v14 < v15);
    }
    return;
}

int32_t sub_14108ffe0(struct s_14108ffe0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if (a1->f0x0_32 == a2) {
        return 0;
    }
    if (a1->f0x8_32 == a2) {
        v1 = 1;
    } else if (a1->f0x10_32 == a2) {
        v1 = 2;
    } else if (a1->f0x18_32 == a2) {
        v1 = 3;
    } else {
        v1 = (uint64_t)(a1->f0x20_32 == a2) * 5 - 1;
    }
    return v1;
}

void sub_141090020(struct s_143a0f670_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1;
    uint32_t v2;
    struct s_141090020_32 *v3;
    uint8_t v4;

    v1 = a6;
    v2 = a5;
    v3 = ((struct s_141090020_32 *)(*(ptr_u *)a2));
    if (v3 == NULL) {
        return;
    }
    do {
        v4 = v3->f0x110_8;
        if ((v4 & 0xa) != 2) {
            if ((v4 & 0xc) != 4) goto continue_b6;
            if (!(v3->f0xa0_f32 > 0.0f)) goto continue_b6;
        }
        sub_143a0f670(a1, v3, a3, a4, v2, v1);
    continue_b6:
        v3 = (struct s_141090020_32 *)v3->f0x0_64;
    } while (v3 != NULL);
    return;
}

void sub_1410900d0(struct s_1410900d0_0 *a1)
{
    float v1, v2, v3, v4, v5, v6;

    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x88_32 == 0), 0)) {
        v1 = a1->f0x40_f32;
        v2 = a1->f0x54_f32 * 0.9f;
        a1->f0x40_f32 = f32_fma(f32_min_x86(0.0f, v1) - v1, 0.1f, v1);
    } else {
        v3 = *(float_u *)&g_14abbef4c;
        v4 = f32_max_x86(a1->f0x48_f32 - v3, 0.0f);
        v5 = f32_max_x86(a1->f0x50_f32 - v3, 0.0f);
        a1->f0x48_f32 = v4;
        a1->f0x40_f32 = 1.0f - v4 / *(float_u *)&g_1499a3bfc;
        a1->f0x50_f32 = v5;
        v6 = v5 / a1->f0x4c_f32;
        v2 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v6 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v6)), 0, 32)));
    }
    a1->f0x54_f32 = v2;
    return;
}

void sub_141090190(struct s_141090190_0 *a1)
{
    if (a1->f0x110_32 != 0) {
        if (a1->f0x114_8 != 1) {
            a1->f0x110_32 = 0;
        } else {
            a1->f0x114_8 = 0;
        }
    }
    if (a1->f0x118_32 != 0) {
        if (a1->f0x11c_8 == 0) {
            a1->f0x118_32 = 0;
        } else {
            a1->f0x11c_8 = 0;
        }
    }
    if (a1->f0x120_32 != 0) {
        if (a1->f0x124_8 == 0) {
            a1->f0x120_32 = 0;
        } else {
            a1->f0x124_8 = 0;
        }
    }
    if (a1->f0x128_32 != 0) {
        if (a1->f0x12c_8 == 0) {
            a1->f0x128_32 = 0;
        } else {
            a1->f0x12c_8 = 0;
        }
    }
    if (a1->f0x130_32 != 0) {
        if (a1->f0x134_8 == 0) {
            a1->f0x130_32 = 0;
        } else {
            a1->f0x134_8 = 0;
        }
    }
    if (a1->f0x138_32 != 0) {
        if (a1->f0x13c_8 != 1) {
            a1->f0x138_32 = 0;
        } else {
            a1->f0x13c_8 = 0;
        }
    }
    if (a1->f0x140_32 != 0) {
        if (a1->f0x144_8 == 0) {
            a1->f0x140_32 = 0;
        } else {
            a1->f0x144_8 = 0;
        }
    }
    if (a1->f0x148_32 != 0) {
        if (a1->f0x14c_8 == 0) {
            a1->f0x148_32 = 0;
        } else {
            a1->f0x14c_8 = 0;
        }
    }
    if (a1->f0x150_32 != 0) {
        if (a1->f0x154_8 == 0) {
            a1->f0x150_32 = 0;
        } else {
            a1->f0x154_8 = 0;
        }
    }
    if (a1->f0x158_32 != 0) {
        if (a1->f0x15c_8 == 0) {
            a1->f0x158_32 = 0;
            return;
        }
        a1->f0x15c_8 = 0;
    }
    return;
}

void sub_1410903a0(struct s_1410903a0_0 *a1)
{
    uint16_t v1;

    v1 = a1->f0xa0_16;
    if (v1 <= 2047) {
        sub_1403375f0(v1);
        a1->f0xa0_16 = 0xffff;
    }
    return;
}

void *sub_1410903d0(uint32_t a1)
{
    int16_t v1;
    struct s_1410903d0_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    v1 = *(uint16_u *)&g_1499a3b18;
    if (v1 == 0) {
        return NULL;
    }
    v2 = ((struct s_140057970_32 *)(*(ptr_u *)&g_1499a3b10));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_1410903d0_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return (void *)v4->f0x8_64;
    }
    return NULL;
}

void *sub_141090440(uint32_t a1)
{
    void *v1;
    uint32_t local_44;
    uint64_t local_40;
    uint8_t local_38[16];
    uint8_t local_28[32];

    local_44 = a1;
    if (a1 == 0) {
        v1 = NULL;
    } else {
        *(ptr_u *)local_38 = &local_44;
        *(ptr_u *)&local_38[8] = &local_40;
        *(ptr_u *)local_28 = local_38;
        local_40 = 0;
        *(ptr_u *)&local_28[8] = (void *)sub_142983c50;
        *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_1455b39d0(((struct s_140007b80_0 *)(local_28)));
        v1 = (void *)local_40;
    }
    return v1;
}

void sub_1410904b0(struct s_1410904b0_0 *a1)
{
    struct s_1410904b0_32 *v1;
    uint64_t v2, v3, v4;
    uint8_t v5;
    uint32_t v6;
    void *v7, *v9, *v10;
    uint128_t v8;
    uint128_t local_58;
    uint128_t local_48;

    if (a1->f0xa0_16 < 2048) {
        return;
    }
    v1 = ((struct s_1402525a0_32 *)(*(ptr_u *)&g_14924f9a0));
    if (v1->f0x30_32 == 2048) {
        a1->f0xa0_16 = 0xfffe;
        return;
    }
    v2 = 0x4fe96;
    v3 = 192;
    for (;;) {
        v4 = v1->f0x20_64 + v2;
        v5 = atomic_cas8(v4, 0, 1);
        if ((uint8_t)-v5 == 0) break;
        if (v3 == 2047) {
            a1->f0xa0_16 = 0xfffe;
            return;
        }
        v2 = v2 + 1696;
        v3 = v3 + 1;
    }
    v6 = atomic_add32((uint64_t)&v1->f0x30_32, 1);
    v7 = (void *)(v1->f0x20_64 + (uint64_t)(uint16_t)v3 * 1696);
    sub_1406815b0(((struct s_1406815b0_0 *)(v7)));
    v8 = *(uint128_t *)(((char *)((void *)a1)) + 176);
    v9 = ((char *)(v7)) + 672;
    local_58 = *(uint128_t *)(((char *)((void *)a1)) + 192);
    local_48 = v8;
    sub_14108f240(((struct s_14033a450_0 *)(v9)), ((struct s_140014c20_0 *)(&local_48)), &local_58, v7);
    sub_1452f1170(((char *)(v7)) + 32, v9);
    sub_1452f1180(((struct s_1452f1180_0 *)(v7)));
    *(uint32_u *)(((char *)(v7)) + 16) = 0;
    v10 = ((char *)(v7)) + 1664;
    *(uint64_u *)v10 = *(uint64_u *)v10 | 0x140008000;
    a1->f0xa0_16 = v3;
    sub_140681530(((struct s_140050480_35 *)(((char *)((void *)v1)) + 32)), ((struct s_140681530_1 *)(v7))); return;
}
