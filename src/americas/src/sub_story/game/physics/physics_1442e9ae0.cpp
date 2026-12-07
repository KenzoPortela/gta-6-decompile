#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1442e9ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1429688a0.h"
#include "americas/src/sub_story/game/physics/physics_1442e9a80.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/network/network_14522cf70.h"

int32_t class_1465cafb0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1442e9ae0_32 *v1;
    uint64_t v2;
    struct s_14522cf70_0 *v3;
    uint128_t v4;

    v1 = (struct s_1442e9ae0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_14522cf70_0 *)sub_144e726b0(v1->f0x9c_32);
    if (v3 == NULL) {
        v4 = 0x3f800000;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_14522cf70)(v3,   &v4);
    }
    v2 = (uint32_t)(v_fcmp_ole32x4((uint128_t)this->f0x10_32, v4) & v_fcmp_ole32x4(v4, (uint128_t)this->f0x14_32));
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
