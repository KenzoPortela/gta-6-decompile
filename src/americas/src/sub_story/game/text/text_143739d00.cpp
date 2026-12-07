#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_143739d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_140d5cf40.h"
#include "americas/src/sub_story/game/text/text_143739cb0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

uint64_t class_1464ed330::vf1(void *a2)
{
    struct s_14004dc20_0 *v1;
    struct s_143739d00_32 *v2;
    uint32_t v3;

    v1 = (struct s_14004dc20_0 *)VCALL(a2, 1)(a2);
    v2 = (struct s_143739d00_32 *)sub_144e6ea00(v1, this->f0x8_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_143739d00_32 *)sub_144eda700(v2->f0x9c_32);
    if (v2 != NULL) {
        v3 = this->f0xc_32;
        if (v3 == 0) {
            return sub_140d5d560(((struct class_14653d730 *)(v2)));
        }
        return sub_140d5d640(((struct class_14653d730 *)(v2)), v3);
    }
    return (uint64_t)v2;
}
