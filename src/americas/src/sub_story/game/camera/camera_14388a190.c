#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14388a190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/scene/scene_141aba480.h"
#include "americas/src/sub_story/game/peds/peds_141c8d620.h"
#include "americas/src/sub_story/game/camera/camera_1438488b0.h"
#include "americas/src/sub_story/game/camera/camera_143867fc0.h"
#include "americas/src/sub_story/game/camera/camera_143885100.h"
#include "americas/src/sub_story/game/camera/camera_143d20bd0.h"
#include "americas/src/sub_story/game/scene/scene_144db8640.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

void sub_14388a190(struct s_14388a190_0 *a1, struct s_14388a190_1 *a2)
{
    struct s_14388a190_32 *v1;
    uint32_t v2, v10;
    uint128_t v3;
    void *v4;
    uint64_t v5, v7, v8;
    struct s_145234970_0 *v6;
    struct s_14388a190_33 *v9;
    struct s_143d20d70_1 *v11;
    struct s_141aba480_0 *v12;
    uint32_t local_54;
    uint64_t local_50;

    v1 = (struct s_14388a190_32 *)a1->f0xb0_64;
    if (v1 == NULL) {
        return;
    }
    sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_50, a2->f0x2d98_16, a2->f0x2d9a_8);
    v2 = *(uint32_u *)&g_14a9b3f50;
    ((uint64_t (*)(FD_ANYARGS))sub_144db8640)(sub_14501bc50(local_50), 0, v2,   &v3);
    if (!(as_f32((uint32_t)v3) > 0.0f)) {
        return;
    }
    if (v1->f0x34_32 == 0) {
        return;
    }
    v4 = (void *)v1 + 136;
    v5 = 0;
    do {
        v6 = *(ptr_u *)v4;
        if (v6 == NULL) goto continue_b13;
        v7 = sub_145234970(v6, 0, 0);
        if (v7 == 0 || v7 != *(uint64_u *)&g_14ab56e38) goto continue_b13;
        v8 = a1->f0x8_64;
        if (v1->f0xa98_8 == 1) {
            if ((uint8_t)sub_1438488b0(v8 & 0xfffffffffffffff0, v1) == 0) goto continue_b13;
            v8 = a1->f0x8_64;
        }
        sub_143885100(*(uint32_u *)((v8 & 0xfffffffffffffff0) + 156), (uint32_t)v5);
        v9 = (struct s_14388a190_33 *)sub_144f1bf10(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v9 == NULL) goto continue_b13;
        v10 = v9->f0x24_32;
        v11 = (struct s_143d20d70_1 *)v9->f0x30_64;
        if ((uint8_t)sub_143d20d70(v10, v11, 5) != 0) {
            v12 = (struct s_141aba480_0 *)sub_14099b8c0(v10, v11, 5);
            local_54 = 0;
            sub_141aba480(v12, 1.0f, 1, &local_54, 0, 1);
        }
    continue_b13:
        v5 = v5 + 1;
        v4 = v4 + 144;
    } while (v5 < v1->f0x34_32);
    return;
}
