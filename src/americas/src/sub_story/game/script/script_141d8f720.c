#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141d8f720.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/script/script_14154c9a0.h"
#include "americas/src/sub_story/game/network/network_141d650f0.h"
#include "americas/src/sub_story/game/animation/profileSettingsPreset.h"
#include "americas/src/sub_story/game/script/SignOut.h"
#include "americas/src/sub_story/game/script/script_142afc550.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

void sub_141d8f720(struct s_141d8f720_0 *a1)
{
    uint64_t v1;

    if (a1->f0x40_32 != 0x31b22b23) {
        sub_14222d390(6);
        a1->f0x1a4_8 = 1;
    } else {
        sub_14222d390(8);
    }
    if (a1->f0x1b2_8 == 0) {
        a1->f0x1b2_8 = (uint8_t)sub_142931d00(sub_14154c9a0(), (void *)a1 + 80) == 0;
    }
    if (a1->f0x1ae_8 == 1) {
        sub_142930880();
        sub_141d650f0(sub_14154c9a0(), 0);
        a1->f0x1ae_8 = 0;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v1);
    sub_142afea70(a1, (uint32_t)v1);
    a1->f0x70_32 = a1->f0x74_32;
    a1->f0x74_32 = 3;
    return;
}
