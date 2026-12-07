#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a0fd70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1402895d0.h"
#include "americas/src/sub_story/game/task/ai_140379cb0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"

uint64_t class_1466c3070::vf142()
{
    struct s_141a0fd70_32 *v1;

    v1 = (struct s_141a0fd70_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v1 = (struct s_141a0fd70_32 *)sub_144da0df0(v1->f0x9c_32);
        if (v1 != NULL) {
            sub_1403dd6f0(((struct s_1402895d0_0 *)(v1)));
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1402895d0)(((struct s_1402895d0_0 *)(v1)))));
        }
    }
    return   (uint64_t)v1;
}
