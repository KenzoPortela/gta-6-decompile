#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14207ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d600.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/stats/stats_145da32d0.h"

void sub_14207ccb0(struct class_14652e0f0 *a1)
{
    struct s_14207ccb0_32 *v1;
    struct s_14534beb0_0 *v2;
    uint64_t v3;
    struct s_144fa06b0_0 *v4;
    uint32_t v5, v9;
    uint128_t v6, v7, v8;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14207ccb0_32 *)sub_14151de00(a1);
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x10_8 & 8) == 0) {
        return;
    }
    v2 = (struct s_14534beb0_0 *)a1->f0x3c0_64;
    if (v2 != NULL) {
        v3 = sub_1401eddf0(v2);
    } else {
        v3 = 0;
    }
    v4 = (struct s_144fa06b0_0 *)VCALL(v1, 4)(v1);
    local_58 = 0;
    if (v3 == 0) {
        v5 = 0xffffffff;
    } else if ((uint8_t)sub_145311e80(v4) == 0) {
        v5 = 0xffffffff;
    } else if ((uint8_t)sub_144fa06b0(v4, &local_58) == 0) {
        v5 = 0xffffffff;
    } else {
        local_48 = *(uint128_t *)(v3 + 112);
        sub_144dc3790(&local_48, &local_38);
        v6 = v_fsub32x4(local_38, local_58);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v5 = -(int32_t)!(400.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))));
    }
    v9 = v1->f0x10_32;
    v1->f0x10_32 = ((v9 ^ v5) & 2) ^ ((v9 & 0xfffffffe) - v5);
    if ((uint8_t)sub_145da32d0(a1) != 0) {
        sub_1451ba480(a1, 4);
    }
    return;
}
