#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425a3870.h"

int32_t sub_1425a3870(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 1;
    if (v1 > 16) {
        v2 = 0xffffffff;
    } else {
        v2 = *(uint32_u *)(g_1461ff4cc + ((uint64_t)v1 << 2));
    }
    return v2;
}

int32_t sub_1425a3890(uint64_t a1, uint64_t a2)
{
    uint64_t rsi;
    uint32_t v1;

    if ((uint32_t)a1 == -1) {
        rsi = 0;
    } else {
        do {
            rsi = (rsi & 0xffffffffffffff00) | (uint8_t)((uint32_t)a1 == (uint32_t)a2);
            if (__builtin_expect(!!((uint32_t)a1 == (uint32_t)a2), 1)) {
                return rsi;
            }
            v1 = (uint32_t)sub_1425a3870(a1);
            a1 = v1;
            a2 = (uint32_t)a2;
        } while (v1 != -1);
    }
    return rsi;
}
