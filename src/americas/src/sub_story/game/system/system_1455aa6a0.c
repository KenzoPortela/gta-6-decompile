#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1455aa6a0.h"
#include "americas/src/sub_story/game/audio/audio_1400931e0.h"
#include "americas/src/sub_story/game/system/system_140f2c460.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"

void sub_1455aa6a0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint32_t v3;

    v1 = (uint64_t)a1 << 3;
    v2 = *(uint64_u *)&g_1471bfb08 + v1;
    *(uint64_u *)v2 = (*(uint64_u *)v2 & 0xfffffe00000fffff) | ((uint64_t)(a2 & 0x1fffff) << 20);
    v3 = a2 % 3;
    *(uint64_u *)(*(uint64_u *)&g_1471bfb10 + v1) = ((uint32_t)lshr64(*(uint64_u *)(*(uint64_u *)&g_1471bfcc0 + ((uint64_t)(a2 / 3) << 3)), (uint8_t)(v3 + ((uint64_t)(v3 * 5) << 2))) << 4) & 0x1fffff0;
    return;
}
