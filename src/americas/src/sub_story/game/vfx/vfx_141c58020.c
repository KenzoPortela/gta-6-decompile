#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141c58020.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/task/ai_144fe1540.h"

void sub_141c58020(struct s_141c58020_0 *a1)
{
    if (a1->f0x2e_16 != 0) {
        sub_144fe1540(*(uint64_u *)&g_14a95dee0 + 0x20ba0, a1->f0x2c_32);
        a1->f0x2c_32 = 0;
    }
    a1->f0x31_8 = 0;
    return;
}
