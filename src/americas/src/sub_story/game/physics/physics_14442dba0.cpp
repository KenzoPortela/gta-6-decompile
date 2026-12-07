#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14442dba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140983660.h"
#include "americas/src/sub_story/game/physics/physics_14442da80.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_1466006b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14442dba0_32 *v1;
    struct s_14442dba0_34 *v2;
    uint64_t v3;
    uint32_t v4;

    v1 = (struct s_14442dba0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = ((struct s_140983c40_0 *)(*(ptr_u *)(sub_144da10f0(v1->f0x9c_32) + 1408)));
        v3 = this->f0x14_64;
        if ((~v2->f0xc4_32 & (uint32_t)v3) == 0) {
            v4 = ~v2->f0xc8_32 & (uint32_t)(v3 >> 32);
            return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(v4 == 0);
        }
    }
    return 0;
}
