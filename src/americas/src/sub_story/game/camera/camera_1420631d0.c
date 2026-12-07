#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1420631d0.h"
#include "americas/src/sub_story/game/audio/audio_1411c3d80.h"

void sub_1420631d0(uint64_t a1, struct s_1420631d0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0xf8_32 = 0;
        *(uint128_u *)((void *)a2 + 216) = 0;
        *(v256_u *)((void *)a2 + 368) = v256(0, 0, 0, 0);
        sub_1411c4310((void *)a2 + 432);
        a2->f0x1e4_32 = 0;
    }
    return;
}
