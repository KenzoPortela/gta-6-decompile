#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144101c00.h"
#include "americas/src/sub_story/game/frontend/frontend_1440ff4f0.h"
#include "americas/src/sub_story/game/audio/audio_144108a00.h"
#include "americas/src/sub_story/game/task/ai_1457f01b0.h"

void sub_144101c00(uint64_t a1)
{
    struct s_144101c00_32 *v1;

    v1 = (struct s_144101c00_32 *)sub_1457f01b0(a1);
    v1->f0x48_64 = (uint64_t)sub_144108a00;
    v1->f0x84_32 = 0x66a09a09;
    return;
}
