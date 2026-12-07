#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1450c1550.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/peds/peds_14042e750.h"

int32_t sub_1450c1550(uint64_t a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint16_t v3;
    void *v4, *v7;
    uint32_t v5, v6, v8, v9;

    v1 = a2;
    if (*(uint32_u *)&g_14ab73a90 <= a2) {
        __trap("bp");
    }
    if (*(uint32_u *)&g_14ab73a88 < a1) {
        __trap("bp");
    }
    if (a1 != 0) {
        if ((uint8_t)sub_1450c1610(a2) == 0) {
            v2 = *(uint64_u *)&g_14ab73aa0 + v1 * 0x8ad0;
            v3 = *(uint16_u *)(v2 + 0x8ac8);
            v4 = (void *)(*(uint32_u *)&g_14ab73a88 * v3 + *(uint64_u *)(v2 + 0x8ab8));
            v5 = atomic_add32((uint64_t)&g_1468b6cb8, 1);
            v6 = v5 + 1;
            v7 = (void *)(v2 + ((uint64_t)v3 << 2));
            *(uint32_u *)(v7 + 0x6208) = v6;
            v8 = atomic_add32((uint64_t)&g_1468b6cbc, 1);
            v9 = v8 + 1;
            *(uint32_u *)(v7 + 0x7608) = v9;
            memset(v4, 0, a1);
            return (uint32_t)v3;
        }
    }
    return (v1 & 0xffffffffffff0000) | 0xffff;
}

int8_t sub_1450c1610(uint32_t a1)
{
    return *(uint16_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1 * 0x8ad0 + 0x8aac) == 0;
}
