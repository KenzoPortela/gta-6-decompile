#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458203a0.h"

void sub_1458203a0(uint64_t a1, struct s_1458203b0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1458203b0(a2); return;
}

struct s_1458203b0_0 *sub_1458203b0(struct s_1458203b0_0 *a1)
{
    a1->f0x0_64 = 0;
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    a1->f0x4d_64 = 0;
    return a1;
}
