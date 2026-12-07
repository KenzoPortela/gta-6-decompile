#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1453722e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/control/control_1406ad700.h"
#include "americas/src/sub_story/game/vfx/vfx_144ebd120.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144ee9ea0.h"
#include "americas/src/sub_story/game/task/ai_144fe1540.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1453722e0(struct s_1453722e0_0 *a1)
{
    uint32_t v1, v5, v9;
    uint64_t v2, v3, v8, v10, v14;
    struct s_1453722e0_35 *v4;
    int64_t v6, v12;
    struct s_1453722e0_36 *v7;
    struct s_1402c4ea0_0 *v11;
    struct s_1406ad700_0 *v13;
    float v15;
    uint8_t local_c38[16];
    uint8_t local_c28[16];
    uint8_t local_598[1312];

    sub_1402c5300(local_c28, *(uint64_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 56));
    v1 = *(uint32_u *)local_c28;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)), 0)) {
        v3 = 0;
    } else {
        v3 = *(uint64_u *)v2;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1453725b0(local_598, *(uint64_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 56));
    sub_1451f54f0(local_c28, local_598, 0);
    *(ptr_u *)local_c38 = local_c28;
    *(uint64_u *)&local_c38[8] = 0;
    sub_14033c5e0(local_c38);
    v4 = *(ptr_u *)local_c38;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = 0;
        for (;;) {
            if (__builtin_expect(!!((int32_t)a1->f0x94_32 >= 1), 0)) {
                v6 = 0;
                do {
                    v7 = *(ptr_u *)(a1->f0x98_64 + (v6 << 3));
                    if (v7->f0xa0_32 == 0) goto continue_b15;
                    v8 = v7->f0x110_64;
                    if (v8 == 0) goto continue_b15;
                    if (sub_1451f53e0(v4->f0x664_32) != v8) goto continue_b15;
                    v9 = v7->f0x118_32;
                    v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v9 << 4);
                    if (*(uint16_u *)(v10 + 8) != (uint16_t)(v9 >> 16)) goto continue_b15;
                    v11 = *(ptr_u *)v10;
                    if (v11 == NULL || (uint64_t)v11 == v3) goto continue_b15;
                    if (sub_1402c4ea0(v11) != v3) {
                        v5 = v5 | ((uint32_t)1 << ((uint32_t)v6 & 0x1f));
                    }
                continue_b15:
                    v6 = v6 + 1;
                } while (v6 < (int32_t)a1->f0x94_32);
            }
            sub_14033c5e0(local_c38);
            v4 = *(ptr_u *)local_c38;
            if (v4 == NULL) break;
        }
    } else {
        v5 = 0;
    }
    sub_1451f5410(local_c28);
    if ((int32_t)a1->f0x94_32 < 1) {
        return;
    }
    v12 = 0;
    do {
        v13 = *(ptr_u *)(a1->f0x98_64 + (v12 << 3));
        *(uint128_t *)local_c28 = 0;
        if ((v5 >> ((uint32_t)v12 & 0x1f)) & 1) {
            v14 = 0;
        } else {
            v14 = (uint32_t)sub_145372610(a1->f0xc0_64, (uint32_t)v12, local_c28);
        }
        v15 = a1->f0x110_f32;
        sub_145372550(v13, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15), (uint128_t)as_u32(v15), u128(0x3f8000003f800000, 0x3f8000003f800000)), v14, local_c28);
        v12 = v12 + 1;
    } while (v12 < (int32_t)a1->f0x94_32);
    return;
}

void sub_145372550(struct s_1406ad700_0 *a1, uint128_t a2, uint8_t a3, void *a4)
{
    if (a3 == 0) {
        sub_145372570(a1); return;
    }
    sub_1406ad700(a1, a4, a2); return;
}

void sub_145372570(struct s_145372570_0 *a1)
{
    if (__builtin_expect(!!(a1->f0xb2a_16 != 0), 0)) {
        sub_144fe1540(*(uint64_u *)&g_14a95dee0 + 0x20ba0, a1->f0xb28_32);
        a1->f0xb28_32 = 0;
    }
    return;
}

struct s_1453725b0_0 *sub_1453725b0(struct s_1453725b0_0 *a1, struct s_1453725b0_1 *a2)
{
    uint8_t v1, v2;
    struct s_1453725b0_32 *v3;

    a1->f0x0_64 = (uint64_t)a2;
    v1 = a1->f0x8_8;
    a1->f0x8_8 = v1 & 0xfb;
    a1->f0x10_64 = 16;
    if (a2 == NULL || (a2->f0x154_8 & 1) == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_1453725b0_32 *)a2->f0x48_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = v3->f0x30_8 == 3;
        }
    }
    a1->f0x8_8 = (v1 & 0xfa) | v2;
    sub_144ee9ea0(a1);
    return a1;
}

int8_t sub_145372610(void *a1, int32_t a2, void *a3)
{
    int64_t v1;
    struct s_145372610_32 *v2;
    uint64_t v3, v4;
    void *v5;
    int32_t v6;
    uint128_t v7, v8;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return 0;
    }
    v1 = a2;
    if (__builtin_expect(!!(*(uint32_u *)(a1 + (v1 << 2) + 0x4150) >= *(uint32_u *)(a1 + 0x34f4)), 0)) {
        return 0;
    }
    v2 = *(ptr_u *)(a1 + (v1 << 3) + 760);
    v3 = sub_144ebd120(a1 + 0x2e30, (uint32_t)a2);
    v4 = sub_145192460(v2->f0x11a8_16);
    if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
        *(uint64_u *)a3 = 0x3f8000003f800000;
        *(uint64_u *)(a3 + 8) = 0x3f8000003f800000;
        return 1;
    }
    if (__builtin_expect(!!((v2->f0x1198_8 & 0x40) != 0), 0)) {
        v5 = (void *)(v3 + 96);
        v6 = *(uint32_u *)(*(uint64_u *)(a1 + ((int64_t)(int8_t)v2->f0x11b3_8 << 3) + 760) + 4496);
        *(uint128_t *)a3 = *(uint128_t *)v5;
        if (v6 >= 0) {
            return 0;
        }
    } else {
        v5 = (void *)(v3 + 96);
        *(uint128_t *)a3 = *(uint128_t *)v5;
    }
    v7 = *(uint128_t *)v5;
    v8 = v_fmul32x4(v7, v7);
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 0.0f;
}
