#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1402768f0.h"

void sub_1402768f0(struct s_1402768f0_0 *a1, uint32_t a2, uint64_t a3)
{
    int32_t v1;

    v1 = a1->f0x598_32;
    if (v1 != 8) {
        a1->f0x598_32 = v1 + 1;
        *(uint64_u *)((void *)a1 + ((int64_t)v1 << 3) + 1368) = a2 | (a3 << 32);
    }
    return;
}
