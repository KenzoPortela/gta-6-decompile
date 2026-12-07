#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141ddf670.h"

void sub_141ddf670(void)
{
    *(uint64_u *)&g_147c32a10 = 0x40a000003f800000;
    *(uint64_u *)((void *)&g_147c32a10 + 8) = 0x41f000003f800000;
    *(uint32_u *)&g_147c32a20 = (uint32_t)as_u128(tanf(0.5235988f));
    *(uint32_u *)&g_147c32a24 = (uint32_t)as_u128(tanf(0.17453292f));
    *(uint32_u *)&g_147c32a28 = 0x3dcccccd;
    return;
}
