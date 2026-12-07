#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442ad0b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1442ad000.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

uint64_t class_1465d1350::vf1(struct s_14004dc20_0 *a2)
{
    struct s_1442ad0b0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1442ad0b0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1442ad0b0_32 *)sub_144eda700(v1->f0x9c_32);
    if (v1 != NULL) {
        v2 = this->f0x18_32;
        if (this->f0x20_8 != 1) {
            *(uint32_u *)(((char *)((void *)v1)) + 1552) = *(uint32_u *)(((char *)((void *)v1)) + 1552) & ~v2;
            *(uint32_u *)(((char *)((void *)v1)) + 1556) = *(uint32_u *)(((char *)((void *)v1)) + 1556) & ~this->f0x1c_32;
        } else {
            *(uint32_u *)(((char *)((void *)v1)) + 1552) = *(uint32_u *)(((char *)((void *)v1)) + 1552) | v2;
            *(uint32_u *)(((char *)((void *)v1)) + 1556) = *(uint32_u *)(((char *)((void *)v1)) + 1556) | this->f0x1c_32;
        }
    }
    return (uint64_t)v1;
}
