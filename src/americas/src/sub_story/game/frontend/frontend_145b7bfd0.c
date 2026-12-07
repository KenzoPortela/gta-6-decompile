#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7bfd0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d90190.h"
#include "americas/src/sub_story/game/audio/audio_1425af050.h"

void sub_145b7bfd0(void)
{
    *(uint64_u *)&g_14764f2d0 = 0x3f004dce3f800000;
    *(uint64_u *)((void *)&g_14764f2d0 + 8) = 0x39c838003c158000;
    *(uint32_u *)&g_14764f2e0 = 0x3f000000;
    *(uint64_u *)&g_14764f2e4 = 0x39b60b614533f000;
    *(uint32_u *)&g_14764f2ec = 0x3fb4ce08;
    memset(*(uint64_u *)&g_14764f2a8, 0, (uint64_t)*(uint32_u *)&g_14764f2a4 << 2);
    memset(*(uint64_u *)&g_14764f2b8, 0, (uint64_t)*(uint32_u *)&g_14764f2b4 << 2);
    memset(*(uint64_u *)&g_14764f2c8, 0, (uint64_t)*(uint32_u *)&g_14764f2c4 << 2);
    memset(&g_14764f160, 0, 276);
    *(uint8_t *)&g_14764f2f1 = 0;
    return;
}
