#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143d58810.h"
#include "americas/src/sub_story/game/task/ai_140999a40.h"
#include "americas/src/sub_story/game/physics/physics_1424e6b90.h"

void sub_143d58810(struct s_143d58810_0 *a1, uint64_t a2, uint64_t a3)
{
    if (a1->f0x80_32 != (uint32_t)a2) {
        if (a1->f0x93_8 == 1) {
            sub_140999d20(a1, (void *)a1 + 96, (a3 & 0xffffffffffffff00) | 1);
            a2 = (uint32_t)a2;
        }
    }
    a1->f0x80_32 = a2;
    a1->f0x90_8 = 1;
    return;
}
