#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14205fb50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140bd27a0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144efb5e0.h"

int8_t sub_14205fb50(struct s_14205fb50_0 *a1, struct s_14205fb50_1 *a2)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3, v4;

    if (a2->f0x30_8 != 2) {
        return 0;
    }
    v1 = a2->f0xfa_8;
    if ((uint8_t)sub_144efb5e0(a2->f0x20_64, v1) != 0 || v1 > 8) {
        return 0;
    }
    v2 = a1->f0x9c_32;
    v3 = sub_144ef6280(v2);
    if (v3 == 0 || ((*(uint8_t *)(v3 + 81) & 2) == 0 && (*(uint8_t *)(v3 + 221) & 2) == 0)) {
        v4 = sub_144e238f0(v2);
        if ((uint8_t)v4 == 0) {
            v4 = sub_140bd27a0(a1, a2, 0xbed9e2);
            if ((uint8_t)v4 == 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
