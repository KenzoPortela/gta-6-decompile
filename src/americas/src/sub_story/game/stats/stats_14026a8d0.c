#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_144dc05e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145001f10.h"

void *sub_14026a8d0(struct s_14026a8d0_0 *a1, uint8_t a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1, v3;
    struct s_145001f10_0 *v2;
    uint64_t v4;
    struct s_14026a8d0_32 *v5;

    v1 = a1->f0x9c_32;
    v2 = (struct s_145001f10_0 *)sub_144e63d10(v1);
    if (v2 == NULL) {
        v3 = v1;
        v4 = a3;
    } else {
        v5 = (struct s_14026a8d0_32 *)sub_145001f10(v2, a2, (uint8_t)a4);
        if (v5 != NULL) {
            return (void *)v5;
        }
        v3 = a1->f0x9c_32;
        v4 = __clobbered_r8;
    }
    v5 = (struct s_14026a8d0_32 *)sub_144dc05e0(v3, (uint32_t)a3, (v4 & 0xffffffffffffff00) | 1);
    if (v5 == NULL || v5->f0x30_8 != 2) {
        v5 = NULL;
    }
    return (void *)v5;
}
