#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14555b2c0.h"
#include "americas/src/sub_story/game/audio/audio_1400931e0.h"

void sub_14555b2c0(uint64_t a1, uint64_t a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7;

    v1 = a2 + a1;
    if (v1 > (uint32_t)a1) {
        v2 = (uint64_t)a3 << 62;
        v3 = a4 != 0 ? (uint64_t)0x8000000000000000 : 0;
        v4 = (uint32_t)a1;
        do {
            v5 = v4 << 3;
            v6 = *(uint64_u *)&g_1471bfb08 + v5;
            *(uint64_u *)v6 = (*(uint64_u *)v6 & 0xbfffffffffffffff) | v2;
            v7 = *(uint64_u *)&g_1471bfb08 + v5;
            *(uint64_u *)v7 = (*(uint64_u *)v7 & 0x7fffffffffffffff) | v3;
            v4 = v4 + 1;
        } while (v1 != v4);
    }
    sub_1400931e0((uint32_t)a1, (uint32_t)a2); return;
}
