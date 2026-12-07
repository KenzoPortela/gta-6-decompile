#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140603290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/camera/camera_1406033b0.h"
#include "americas/src/sub_story/game/camera/camera_140603420.h"
#include "americas/src/sub_story/game/scene/scene_142e61450.h"
#include "americas/src/sub_story/game/audio/audio_143d2e540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ed5c20.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"

int8_t sub_140603290(struct s_140603290_0 *a1, struct s_140603290_1 *a2)
{
    uint64_t v1, v7, v9, v10;
    void *v2;
    struct s_140603290_32 *v3;
    struct s_140603290_33 *v4;
    uint32_t v5, v8;
    struct s_140603290_34 *v6;
    uint8_t local_21;

    v1 = a1->f0x8_64;
    local_21 = 0;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    v3 = (struct s_140603290_32 *)sub_144ed5c20(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_140603290_33 *)v3->f0x10_64;
    if ((uint8_t)sub_1406033a0(v4->f0x88_64, v4->f0x90_16, 0xe8d5b353, &local_21) == 0) {
        return 0;
    }
    if (local_21 != 1) {
        return 0;
    }
    v5 = a1->f0x10_32 & 0x1004;
    if (v5 == 4096) {
        return 1;
    }
    if (a2 == NULL) {
        a2 = (struct s_140603290_1 *)sub_144eb3750(*(uint32_u *)(v2 + 156));
    }
    if ((uint8_t)sub_1406033b0(v2, a2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140603420(v2, a2) != 0) {
        return 0;
    }
    if (a2 == NULL || (a1->f0x10_32 & 0x2000) == 0) {
        return 0;
    }
    v6 = *(ptr_u *)&g_14ab56e38;
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v7 = sub_144dd7510(v6->f0x9c_32);
    }
    v8 = a2->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v8) == 0) {
        v9 = sub_145226d60(v8);
        if (v7 == (uint64_t)v2 || (uint8_t)v9 == 0) {
            return 0;
        }
    }
    v10 = sub_143d2e730(a1);
    return (uint8_t)v10 ^ 1;
}

int8_t sub_1406033a0(struct s_142e61450_0 *a1, uint16_t a2, uint32_t a3, void *a4)
{
    return sub_142e61450(a1, a2, a3, a4);
}
