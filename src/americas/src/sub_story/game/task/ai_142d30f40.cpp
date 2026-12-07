#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d30f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/task/ai_142d2b080.h"
#include "americas/src/sub_story/game/task/ai_142d30c20.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

uint64_t class_1463757b0::vf38(struct s_140001440_32 *a2, struct s_140004ce0_1 *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint128_t v4;

    v1 = a5;
    v2 = sub_144dd7510(a2->f0x9c_32);
    if (v2 == 0) {
        v3 = (v2 & 0xffffffffffffff00) | 1;
    } else {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 144))(v2, 1)   == 0) {
            ((void * (*)(FD_ANYARGS))sub_142d2d040)(a3->f0x0_64, a3->f0x8_32, 0xbea14366,   &v4);
            v3 = this->vt->vf36(this, a2, a3, 1, (uint32_t)v4, 0xbf800000, v1);
            return v3;
        }
        v3 = 0;
    }
    return v3;
}
