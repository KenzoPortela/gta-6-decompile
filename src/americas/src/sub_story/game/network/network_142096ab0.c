#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142096ab0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/task/ai_144fe1540.h"

void sub_142096ab0(struct s_142096ab0_0 *a1)
{
    if (a1->f0x2_16 != 0) {
        sub_144fe1540(*(uint64_u *)&g_14a95dee0 + 0x20ba0, a1->f0x0_32);
        a1->f0x0_32 = 0;
    }
    if (a1->f0xe_16 != 0) {
        sub_144fe1540(*(uint64_u *)&g_14a95dee0 + 0x20ba0, a1->f0xc_32);
        a1->f0xc_32 = 0;
    }
    if (a1->f0x6_16 != 0) {
        sub_144fe1540(*(uint64_u *)&g_14a95dee0 + 0x20ba0, a1->f0x4_32);
        a1->f0x4_32 = 0;
    }
    if (a1->f0xa_16 != 0) {
        sub_144fe1540(*(uint64_u *)&g_14a95dee0 + 0x20ba0, a1->f0x8_32);
        a1->f0x8_32 = 0;
    }
    return;
}
