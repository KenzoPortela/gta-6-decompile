#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14440d090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/animation/animation_14440d000.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

int8_t class_14660fa10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14440d090_32 *v1;
    uint64_t v2;
    uint32_t v3, v4;

    v1 = (struct s_14440d090_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_1450ab0f0(v1->f0x9c_32)));
        if (v2 != 0) {
            v3 = this->f0x14_32;
            v4 = *(uint32_u *)(v2 + ((uint64_t)(v3 >> 5) << 2) + 16);
            return (v4 >> (v3 & 0x1f)) & 1;
        }
    }
    return 0;
}
