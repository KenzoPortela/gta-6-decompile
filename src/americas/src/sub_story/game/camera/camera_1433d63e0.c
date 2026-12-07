#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1433d63e0.h"
#include "americas/src/sub_story/game/audio/audio_140291a00.h"

uint128_t sub_1433d63e0(uint128_t a1, struct s_1433d63e0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        *(uint64_u *)((void *)a2 + 8) = 0x100000000;
        *(uint64_u *)((void *)a2 + 16) = 1;
        a2->f0x18_32 = 0xbf800000;
        a1 = u128(0x1, 0x100000000);
    }
    return a1;
}
