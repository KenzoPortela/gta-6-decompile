#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141883850.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"

int32_t sub_141883850(struct s_141883850_0 *a1)
{
    return sub_141883880(sub_145440e00(a1->f0x1e0_64, a1->f0x3f0_64));
}

int32_t sub_141883880(struct s_141883880_0 *a1)
{
    uint32_t v1;

    if (a1 == NULL) {
        v1 = 0xffffffff;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0xb0220d24)   == 0) {
        v1 = 0xffffffff;
    } else {
        v1 = a1->f0x290_32;
    }
    return v1;
}
