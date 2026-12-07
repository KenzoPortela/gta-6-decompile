#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14396b4d0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/system/system_14037e0f0.h"
#include "americas/src/sub_story/game/task/ai_144fe1540.h"

void sub_14396b4d0(struct s_14396b4d0_0 *a1)
{
    if (a1->f0x2_16 != 0) {
        sub_144fe1540(*(uint64_u *)&g_14a95dee0 + 0x20ba0, a1->f0x0_32);
        a1->f0x0_32 = 0;
    }
    return;
}
