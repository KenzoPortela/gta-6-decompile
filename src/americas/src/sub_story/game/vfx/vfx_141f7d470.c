#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7d470.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/animation/animation_1452fecb0.h"

uint64_t sub_141f7d470(struct s_141f7d470_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    if (a1 == NULL) {
        return 0;
    }
    if ((a1->f0x3e_8 & 0x20) != 0) {
        return 0;
    }
    v1 = a1->f0x48_32;
    if ((uint8_t)sub_1452fecb0(v1, 47) != 0) {
        v2 = 2;
    } else if ((uint8_t)sub_1452fecb0(v1, 31) != 0) {
        v2 = 1;
    } else {
        v2 = (uint64_t)(uint8_t)sub_1452fecb0(v1, 49) * 3;
    }
    return v2;
}
