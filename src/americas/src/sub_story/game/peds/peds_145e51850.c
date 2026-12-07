#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e51850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1405e8bc0.h"
#include "americas/src/sub_story/game/peds/peds_141153750.h"
#include "americas/src/sub_story/game/peds/peds_141153790.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a98f0.h"
#include "americas/src/sub_story/game/peds/peds_141a0ea10.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145e51850(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v2;
    uint32_t local_7c;
    uint8_t local_78[62];

    if (a2 > 24) {
        return 0;
    }
    if (sub_1415a98f0(a1) == 0) {
        v1 = 0;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
        sub_1411538f0(local_78);
        *(uint32_u *)&local_78[56] = v2;
        sub_144f61e80(&local_7c);
        *(uint32_u *)local_78 = local_7c;
        *(uint32_u *)&local_78[48] = a1;
        *(uint8_t *)&local_78[61] = a3;
        v1 = (uint32_t)sub_141a0ea10(&g_14ab5ce68, local_78);
        sub_141153750(local_78);
    }
    return v1;
}
