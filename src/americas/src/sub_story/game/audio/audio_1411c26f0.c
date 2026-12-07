#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411c26f0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"

void sub_1411c26f0(uint64_t a1, struct s_1411c2700_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1411c2700(a2); return;
}

struct s_1411c2700_0 *sub_1411c2700(struct s_1411c2700_0 *a1)
{
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x30_8 = 1;
    *(v256_u *)((void *)a1 + 56) = v256(0, 0, 0, 0);
    return a1;
}
