#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145d9d480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1402d9de0.h"
#include "americas/src/sub_story/game/scene/scene_1405288e0.h"
#include "americas/src/sub_story/game/peds/peds_1408e6660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1a10.h"
#include "americas/src/sub_story/game/peds/peds_143a4e7e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_1450ea720.h"
#include "americas/src/sub_story/game/network/network_1459125c0.h"

int32_t sub_145d9d480(struct class_146523ca0 *a1)
{
    uint64_t rsi;
    struct s_145d9d480_32 *v1;
    uint32_t v2;
    struct s_145d9d480_34 *v3;

    v1 = (struct s_145d9d480_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144e238f0(v1->f0x9c_32) != 0) {
        if ((uint8_t)sub_141ad1a90(a1->f0xd0_32, a1->f0x498_64) == 0) {
            if ((uint8_t)sub_143a50f40(v1, *(uint32_u *)&g_149aa3940) == 0) {
                return 0;
            }
        }
    }
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x950_32 == 4 || *(int8_t *)(a1->f0x488_64 + 1153) < 0) {
        return v2;
    }
    v3 = (struct s_145d9d480_34 *)a1->f0x498_64;
    if (v3 != NULL && v3->f0x40_32 - 1 < 2 && (v3->f0x350_8 & 1) != 0) {
        return v2;
    }
    if ((v3->f0x350_8 & 2) == 0) {
        return 0;
    }
    if (a1->f0x7fc_32 != 0 || (a1->f0x6b2_8 & 0x10) != 0) {
        return v2;
    }
    if (v3->f0x40_32 - 1 > 1) {
        return 0;
    }
    if ((uint8_t)sub_1450ea720(v1) != 0) {
        return v2;
    }
    if ((uint8_t)sub_140529280(v1->f0x9c_32) == 0) {
        return 0;
    }
    return v2;
}
