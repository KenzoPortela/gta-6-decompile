#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14451efe0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/physics/physics_1406525e0.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/control/control_140dccb30.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/network/network_145086440.h"

int32_t sub_14451efe0(struct s_14451efe0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_14451efe0_32 *v2;
    uint64_t v3;
    uint8_t local_1c[4];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = (struct s_14451efe0_32 *)sub_140dcd1d0(*(uint64_u *)&g_14ab73228, 1);
    if (v2 != NULL) {
        if ((uint32_t)sub_144e66270(a1->f0x8_32) == 0) {
            return v1;
        }
        v3 = v2->f0x570_64;
        if (v3 == sub_145086440(a1->f0x8_32, local_1c, 92)) {
            return v1;
        }
    }
    return 0;
}
