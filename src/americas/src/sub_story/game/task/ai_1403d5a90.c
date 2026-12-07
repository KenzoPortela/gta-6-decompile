#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403d5a90.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_1450c0f10.h"

void sub_1403d5a90(struct s_1403d5a90_0 *a1)
{
    a1->f0x15c_8 = a1->f0x15c_8 & 0xfd;
    sub_1403d5aa0((void *)a1 + 96); return;
}

void sub_1403d5aa0(struct s_1403d5aa0_0 *a1)
{
    uint64_t rdx;
    int64_t v1;

    if ((int32_t)a1->f0x30_32 >= 1) {
        v1 = 0;
        do {
            sub_1450c0fa0(*(uint64_u *)((void *)a1 + (v1 << 3) + 16), rdx);
            v1 = v1 + 1;
        } while (v1 < (int32_t)a1->f0x30_32);
    }
    return;
}
