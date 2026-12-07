#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144331a10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/system/system_14047ce60.h"
#include "americas/src/sub_story/game/peds/peds_1404ae8f0.h"
#include "americas/src/sub_story/game/peds/peds_1408dc300.h"
#include "americas/src/sub_story/game/renderer/renderer_1417754e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1450e55f0.h"

int32_t class_1465d2520__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    uint64_t v1;
    bool v2;
    struct s_144331a10_32 *v3;
    uint8_t local_78[44];

    v1 = sub_144e6ea00(a2, 0);
    if (v1 == 0) {
        return 0;
    }
    v2 = sub_14047ce60(a2, 1) != 0;
    sub_1450e5730(local_78);
    *(uint64_u *)&local_78[16] = v1;
    *(uint32_u *)&local_78[24] = 0x41c80000;
    *(uint32_u *)&local_78[40] = *(uint32_u *)&local_78[40] | v2;
    v3 = (struct s_144331a10_32 *)sub_141775ab0(*(uint64_u *)&g_14ab5cdf8, local_78);
    if (v3 != NULL) {
        if ((uint8_t)sub_1404af040(v3->f0xcc_32, v3->f0x360_32) != 0) {
            if ((uint8_t)sub_1408dc300(v3) != 0) {
                return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
            }
        }
    }
    return 0;
}
