#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14594d3b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_140372fb0.h"
#include "americas/src/sub_story/game/audio/audio_1403e0260.h"
#include "americas/src/sub_story/game/task/ai_1406b8080.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/streaming/streaming_140947d60.h"
#include "americas/src/sub_story/game/audio/audio_141c74370.h"
#include "americas/src/sub_story/game/scene/scene_142449d30.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/camera/camera_144f8c2c0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/audio/audio_1453752a0.h"
#include "americas/src/sub_story/game/scene/scene_145427a00.h"

void sub_14594d3b0(struct s_14594d3b0_0 *a1, struct s_14594d3b0_1 *a2)
{
    uint32_t v1, v8;
    uint64_t v2, v5, v6, v10;
    struct s_1450bb7f0_0 *v3;
    struct s_14594d3b0_33 *v4;
    struct s_14594d3b0_34 *v7;
    struct s_144dd3550_0 *v9;
    uint8_t local_38[16];
    uint64_t local_28;

    sub_1406b8080(a2, local_38);
    *(uint128_t *)a1 = *(uint128_t *)local_38;
    sub_1453752a0(a2, &local_28);
    sub_141c74370(a1, local_28);
    a1->f0x28_64 = 0;
    sub_1453752a0(a2, local_38);
    v1 = *(uint32_u *)local_38;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) == (uint16_t)(v1 >> 16)) {
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            sub_140947d60(a1, sub_144f8c2c0(v3), 1);
        }
    }
    sub_141c74370((void *)a1 + 256, 0xffffffff00000000);
    a1->f0x128_64 = 0;
    v4 = (struct s_14594d3b0_33 *)a1->f0x28_64;
    if (v4 == NULL) {
        v5 = a1->f0x48_64;
        v6 = sub_1450dd360(a2->f0x160_64);
        v4 = (struct s_14594d3b0_33 *)sub_145124ac0(a1->f0x40_64, v6, v5);
        a1->f0x28_64 = (uint64_t)v4;
    }
    v7 = (struct s_14594d3b0_34 *)sub_145427a00(a1->f0x40_64);
    if (v7 != NULL) {
        if ((uint8_t)sub_144e72540(v7->f0x9c_32) != 0) {
            v4 = (struct s_14594d3b0_33 *)sub_142449d30(v7);
            a1->f0x28_64 = (uint64_t)v4;
        }
    }
    if ((a1->f0x2a0_8 & 1) != 0 && v4 != NULL) {
        v8 = v4->f0x168_32;
        v9 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(v8, local_38);
        v10 = sub_144dd3550(v9, *(uint32_u *)local_38, 10);
        if (v10 != 0) {
            a1->f0x28_64 = v10;
        }
    }
    a1->f0x298_32 = *(uint32_u *)&g_14abbef40;
    return;
}
