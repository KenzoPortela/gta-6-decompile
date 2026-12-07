#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1452f2770.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_14010a790.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

uint64_t class_14633c140::vf22()
{
    uint64_t v1, v2;
    uint8_t v3;

    v1 = (uint64_t)this->vt->vf4;
    if (__builtin_expect(!!(v1 != (uint64_t)sub_145028510), 0)) {
        v2 = ((fn_t)v1)(this, sub_145028510);
    } else {
        v2 = ((uint64_t (*)(FD_ANYARGS))sub_145028510)(this, 16);
    }
    if (v2 != 0) {
        v3 = *(uint8_t *)(v2 + *(uint8_t *)&g_14abc3b60 + 192);
        if (v3 != 255) {
            return *(uint64_u *)(v2 + ((uint64_t)v3 << 3) + 16);
        }
    }
    return 0;
}
