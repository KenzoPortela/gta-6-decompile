#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14580caf0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"

void sub_14580caf0(uint64_t a1, struct s_14580cb00_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14580cb00(a2); return;
}

struct s_14580cb00_0 *sub_14580cb00(struct s_14580cb00_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x4_8 = 0;
    *(v256_u *)((void *)a1 + 8) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 40) = v256(0, 0, 0, 0);
    return a1;
}
