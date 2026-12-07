#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a654b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140677ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ec6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140733450.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140ee72b0.h"
#include "americas/src/sub_story/game/vfx/vfx_14282f350.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145a654b0(void)
{
    sub_145a65590();
    sub_145a654d0();
    sub_145a65510();
    sub_145a654e0(); return;
}

void sub_145a654d0(void)
{
    sub_145a65550(); return;
}

void sub_145a654e0(void)
{
    uint32_t v1;

    *(uint32_u *)&g_1499aaba0 = ~*(uint32_u *)&g_1499aaba0 & 0x15;
    v1 = ~*(uint32_u *)&g_1499aaba4 & 0xa;
    *(uint32_u *)&g_1499aaba4 = v1;
    return;
}

void sub_145a65510(void)
{
    *(uint32_u *)&g_1499aaa3c = ~*(uint32_u *)&g_1499aaa3c & 0x30;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994(); return;
    }
    return;
}

void sub_145a65550(void)
{
    *(uint64_u *)&g_1478afb68 = *(uint64_u *)&g_1478afb68 | 0x16b04;
    *(uint8_t *)&g_1478afb70 = *(uint8_t *)&g_1478afb70 | 0xa9;
    *(uint16_u *)&g_1478afb78 = *(uint16_u *)&g_1478afb78 | 0x9050;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994(); return;
    }
    return;
}

void sub_145a65590(void)
{
    v256_t v1, v2, v3, v4;

    v1 = *(v256_t *)&g_14617a6a0;
    v2 = *(v256_t *)&g_14617a6c0;
    v3 = *(v256_t *)&g_14617a6e0;
    *(uint64_u *)&g_1499aa910 = 0x40000080;
    *(uint64_u *)&g_1499aa918 = 0xb4150000080;
    *(v256_u *)&g_1499aa940 = v1;
    v4 = *(v256_t *)&g_14617a700;
    *(v256_u *)&g_1499aa960 = v2;
    *(uint64_u *)&g_1499aa980 = 0xb41d0000080;
    *(v256_u *)&g_1499aa988 = v3;
    *(uint64_u *)&g_1499aa9a8 = 0xb4001000000;
    *(uint64_u *)&g_1499aa9b0 = 0x200040000080;
    *(v256_u *)&g_1499aa920 = v4;
    *(uint64_u *)&g_1499aa9b8 = 0x400000000000;
    return;
}
