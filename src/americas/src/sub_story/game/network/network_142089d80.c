#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142089d80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/task/ai_144fe1540.h"

void sub_142089d80(struct s_142089d80_0 *a1)
{
    if (a1->f0x932_16 != 0) {
        sub_144fe1540(*(uint64_u *)&g_14a95dee0 + 0x20ba0, a1->f0x930_32);
        a1->f0x930_32 = 0;
    }
    if (a1->f0x936_16 != 0) {
        sub_144fe1540(*(uint64_u *)&g_14a95dee0 + 0x20ba0, a1->f0x934_32);
        a1->f0x934_32 = 0;
    }
    return;
}
