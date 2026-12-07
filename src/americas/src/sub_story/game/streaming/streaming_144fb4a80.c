#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4a80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/physics/physics_14010e4d0.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014a8e0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4f10.h"
#include "americas/src/sub_story/game/peds/peds_144fde830.h"
#include "americas/src/sub_story/game/physics/physics_14509f480.h"
#include "americas/src/sub_story/game/scene/scene_14509f520.h"
#include "americas/src/sub_story/game/scene/scene_145108360.h"
#include "americas/src/sub_story/game/scene/scene_145200ef0.h"

void sub_144fb4a80(uint32_t a1, void *a2, struct s_144fb4b70_1 *a3, struct s_14010e4d0_0 *a4)
{
    struct s_144fb4a80_32 *v1;
    uint32_t v2, v5;
    uint64_t v3, v4, v7;
    struct s_144fb4a80_33 *v6;
    uint8_t local_4c[12];

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return;
    }
    *(ptr_u *)&local_4c[4] = a2 + ((uint64_t)a1 << 3);
    for (;;) {
        v1 = *(ptr_u *)a2;
        v2 = v1->f0xf4_32;
        if (v2 != 0) {
            v3 = 0;
            v4 = 28;
            v5 = v2;
            do {
                v6 = (struct s_144fb4a80_33 *)sub_144fdebb0(v1->f0xe4_32, v1->f0xe8_64, (uint32_t)v3);
                if (__builtin_expect(!!((uint8_t)sub_14509f520(v6->f0xf0_32) != 0), 0)) {
                    v7 = v1->f0xf8_64 + v4;
                    sub_145108360(*(uint32_u *)v7, local_4c);
                    sub_144fb4b70(a4, a3, v6, *(uint32_u *)(v7 - 16), *(uint32_u *)local_4c, 0xffffffff);
                    v5 = v1->f0xf4_32;
                }
                v3 = v3 + 1;
                v4 = v4 + 80;
            } while (v3 < v5);
        }
        a2 = a2 + 8;
        if ((uint64_t)a2 == *(uint64_u *)&local_4c[4]) break;
    }
    return;
}

void sub_144fb4b70(struct s_14010e4d0_0 *a1, struct s_144fb4b70_1 *a2, struct s_144fb4b70_2 *a3, float a4, uint32_t a5, uint32_t a6)
{
    uint64_t v1, v11, v15, v17;
    struct s_1400746e0_0 *v2;
    struct s_144fb4b70_32 *v3;
    uint128_t v4, v6, v19;
    float v5;
    uint32_t v7, v8, v10, v13, v14, v16;
    struct s_144fb4b70_33 *v9;
    struct s_144fb4b70_34 *v12;
    struct s_144fb4f10_0 *v18;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint8_t local_78[12];
    uint128_t local_68;

    if ((int32_t)a3->f0xf0_32 < 0) {
        return;
    }
    local_8c = 0xffffffff;
    v1 = *(uint64_u *)(a2->f0x0_64 + 168);
    if (__builtin_expect(!!(v1 != (uint64_t)class_1462e6510__vf21), 0)) {
        v2 = (struct s_1400746e0_0 *)((fn_t)v1)(a2);
    } else {
        v2 = (struct s_1400746e0_0 *)class_1462e6510__vf21((struct class_1462e6510 *)a2);
    }
    if ((uint8_t)sub_1400746e0(v2, a3->f0x110_32, &local_8c) == 0) {
        return;
    }
    v3 = (struct s_144fb4b70_32 *)a3->f0x48_64;
    if (v3 == NULL) {
        v4 = 0x3f800000;
    } else {
        v4 = v3->f0xc_32;
    }
    v5 = as_f32((uint32_t)v4) * a4;
    v6 = insert128(v4, as_u32(v5), 0, 32);
    if (v5 == 0.0f) {
        return;
    }
    v7 = a6;
    v8 = a5;
    if (__builtin_expect(!!(v7 > 383), 0)) {
        v9 = (struct s_144fb4b70_33 *)sub_14509f480(a2->f0x9c_32);
        if (v9 == NULL) {
            v10 = (uint32_t)sub_145200ef0();
            v11 = 0;
        } else {
            v12 = (struct s_144fb4b70_34 *)sub_144e9db80(v9->f0x14_32, v9->f0x18_64, a3->f0xa0_32);
            if (v12 == NULL) {
                v10 = (uint32_t)sub_145200ef0();
                v11 = 0;
            } else {
                sub_144ec3cf0(v12, local_88);
                v10 = v12->f0x20_16;
                v11 = *(uint64_u *)local_88;
            }
        }
        v13 = local_8c;
        sub_144fb4d70(a1, v10 | 0x8000, v13);
        sub_14010e4d0(a1, v11, v13);
        v14 = v13;
        v15 = v8;
        v4 = v6;
    } else {
        v16 = local_8c;
        sub_144fb4d70(a1, v7, v16);
        v14 = v16;
        v15 = v8;
    }
    sub_144fb4e00(a1, v15, v4, v14);
    v17 = *(uint64_u *)(a2->f0x0_64 + 168);
    if (v17 != (uint64_t)class_1462e6510__vf21) {
        v18 = (struct s_144fb4f10_0 *)((fn_t)v17)(a2, __noarg, __noarg, v14);
    } else {
        v18 = (struct s_144fb4f10_0 *)class_1462e6510__vf21((struct class_1462e6510 *)a2);
    }
    sub_144fb4f10(v18, local_88, v14);
    sub_144f2b0e0(&local_68);
    v19 = v_fsub32x4(*(uint128_t *)local_88, local_68);
    *(uint64_u *)local_78 = v19;
    *(uint32_u *)&local_78[8] = (uint32_t)(v19 >> 64);
    sub_144fb4db0(a1, local_78, v14);
    return;
}

int16_t sub_144fb4d70(struct s_144fb4d70_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    v1 = sub_144fb4ea0(a1->f0x3c_32, a1->f0x40_64, a3);
    if ((uint16_t)v1 != 0xffff) {
        v1 = (uint16_t)v1;
        *(uint32_u *)(a1->f0x30_64 + (v1 * 9 + v1 * 18 + v1) + 4) = a2;
    }
    return v1;
}

void sub_144fb4db0(struct s_144fb4db0_0 *a1, struct s_144fb4db0_1 *a2, uint32_t a3)
{
    uint16_t v1;
    uint64_t v2;

    v1 = (uint16_t)sub_144fb4ea0(a1->f0x3c_32, a1->f0x40_64, a3);
    if (v1 != 0xffff) {
        v2 = a1->f0x30_64 + ((uint64_t)v1 * 9 + (uint64_t)v1 * 18 + v1);
        *(uint32_u *)(v2 + 24) = a2->f0x8_32;
        *(uint64_u *)(v2 + 16) = a2->f0x0_64;
    }
    return;
}

void sub_144fb4e00(struct s_144fb4e00_0 *a1, uint32_t a2, uint128_t a3, uint32_t a4)
{
    uint16_t v1;
    uint128_t v2;
    float v3, v4;
    int64_t v5;

    v1 = (uint16_t)sub_144fb4ea0(a1->f0x3c_32, a1->f0x40_64, a4);
    if (v1 == 0xffff) {
        return;
    }
    v2 = sub_144fb4ec0(a1, a4);
    if (*(uint8_t *)&g_14763b85c == 0) {
        v3 = as_f32((uint32_t)a3);
    } else {
        v4 = as_f32((uint32_t)v2) * *(float_u *)&g_14763b860;
        v3 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v4), insert128(a3, as_u32(as_f32((uint32_t)a3) / v4), 0, 32), a3));
    }
    v5 = a1->f0x30_64 + ((uint64_t)v1 * 9 + (uint64_t)v1 * 18 + v1);
    *(uint32_u *)(v5 + 8) = a2;
    *(float_u *)v5 = v3;
    if (v3 > 0.0f) {
        a1->f0x68_8 = 0;
    }
    return;
}

int16_t sub_144fb4ea0(uint32_t a1, void *a2, uint32_t a3)
{
    if (__builtin_expect(!!(a1 <= a3), 0)) {
        return 0xffff;
    }
    return *(uint16_u *)(a2 + ((uint64_t)a3 << 1));
}

float sub_144fb4ec0(struct s_144fb4ec0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint16_t v2;

    if (a2 == -1) {
        v1 = 0;
    } else {
        v2 = (uint16_t)sub_144fb4ea0(a1->f0x3c_32, a1->f0x40_64, a2);
        if (v2 == 0xffff) {
            v1 = 0;
        } else if (a1->f0x4c_32 <= v2) {
            v1 = 0;
        } else {
            v1 = *(uint32_u *)(a1->f0x50_64 + ((uint64_t)v2 << 2));
        }
    }
    return as_f32(v1);
}
