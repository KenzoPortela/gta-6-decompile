#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142ac63a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

void sub_142ac63a0(uint64_t a1, struct s_142ac63a0_1 *a2)
{
    uint64_t v1;
    void *v2;

    if (a2 != NULL) {
        v1 = 36;
        do {
            v2 = (void *)a2 + v1;
            *(v256_u *)(v2 - 36) = v256(0, 0, 0, 0);
            *(uint64_u *)(v2 - 4) = 0;
            v1 = v1 + 40;
        } while (v1 != 196);
        a2->f0xa0_32 = 0;
    }
    return;
}
