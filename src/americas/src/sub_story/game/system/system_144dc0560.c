#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144dc0560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_144dc05e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145001f10.h"

void *sub_144dc0560(struct s_144dc0560_0 *a1, uint32_t a2)
{
    struct s_145001f10_0 *v1;
    struct s_144dc0560_32 *v2;

    v1 = (struct s_145001f10_0 *)sub_144e63d10(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_144dc0560_32 *)sub_145001f10(v1, 0, 1);
        if (v2 != NULL && (uint8_t)(v2->f0xfa_8 - 9) <= 2) {
            return (void *)v2;
        }
    }
    v2 = (struct s_144dc0560_32 *)sub_144dc05e0(a1->f0x9c_32, a2, 0);
    if (v2 != NULL && *(uint8_t *)((void *)v2 + 48) == 2 && (uint8_t)(v2->f0xfa_8 - 9) < 3) {
        return (void *)v2;
    }
    return NULL;
}
