#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1448fb2c0.h"
#include "americas/src/sub_story/game/text/text_1418a2810.h"
#include "americas/src/sub_story/game/network/network_141b2dfb0.h"
#include "americas/src/sub_story/game/network/network_141b4c0c0.h"
#include "americas/src/sub_story/game/text/text_145e83f20.h"

void class_146698380::vf17(uint32_t a2, struct s_1418a2810_1 *a3)
{
    if (__builtin_expect(!!(a2 > 3), 0)) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        ((uint64_t (*)(FD_ANYARGS))sub_141b4c0c0)(this, a3->f0x0_32, a3->f0x8_64, &g_14676e940); return;
    case 1:
        ((uint64_t (*)(FD_ANYARGS))sub_145e83f20)(this, a3->f0x0_32, a3->f0x8_64, &g_14676e940); return;
    case 2:
        ((void (*)(FD_ANYARGS))sub_141b2dfb0)(this, a3->f0x0_32, a3->f0x8_64, &g_14676e940); return;
    case 3:
        sub_1418a2810(this, a3); return;
    default:
        __unreachable();
    }
}
