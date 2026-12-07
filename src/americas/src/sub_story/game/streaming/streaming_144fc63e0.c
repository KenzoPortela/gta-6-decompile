#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc63e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64b0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"

void *sub_144fc63e0(struct s_144fc63e0_0 *a1, uint8_t a2)
{
    uint32_t v1, v4, v6;
    struct s_144fc63e0_32 *v2;
    struct s_144fc63e0_36 *v3;
    struct s_144fc63e0_34 *v5;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_144fc63e0_32 *)sub_144e63d10(v1);
    if ((v2->f0xb79_8 & 8) != 0) {
        v3 = (struct s_144fc63e0_36 *)sub_1450021b0(v2->f0x688_64);
        if (v3 != NULL) {
            if (v3->f0x30_8 == 2) {
                return (void *)v3;
            }
        }
    }
    v3 = (struct s_144fc63e0_36 *)sub_144fc64d0(v1);
    if (v3 == NULL) {
        return NULL;
    }
    v4 = *(uint32_u *)((void *)v3 + 156);
    v5 = (struct s_144fc63e0_34 *)sub_144dd1230(v4);
    if (v5 != NULL && (v5->f0x10_8 & 1) != 0) {
        if ((uint8_t)sub_14510e7b0(v4) != 0) {
            return (void *)v3;
        }
    }
    v6 = *(uint32_u *)(*(uint64_u *)((void *)v3 + 32) + 92);
    if ((uint8_t)sub_144fc6490(v6) != 0) {
        return (void *)v3;
    }
    v3 = (struct s_144fc63e0_36 *)((uint8_t)sub_144fc64b0(v6) == 0 ? (a2 != 0 ? (uint64_t)v3 : 0) : (uint64_t)v3);
    return (void *)v3;
}
