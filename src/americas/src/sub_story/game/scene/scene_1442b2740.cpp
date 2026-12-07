#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1442b2740.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1442b2710.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_145453850.h"

uint64_t class_1465d0280::vf1(struct s_14004dc20_0 *a2)
{
    struct s_1442b2740_32 *v1;
    uint32_t v2;

    v1 = (struct s_1442b2740_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v1 = (struct s_1442b2740_32 *)sub_145453850(v1);
        if (v1 != NULL) {
            v2 = this->f0x14_32;
            if (v2 < v1->f0x1e8_16) {
                v1 = (struct s_1442b2740_32 *)v1->f0x1e0_64;
                *(uint32_u *)(((char *)((void *)v1)) + (uint64_t)v2 * 656 + 632) = this->f0x10_32;
            }
        }
    }
    return (uint64_t)v1;
}
