#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e09db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_14432e0b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_1465c4c70::vf1(struct s_14004dc20_0 *a2)
{
    struct s_145e09db0_32 *v1;

    v1 = (struct s_145e09db0_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v1 = (struct s_145e09db0_32 *)sub_144e63d10(v1->f0x9c_32);
        *(uint32_u *)(((char *)((void *)v1)) + 564) = (*(uint32_u *)(((char *)((void *)v1)) + 564) & 0xffffffdf) | ((uint32_t)this->f0x10_8 << 5);
    }
    return (uint64_t)v1;
}
