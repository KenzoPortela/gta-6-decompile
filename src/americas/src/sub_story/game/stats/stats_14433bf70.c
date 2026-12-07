#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14433bf70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e33d0.h"
#include "americas/src/sub_story/game/scene/scene_141558d80.h"
#include "americas/src/sub_story/game/audio/audio_1417184c0.h"
#include "americas/src/sub_story/game/peds/peds_142c3ce30.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/physics/physics_142c8a0f0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_14433bf70(struct s_14433bf70_0 *a1, struct s_142c8b340_0 *a2, struct s_142c465c0_1 *a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_142c8b340_1 *v2;
    uint32_t local_3c;

    v1 = a5;
    sub_14546b690((void *)a1 + 632, a2);
    a1->f0x280_64 = (uint64_t)a3;
    a1->f0x288_32 = v1;
    v2 = (struct s_142c8b340_1 *)sub_142c465c0(*(uint64_u *)&g_149dc62c0, a3, a2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    local_3c = 6;
    a1->f0x28c_32 = (uint32_t)sub_142c8b340(a2, v2, &local_3c);
    return sub_14433c040(a1, a4);
}

uint64_t sub_14433c040(struct s_14433c040_0 *a1, uint8_t a2)
{
    bool v1;
    uint64_t v2, v8;
    int32_t v3;
    float v4, v5, v6, v7, v9, v11, v12;
    void *v10, *v13;
    uint32_t v14;

    a1->f0x1b0_64 = 0x100000018;
    a1->f0x1b8_32 = 0;
    a1->f0x1bc_8 = 0;
    v1 = a2 == 0;
    if (v1) {
        v2 = 1;
    } else {
        a1->f0x1b4_32 = 2;
        a1->f0x1c0_32 = 0;
        a1->f0x1c4_8 = 1;
        v2 = 2;
    }
    v3 = f64_to_i32_trunc(as_f64((uint64_t)sub_1406e33d0(11)));
    if (v3 < 1) {
        return (uint32_t)v3;
    }
    v4 = a1->f0x288_f32 / (float)v3;
    if (v1) {
        v5 = v4;
    } else {
        v5 = v4 + v4;
    }
    v6 = f32_max_x86(v5, a1->f0x28c_f32);
    if (v1) {
        v7 = 0.0f;
        v8 = (uint32_t)v3;
        for (;;) {
            v9 = v7 + v6;
            v7 = v9;
            v10 = (void *)a1 + (v2 << 3);
            *(float_u *)(v10 + 440) = v9;
            *(uint8_t *)(v10 + 444) = 0;
            if (v2 == 23) {
                a1->f0x1b4_32 = 24;
                return v8;
            }
            v8 = v2 + 2;
            *(uint32_u *)(v10 + 448) = as_u32(v9) ^ 0x80000000;
            *(uint8_t *)(v10 + 452) = 0;
            if (v2 >= 22) {
                a1->f0x1b4_32 = 24;
                return v8;
            }
            v2 = v8;
        }
    }
    v11 = 0.0f;
    for (;;) {
        v12 = v11 + v6;
        v11 = v12;
        v13 = (void *)a1 + (v2 << 3);
        *(float_u *)(v13 + 440) = v12;
        *(uint8_t *)(v13 + 444) = 0;
        v14 = as_u32(v12) ^ 0x80000000;
        *(uint32_u *)(v13 + 448) = v14;
        *(uint8_t *)(v13 + 452) = 0;
        if (v2 > 21) {
            v8 = 0;
            a1->f0x1b4_32 = 24;
            return v8;
        }
        *(float_u *)(v13 + 456) = v12;
        *(uint8_t *)(v13 + 460) = 1;
        if (v2 == 21) {
            v8 = 0;
            a1->f0x1b4_32 = 24;
            return v8;
        }
        *(uint32_u *)(v13 + 464) = v14;
        *(uint8_t *)(v13 + 468) = 1;
        if (v2 < 20) {
            v2 = v2 + 4;
        } else {
            break;
        }
    }
    v8 = 0;
    a1->f0x1b4_32 = 24;
    return v8;
}
