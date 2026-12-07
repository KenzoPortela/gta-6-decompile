#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140162420.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/task/ai_144fe1540.h"

void sub_140162420(struct s_140162420_0 *a1)
{
    if (a1->f0x22_16 != 0) {
        sub_144fe1540(*(uint64_u *)&g_14a95dee0 + 0x20ba0, a1->f0x20_32);
        a1->f0x20_32 = 0;
    }
    if (a1->f0x26_16 != 0) {
        sub_144fe1540(*(uint64_u *)&g_14a95dee0 + 0x20ba0, a1->f0x24_32);
        a1->f0x24_32 = 0;
    }
    if (a1->f0x2a_16 != 0) {
        sub_144fe1540(*(uint64_u *)&g_14a95dee0 + 0x20ba0, a1->f0x28_32);
        a1->f0x28_32 = 0;
    }
    if (a1->f0x2e_16 != 0) {
        sub_144fe1540(*(uint64_u *)&g_14a95dee0 + 0x20ba0, a1->f0x2c_32);
        a1->f0x2c_32 = 0;
    }
    if (a1->f0x32_16 != 0) {
        sub_144fe1540(*(uint64_u *)&g_14a95dee0 + 0x20ba0, a1->f0x30_32);
        a1->f0x30_32 = 0;
    }
    if (a1->f0x36_16 != 0) {
        sub_144fe1540(*(uint64_u *)&g_14a95dee0 + 0x20ba0, a1->f0x34_32);
        a1->f0x34_32 = 0;
    }
    a1->f0x38_32 = 0;
    return;
}
