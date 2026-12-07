#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143610390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/scene/scene_143610190.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"

uint64_t class_1464771e0::vf4()
{
    struct s_143610390_32 *v1;
    uint64_t v2;

    v1 = (struct s_143610390_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 != NULL) {
        v2 = sub_14501ce60(v1->f0x9c_32);
        if ((uint8_t)v2 != 0) {
            v1 = (struct s_143610390_32 *)v2;
        } else {
            v1 = (struct s_143610390_32 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, 0x2001d, 0, 1, 5);
        }
    }
    return (uint64_t)v1;
}
