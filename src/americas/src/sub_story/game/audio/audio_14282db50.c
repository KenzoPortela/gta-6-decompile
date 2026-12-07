#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14282db50.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1407a6400.h"
#include "americas/src/sub_story/game/audio/audio_141d05500.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_14282db50(uint32_t a1, uint32_t a2)
{
    uint16_t v1;
    struct s_14282db50_32 *v2, *v4;
    uint64_t v3, v6, v8;
    int64_t v5;
    void *v7;
    uint32_t local_1c;

    local_1c = a1;
    sub_140004b40(&g_1478afb28);
    v1 = *(uint16_u *)&g_149e44da0;
    if (v1 == 0) {
        sub_144d9dab0(&g_1478afb28); return;
    }
    v2 = *(ptr_u *)&g_149e44d98;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 304;
        if (*(uint32_u *)((void *)v4 + v6) < a2) {
            v3 = ~v3 + v5;
            v4 = (void *)v4 + 304 + v6;
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 304 && v4->f0x0_32 == a2) {
        v7 = v4->f0xb4_32 == 0 ? (void *)&g_1462f9c60 : (void *)v4 + 180;
        v8 = a1 == 0 ? (uint64_t)&g_1462f9c60 : (uint64_t)&local_1c;
        if (*(uint32_u *)v8 != *(uint32_u *)v7) {
            ((uint64_t (*)(FD_ANYARGS))sub_141d06660)(v7, 0, 48);
            sub_141d06660(v8, 1);
        }
        v4->f0xb4_32 = a1;
    }
    sub_144d9dab0(&g_1478afb28); return;
}
