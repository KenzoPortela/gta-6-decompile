#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d52470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140a4e4b0.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/peds/peds_1454387b0.h"

void sub_142d52470(struct s_142d52470_0 *a1, struct s_142d52470_1 *a2)
{
    if (sub_142d482d0(a1) != (uint64_t)a2) {
        return;
    }
    if ((uint8_t)sub_1454387b0(a1->f0x9c_32) != 0) {
        if (sub_144dd30d0(a2->f0x9c_32) != 0) {
            if ((uint8_t)sub_142d47e30(a1->f0x9c_32, 5, *(uint32_u *)&g_14a94b2d4) != 0) {
                sub_142d47e70(5, &g_146370868, &g_14637086c, &g_146370870, a1, a2);
            }
        }
    }
    return;
}
