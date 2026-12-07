#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14054fcb0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/peds/peds_14042e750.h"

int32_t sub_14054fcb0(uint64_t a1, uint32_t a2)
{
    uint64_t rsi;
    uint64_t v1;
    uint16_t v2;

    if (*(uint32_u *)&g_14ab73a90 <= a2) {
        __trap("bp");
    }
    if (*(uint32_u *)&g_14ab73a8c < a1) {
        __trap("bp");
    }
    if (a1 != 0) {
        v1 = *(uint64_u *)&g_14ab73aa0 + (uint64_t)a2 * 0x8ad0;
        if (*(uint16_u *)(v1 + 0x8ab0) != 0) {
            v2 = *(uint16_u *)(v1 + 0x8aca);
            memset(v2 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(v1 + 0x8ac0), 0, a1);
            return (uint32_t)v2;
        }
    }
    return (rsi & 0xffffffffffff0000) | 0xffff;
}
