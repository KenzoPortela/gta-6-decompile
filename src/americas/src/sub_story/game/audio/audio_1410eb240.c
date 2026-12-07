#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410eb240.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"

void sub_1410eb240(uint64_t a1, struct s_1410eb250_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1410eb250(a2); return;
}

struct s_1410eb250_0 *sub_1410eb250(struct s_1410eb250_0 *a1)
{
    a1->f0x0_32 = 0x3f800000;
    a1->f0x18_32 = 0;
    *(uint128_u *)((void *)a1 + 8) = 0;
    return a1;
}
