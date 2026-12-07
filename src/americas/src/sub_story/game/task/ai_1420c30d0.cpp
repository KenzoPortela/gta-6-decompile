#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420c30d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

uint64_t class_1465c7fa0::vf6()
{
    struct s_1420c30d0_32 *v1;

    v1 = (struct s_1420c30d0_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 != NULL) {
        v1 = (struct s_1420c30d0_32 *)sub_1450f21c0(v1->f0x9c_32);
        if (v1 != NULL) {
            *(uint8_t *)(((char *)((void *)v1)) + 18) = *(uint8_t *)(((char *)((void *)v1)) + 18) & 0xf9;
        }
    }
    return (uint64_t)v1;
}
