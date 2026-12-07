#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142647660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/stats/stats_1403503d0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c7fc30.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/camera/camera_14178a4d0.h"
#include "americas/src/sub_story/game/task/ai_1419f9140.h"
#include "americas/src/sub_story/game/scene/scene_141fdae10.h"
#include "americas/src/sub_story/game/task/ai_1426475d0.h"
#include "americas/src/sub_story/game/task/ai_142cf41d0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"

uint64_t class_1462059e0::vf5(struct s_140007210_32 *a2)
{
    uint64_t r8;
    struct s_142647660_32 *v1;
    uint32_t v2;
    struct s_142647660_33 *v3;
    struct s_144f01450_0 *v4;
    struct s_142647660_34 *v5;
    uint64_t v6;
    struct s_1419f9140_0 *v7;

    ((struct class_14650f5e0 *)((struct class_14650f5e0 *)this))->vf5(a2, r8);
    v1 = (struct s_142647660_32 *)sub_1403503d0(a2->f0x8_64);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_142647660_33 *)sub_144da10f0(v2);
    if (v3 == NULL) {
        v4 = (struct s_144f01450_0 *)sub_144f013e0(v2);
    } else {
        v5 = (struct s_142647660_34 *)sub_141fdae10(((void *)(v3->f0x650_64)), ((void *)(v3->f0x660_64)));
        v4 = (struct s_144f01450_0 *)sub_144f013e0(v2);
        if (v5 != NULL && v5->f0x1e0_8 != 0) goto L_1426476dd;
    }
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v6 = sub_142cf62b0(v4);
    if ((uint8_t)v6 == 0) {
        return v6;
    }
L_1426476dd:
    v7 = (struct s_1419f9140_0 *)sub_140c7ff90(v2);
    if (v7 == NULL) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, v1->f0xc0_16, 53, 1, 1, 1, 1, 5);
        v7 = (struct s_1419f9140_0 *)sub_140c7ff90(v1->f0x9c_32);
        if (v7 == NULL) {
            return (uint64_t)v7;
        }
    }
    return sub_1419f9140(v7, 1);
}
