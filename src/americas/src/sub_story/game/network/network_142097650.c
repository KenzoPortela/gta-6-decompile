#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142097650.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"

int32_t sub_142097650(void)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(*(uint8_t *)&g_14abbe2e0 != 0), 0)) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v2 = sub_144f7b6a0();
        v1 = (uint8_t)v2 == 0 ? (uint32_t)*(uint8_t *)&g_14abbe2e1 : 1;
    }
    return v1;
}
