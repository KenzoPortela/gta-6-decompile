#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14430eb60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_14430eb60(uint64_t a1, struct s_14430eb60_1 *a2, struct s_14430eb60_2 *a3)
{
    void *v1;
    uint64_t v2, v4;
    struct s_140140130_0 *v3;
    uint128_t v5, v6, v10;
    uint32_t v7, v8;
    int64_t v9;
    struct s_14430eb60_32 *v11;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;

    v1 = (void *)a3->f0x780_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144e6ea40(a2->f0x9c_32);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_140140130_0 *)sub_144e6e9f0(v2);
    local_50 = 0;
    if ((uint8_t)sub_14027f120(v3, 0x37a207061, &local_50) == 0) {
        local_54 = 0;
        v4 = ((int32_t (*)(FD_ANYARGS))sub_140140130)(v3, 0x3f5786543, &local_54,   &v5);
        if ((uint8_t)v4 == 0) {
            v6 = 0;
        } else {
            v7 = *(uint32_u *)&g_14abbef40;
            v8 = local_54;
            v9 = v7 - v8;
            if (v7 < v8) {
                v6 = 0;
            } else {
                v6 = insert128(v5, as_u32((float)v9 * 0.001f), 0, 32);
            }
        }
        local_58 = 0;
        if ((uint8_t)sub_14027f120(v3, 0x3abedce49, &local_58) == 0) {
            v10 = 0;
        } else {
            local_4c = 0;
            sub_14027f120(v3, 0x3d3aabb52, &local_4c);
            v10 = VCALL(v1, 33)(v1, insert128(v6, as_u32(f32_min_x86(as_f32((uint32_t)v6), as_f32(local_4c)) + as_f32(local_58)), 0, 32));
        }
        v11 = (struct s_14430eb60_32 *)a3->f0x7c0_64;
        sub_14042fa70(*(uint64_u *)((v11 != NULL ? (uint64_t)v11 : (uint64_t)a3 + 1520) + 80), 0xa27f482b, v10);
    }
    return;
}
