#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1442e6200.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643050.h"
#include "americas/src/sub_story/game/animation/animation_1420c11c0.h"
#include "americas/src/sub_story/game/weapons/weapons_1442df6c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

void sub_1442e6200(uint64_t a1, struct s_1442e6200_1 *a2, void *a3)
{
    void *v1, *v4;
    uint64_t v2, v3;
    uint32_t v5;

    if (a2->f0x4_32 == 0) {
        return;
    }
    v1 = (void *)a2->f0x8_64;
    do {
        v2 = sub_1442e6270(*(uint64_u *)v1, *(uint32_u *)a3);
        v3 = a2->f0x4_32;
        if ((uint8_t)v2 == 0) {
            v4 = v1 + 8;
            memmove(v1, v4, (v3 << 3) + a2->f0x8_64 - (uint64_t)v4);
            v5 = a2->f0x4_32 - 1;
            a2->f0x4_32 = v5;
            v3 = v5;
        } else {
            v1 = v1 + 8;
        }
    } while ((uint64_t)v1 != ((uint64_t)(uint32_t)v3 << 3) + a2->f0x8_64);
    return;
}

int32_t sub_1442e6270(struct s_1442e6270_0 *a1, uint128_t a2)
{
    struct s_1442e6270_32 *v1;
    struct s_1442e6270_33 *v2;
    uint8_t v3, v11;
    float v4;
    uint64_t v5, v10, v13;
    uint32_t v6, v12, v14;
    struct s_1442e6270_34 *v7;
    uint128_t v8, v9;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1442e6270_32 *)sub_144db7a60(a1->f0x10_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1442e6270_33 *)a1->f0x8_64;
    v3 = a1->f0x8c_8;
    if ((v3 & 1) == 0) {
        v4 = a1->f0x88_f32;
        local_58 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_58, local_68);
        a1->f0x8c_8 = (v3 & 0xfe) | (v4 - *(float_u *)&local_68[8] > v2->f0x24_f32);
    } else {
        sub_1420c11c0(a1, a2, v2);
        v2 = (struct s_1442e6270_33 *)a1->f0x8_64;
    }
    v5 = sub_1406433e0(v2->f0x1c_32, a1->f0x84_32);
    v6 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v5 == 0) {
        return v6;
    }
    if ((uint8_t)sub_1442e0970(v1, 5, 1, -1.0f) == 0) {
        return v6;
    }
    v7 = (struct s_1442e6270_34 *)sub_144e63d10(v1->f0x9c_32);
    if (v7 != NULL) {
        sub_144e40a00(v7, local_68);
        v8 = *(uint128_t *)local_68;
        sub_144e40a00(v7, &local_48);
        v9 = local_48;
        *(uint128_t *)((void *)v7 + 1568) = v_shuffle32x4(v_shuffle32x4(v9, v8, 0, 5, 2, 3), v9, 0, 1, -1, 4);
        if ((int8_t)v7->f0x234_8 <= -1) {
            v10 = v7->f0x8_64 & 0xfffffffffffffff0;
            v11 = *(uint8_t *)(v10 + 48);
            if ((uint8_t)sub_144dd12a0(v11, *(uint32_u *)(v10 + 156), &local_6c) != 0) {
                v12 = local_6c;
                v13 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v11 << 3)) + 16) + ((uint64_t)(v12 >> 5) << 2);
                v14 = atomic_or32(v13, (uint32_t)1 << ((uint8_t)v12 & 0x1f));
            }
        }
    }
    return 0;
}
