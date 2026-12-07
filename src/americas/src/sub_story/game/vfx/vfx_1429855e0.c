#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1429855e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/vfx/vfx_142985510.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

__regs_t sub_1429855e0(int32_t a1, uint128_t a2)
{
    struct s_1429855e0_32 *v1;
    uint128_t v2;

    v1 = (struct s_1429855e0_32 *)((void * (*)(FD_ANYARGS))sub_142985510)((uint32_t)a1,   &v2);
    if (v1 != NULL) {
        v1 = (struct s_1429855e0_32 *)((void * (*)(FD_ANYARGS))sub_144e40400)(v1->f0x18_32,   &v2);
        if (v1 != NULL) {
            return __tailcall(sub_144e90380(v1, a2));
        }
    }
    return __regs(  (uint64_t)v1,   v2);
}
