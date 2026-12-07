#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145462450.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/task/ai_144fe1540.h"

void sub_145462450(struct s_145462450_0 *a1)
{
    if (a1->f0xa72_16 != 0) {
        sub_144fe1540(*(uint64_u *)&g_14a95dee0 + 0x20ba0, a1->f0xa70_32);
        a1->f0xa70_32 = 0;
        a1->f0xa74_8 = 0;
    }
    return;
}
