#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443d0110.h"
#include "americas/src/sub_story/game/audio/audio_1400087f0.h"
#include "americas/src/sub_story/game/audio/audio_140202a70.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/audio/audio_141d0b7a0.h"
#include "americas/src/sub_story/game/audio/audio_1455532c0.h"
#include "americas/src/sub_story/game/audio/audio_1458f4f80.h"

void sub_1443d0110(void)
{
    uint32_t v1, v5;
    void *v2, *v3;
    uint64_t v4;

    sub_1455532c0(&g_149c60d00);
    v1 = *(uint32_u *)&g_14a924090;
    *(uint64_u *)&g_149c60dfe = 0;
    *(uint64_u *)&g_149c60e03 = 0;
    *(uint8_t *)&g_149c60d00 = 17;
    *(uint8_t *)&g_149c60d5a = 0;
    *(uint32_u *)&g_149c60d16 = 0;
    *(uint64_u *)&g_149c60d03 = 0;
    *(uint32_u *)&g_149c60d0a = 0;
    *(ptr_u *)&g_149e50650 = (void *)&g_14aa31d00;
    v2 = (void *)sub_1458f4f80(v1 * 496, 16);
    *(ptr_u *)&g_149c60e18 = v2;
    *(uint32_u *)&g_149c60e20 = v1;
    *(uint32_u *)&g_149c60e24 = 496;
    *(uint32_u *)&g_149c60e10 = 0;
    *(uint16_u *)&g_149c60e14 = 0;
    *(uint16_u *)&g_149c60e16 = v1;
    if (v1 < 2) {
        v3 = v2;
    } else {
        v4 = (__clobbered_rdx & 0xffffffffffff0000) | 2;
        v3 = v2;
        v5 = 1;
        for (;;) {
            *(uint16_u *)v3 = v4 - 1;
            v3 = v2 + v5 * 496;
            if (v1 > (uint16_t)v4) {
                v5 = (uint16_t)v4;
                v4 = (uint32_t)v4 + 1;
            } else {
                break;
            }
        }
    }
    *(uint16_u *)v3 = 0xffff;
    return;
}
