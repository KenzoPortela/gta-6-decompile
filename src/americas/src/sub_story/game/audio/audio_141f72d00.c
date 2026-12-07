#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f72d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/scene/scene_14244bee0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

uint64_t sub_141f72d00(void *a1, int32_t a2)
{
    uint32_t v1, v3, v8, v13, v14;
    struct s_141f72d00_33 *v2;
    uint64_t v4, v10, v11, v12;
    float v5, v6;
    struct s_141f72d00_35 *v7;
    struct s_141f72d00_37 *v9;

    v1 = *(uint32_u *)(*(uint64_u *)(a1 + ((int64_t)a2 << 8) + 64) + 156);
    v2 = (struct s_141f72d00_33 *)sub_144e23920(v1);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    v2 = (struct s_141f72d00_33 *)sub_144e63d10(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = v2->f0x688_32;
    v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v3 << 4);
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(v3 >> 16)) {
        v5 = v2->f0x648_f32;
        if (v5 == -1000000.0f) {
            return (uint64_t)v2;
        }
    } else {
        v6 = v2->f0x648_f32;
        if (v6 == -1000000.0f) {
            return (uint64_t)v2;
        }
        v7 = *(ptr_u *)v4;
        if (v7 != NULL) {
            v2 = (struct s_141f72d00_33 *)v7->f0x48_64;
            if (((v2 == NULL) | ((v7->f0x154_8 & 1) == 0)) == 0) {
                if (*(uint8_t *)((void *)v2 + 48) == 2) {
                    return (uint64_t)v2;
                }
            }
        }
    }
    v8 = *(uint32_u *)&g_14759e788 + 100;
    if (*(uint32_u *)&g_14abbef40 >= v8) {
        return v8;
    }
    v9 = *(ptr_u *)(a1 + ((int64_t)(1 - a2) << 8) + 64);
    if (v9 == NULL || v9->f0x30_8 != 2) {
        v10 = 0;
    } else {
        v10 = (uint32_t)sub_144eb36c0(v9->f0x9c_32, 0);
    }
    sub_14244bee0(a1, (uint32_t)a2, v10);
    v11 = *(uint64_u *)&g_14ab7ef38;
    v12 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v12;
    v13 = (uint32_t)v12 & 0x7fffffff;
    v14 = (uint32_t)(((uint64_t)v13 * 0x288df0cb) >> 36) * 101;
    *(uint32_u *)&g_14759e788 = v13 - v14;
    return v14;
}
