#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eebc10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140046660.h"
#include "americas/src/sub_story/game/renderer/renderer_14200ae00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_144eebc10(uint8_t a1)
{
    uint64_t v1;

    v1 = sub_144eebc80();
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    return (void *)((a1 != 0 ? (uint64_t)&g_148420a80 : (uint64_t)&g_148420a60) + (((uint32_t)v1 ^ ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) != 0)) << 4));
}

int32_t sub_144eebc80(void)
{
    return *(uint32_u *)&g_14840d8a4;
}
