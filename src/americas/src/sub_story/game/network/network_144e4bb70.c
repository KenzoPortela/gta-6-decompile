#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144e4bb70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1413001c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/network/network_144e4bbe0.h"

void sub_144e4bb70(struct s_144e4bb70_0 *a1)
{
    uint32_t v1, v2;

    a1->f0x160_8 = 0;
    v1 = a1->f0x15c_32;
    if (v1 != 0) {
        v2 = *(uint32_u *)&g_149276d3c;
        if ((uint32_t)sub_144dc06c0(v1) <= 1499) {
            if ((uint8_t)sub_144e4bbe0() == 0) {
                if (v2 == 0) {
                    return;
                }
                if ((uint8_t)sub_144e3f230(v1, v2) != 0) {
                    return;
                }
            }
        }
    }
    a1->f0x15c_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x160_8 = 1;
    return;
}
