#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c34ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vfx/vfx_14372c520.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vfx/vfx_145c34ba0.h"

int32_t class_1464f0ab0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145c34ba0_0 *v1;
    struct s_145c34ba0_1 *v2;
    uint64_t v3;

    if (sub_144e6ea20(a2, this->f0x10_32) == 0) {
        return 0;
    }
    if (*(uint8_t *)(((char *)(sub_144e6ea20(a2, this->f0x10_32))) + 48) != 3) {
        return 0;
    }
    if (sub_144e6ea20(a2, this->f0x14_32) == 0) {
        return 0;
    }
    if (*(uint8_t *)(((char *)(sub_144e6ea20(a2, this->f0x14_32))) + 48) == 3) {
        v1 = (struct s_145c34ba0_0 *)sub_144e6ea00(a2, this->f0x10_32);
        v2 = (struct s_145c34ba0_1 *)sub_144e6ea00(a2, this->f0x14_32);
        if (v1 != NULL && v2 != NULL) {
            v3 = sub_145c34ba0(v1, v2, this->f0x18_8, this->f0x19_8, this->f0x1a_8, this->f0x1b_8, this->f0x1c_8, this->f0x1d_8);
            return v3;
        }
    }
    return 0;
}
