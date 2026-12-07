#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14441be10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_142c3ce30.h"
#include "americas/src/sub_story/game/peds/peds_144335050.h"
#include "americas/src/sub_story/game/renderer/renderer_14441bdc0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1466094d0::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rdi;
    struct s_144337380_0 *v1;
    uint128_t v2;

    v1 = (struct s_144337380_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        ((float (*)(FD_ANYARGS))sub_144337380)(v1, 0,   &v2);
        if (this->f0x14_f32 * 0.017453292f > as_f32((uint32_t)v2)) {
            return 0;
        }
        if (as_f32((uint32_t)v2) > this->f0x18_f32 * 0.017453292f) {
            return 0;
        }
        rdi = 0;
    }
    return (rdi & 0xffffffffffffff00) | 1;
}
