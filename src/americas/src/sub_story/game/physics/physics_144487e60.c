#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144487e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/streaming/streaming_142dfb280.h"
#include "americas/src/sub_story/game/task/ai_143beb090.h"
#include "americas/src/sub_story/game/task/ai_143beb270.h"
#include "americas/src/sub_story/game/task/ai_143beb2c0.h"
#include "americas/src/sub_story/game/peds/peds_143bfe910.h"
#include "americas/src/sub_story/game/peds/peds_143bfe9d0.h"
#include "americas/src/sub_story/game/physics/physics_144488030.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145002480.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/scene/scene_145ecc0b0.h"

void sub_144487e60(struct s_144487e60_0 *a1, uint32_t a2, void *a3, uint32_t a4)
{
    uint64_t v1, v2, v3, v12;
    struct s_144487e60_32 *v4;
    uint128_t v5, v9;
    uint32_t v6;
    struct s_143beb2c0_0 *v7;
    struct s_144487e60_34 *v8;
    void *v10, *v13;
    struct s_144487e60_33 *v11;
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = sub_142dfb680(a2);
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x0_64;
    v3 = a1->f0x8_64;
    *(uint64_u *)local_68 = v2;
    *(uint64_u *)&local_68[8] = v3;
    if (v2 == 0) {
        return;
    }
    v4 = (struct s_144487e60_32 *)sub_140350170(local_68);
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint128_u *)a3;
    v6 = v4->f0x9c_32;
    if ((uint8_t)sub_145002480(v6) != 0) {
        v7 = (struct s_143beb2c0_0 *)sub_145ecc0b0(v6);
        v8 = (struct s_144487e60_34 *)sub_144f97130(160);
        if (v8 != NULL) {
            sub_143beb270(v8, v1);
        }
        local_58 = *(uint128_t *)((void *)v4 + 112);
        sub_144dc3790(&local_58, local_68);
        v9 = *(uint128_t *)local_68;
        *(uint64_u *)local_68 = v5;
        *(uint64_u *)&local_68[8] = (uint64_t)(v5 >> 64);
        *(uint128_t *)((void *)v8 + 32) = v9;
        v8->f0x30_32 = a4;
        if ((uint64_t)v5 != 0) {
            v10 = (void *)sub_14526e340(local_68);
            if (v10 != NULL) {
                sub_143bfe910(v8, v10);
            }
        }
        sub_143bfe9e0(v8);
        sub_143beb2c0(v7, v8); return;
    }
    v11 = (struct s_144487e60_33 *)sub_140651480(*(uint64_u *)&g_14ab56e30, v4, 57, 0, 1, 5);
    if (v11 == NULL) {
        return;
    }
    v12 = v11->f0x70_64;
    v13 = (void *)(((uint64_t)v11 + 31) & 0xfffffffffffffff0);
    if (v12 != 0) {
        ((fn_t)v12)(v13);
    }
    if (v13 != NULL) {
        *(uint64_u *)v13 = v1;
        *(uint128_u *)(v13 + 8) = v5;
        *(uint32_u *)(v13 + 24) = a4;
        *(ptr_u *)(v13 + 32) = v4;
        *(ptr_u *)(v13 + 40) = v4;
    }
    v11->f0x60_64 = (uint64_t)sub_144488030;
    v11->f0x68_64 = (uint64_t)sub_1405591b0;
    v11->f0x70_64 = (uint64_t)sub_140004380;
    return;
}
