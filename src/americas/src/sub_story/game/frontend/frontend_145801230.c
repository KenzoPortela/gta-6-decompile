#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145801230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14183f8d0.h"
#include "americas/src/sub_story/game/task/ai_14362a260.h"
#include "americas/src/sub_story/game/frontend/frontend_14362abc0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"

int8_t sub_145801230(struct s_145801230_0 *a1, struct s_145801230_1 *a2)
{
    struct s_145801230_32 *v1;
    uint32_t v2;
    struct s_145801230_0 *v3, *v5;
    uint8_t v4;
    struct s_145801230_1 *v6, *v7;
    uint64_t v8, v9;

    v1 = (struct s_145801230_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_32;
    if (((uint8_t)v2 & 0x20) == 0 || v1->f0x898_64 == 0) {
        v3 = (struct s_145801230_0 *)v1->f0x8e8_64;
        if (((v3 != NULL) & (uint8_t)(v2 >> 11)) != 1) {
            return 0;
        }
        v4 = 1;
    } else {
        v3 = (struct s_145801230_0 *)v1->f0x8e8_64;
        v4 = (v2 >> 11) & 1;
    }
    v5 = (struct s_145801230_0 *)(v4 == 0 ? (uint64_t)a1 : (v3 == NULL ? (uint64_t)a1 : (uint64_t)v3));
    v6 = (struct s_145801230_1 *)sub_144e58980(a2->f0x9c_32);
    v7 = v6 == NULL ? a2 : v6;
    v8 = sub_14362a530(v5, v7);
    v9 = sub_14362abc0(v5->f0x9c_32, v7->f0x9c_32);
    return (uint8_t)v9 | (uint8_t)v8;
}
