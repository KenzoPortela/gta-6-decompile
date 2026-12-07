#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a8860.h"
#include "americas/src/sub_story/game/audio/audio_140090d20.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a8640.h"

int8_t sub_1403a8860(uint8_t a1)
{
    uint8_t v1, v2, v5, v9;
    uint16_t v3, v8;
    uint64_t v4, v6, v7;

    v1 = *(uint8_t *)&g_14a9ec598;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 1;
    } else if (v1 == 1) {
        v2 = 0;
    } else {
        v3 = *(uint16_u *)&g_14926e7d8;
        if (__builtin_expect(!!(v3 == 0), 1)) {
            v4 = v1;
            v5 = 0;
        } else {
            v4 = *(uint64_u *)&g_14926e7d0;
            v6 = (uint64_t)v3 * 1072;
            v7 = 0;
            do {
                v8 = *(uint16_u *)(v4 + v7 + 1056);
                v9 = (uint8_t)v8 & 0x10;
                v5 = v9 == 0;
                if (v9 == 0) {
                    return (a1 == 16) | v5;
                }
                v7 = v7 + 1072;
            } while (v6 != v7);
        }
        v2 = (a1 == 16) | v5;
    }
    return v2;
}
