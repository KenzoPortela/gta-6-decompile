#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14371be40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/task/ai_14371bdd0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"

int8_t class_1464f6590::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14371be40_32 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_14371be40_33 *v4, *v5;
    uint8_t v6;

    v1 = (struct s_14371be40_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
    if (v1 == NULL) {
        return 0;
    }
    v3 = v1->f0x9c_32;
    if ((uint8_t)sub_144ed25d0(v3) != 0) {
        v4 = (struct s_14371be40_33 *)sub_144fc0920(v3);
        if (v4 == NULL) {
            v5 = v4;
            v6 = __clobbered_rcx;
        } else {
            v5 = (struct s_14371be40_33 *)sub_140113b30(v4->f0x14_32, ((void *)(v4->f0x18_64)));
            v6 = v2 == 0 ? (uint32_t)(v5 != NULL) : (uint32_t)((uint64_t)v5 == v2);
        }
        return (v4 != NULL) & v6;
    }
    return 0;
}
