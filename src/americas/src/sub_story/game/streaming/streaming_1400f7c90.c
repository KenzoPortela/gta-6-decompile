#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7c90.h"
#include "americas/src/sub_story/game/audio/audio_1400931e0.h"

void sub_1400f7c90(uint64_t a1, uint64_t a2)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v4, v6, v7, v8, v9;

    if (__builtin_expect(!!((uint32_t)a2 > 1), 0)) {
        v1 = a1 + 1;
        v2 = (uint64_t)(uint32_t)a2 - 1;
        for (;;) {
            v3 = *(uint64_u *)&g_1471bfb08 + ((uint64_t)(uint32_t)a1 << 3);
            v4 = *(uint64_u *)v3;
            *(uint64_u *)v3 = (v4 & 0xffffffffffff8000) | ((uint32_t)(v4 - 1) & 0x7fff);
            v5 = v1 + 1;
            v6 = *(uint64_u *)&g_1471bfb08 + ((uint64_t)v1 << 3);
            v7 = *(uint64_u *)v6;
            v8 = v2 - 1;
            *(uint64_u *)v6 = (v7 & 0xffffffffffff8000) | ((uint32_t)(v7 + 1) & 0x7fff);
            if (v2 == 1) break;
            v1 = v5;
            v2 = v8;
        }
    }
    if ((uint32_t)a2 != 0) {
        for (;;) {
            v9 = *(uint64_u *)&g_1471bfb08 + ((uint64_t)(uint32_t)a1 << 3);
            *(uint64_u *)v9 = *(uint64_u *)v9 & 0xfffffffffff07fff;
            if ((uint32_t)a2 != 1) {
                a1 = (uint32_t)a1 + 1;
                a2 = (uint32_t)a2 - 1;
            } else {
                break;
            }
        }
    }
    return;
}
