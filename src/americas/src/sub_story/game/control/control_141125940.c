#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141125940.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/control/control_1411259e0.h"
#include "americas/src/sub_story/game/control/control_1411259f0.h"
#include "americas/src/sub_story/game/control/control_141125a10.h"
#include "americas/src/sub_story/game/audio/audio_141569070.h"

int32_t sub_141125940(struct class_1463fc300 *a1, struct s_141125940_1 *a2)
{
    uint32_t v1, v4;
    struct s_141125940_32 *v2;
    struct s_141125940_33 *v3;
    uint64_t v5, v6, v7;
    uint128_t local_28;

    if ((uint8_t)sub_1411259f0(a1->f0x10_64, a2) != 0) {
        return 0;
    }
    v1 = a2->f0x10_32;
    if (v1 == 72 || v1 == 45 || v1 == 125) {
        return 0;
    }
    v2 = (struct s_141125940_32 *)a1->f0x740_64;
    if (v2 == NULL || (int32_t)v2->f0xa0_32 < 3) {
        if (sub_140e266f0(a1->f0x20_64, a1->f0x68_32) == 0) {
            return 0;
        }
    }
    v3 = (struct s_141125940_33 *)a1->f0x10_64;
    v4 = v3->f0x9c_32;
    local_28 = *(uint128_t *)((void *)v3 + 112);
    v5 = sub_141125a10(a2, &local_28, v4);
    v6 = sub_1411259e0((uint32_t)v5);
    v7 = sub_1415698b0(a1, (uint32_t)v6, 1, 1, 0);
    return v7;
}
