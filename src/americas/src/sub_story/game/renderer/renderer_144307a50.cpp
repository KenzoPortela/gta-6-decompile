#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144307a50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/renderer/renderer_144307950.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"

uint64_t class_1465d1ea0::vf7(struct s_140001440_32 *a2)
{
    struct s_144ec2da0_0 *v1;
    uint128_t v2;

    v1 = (struct s_144ec2da0_0 *)sub_144ec2d10(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = ((uint128_t (*)(FD_ANYARGS))sub_145048740)(v1,   &v1);
        this->f0x58_8 = as_f32((uint32_t)v2) > 0.0f;
    }
    return (uint64_t)v1;
}
