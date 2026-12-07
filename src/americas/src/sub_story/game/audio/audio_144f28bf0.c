#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f28bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"

void sub_144f28bf0(struct s_144f28bf0_0 *a1, uint64_t a2)
{
    int32_t v1;
    uint64_t v2, v6, v7, v9;
    uint16_t v3;
    void *v4, *v5;
    uint8_t v8;

    a1->f0xc34_32 = 0;
    *(uint128_u *)((void *)a1 + 3108) = 0;
    v1 = *(uint32_u *)&g_14760b030;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = a1->f0xcf8_16;
        v4 = (void *)&g_14760b040;
        v5 = (void *)a1 + 8;
        v6 = 0;
        do {
            v7 = 0;
            do {
                v8 = (uint8_t)sub_144f28cd0(a1->f0xc80_64, v3, *(uint32_u *)(v4 + (v7 << 2)));
                *(uint8_t *)(v5 + v7) = v8;
                v9 = (uint64_t)a1 + v7 + 3108;
                *(uint8_t *)v9 = *(uint8_t *)v9 | (v8 != 255);
                v7 = v7 + 1;
            } while (v7 != 20);
            v6 = v6 + 1;
            v5 = v5 + 20;
            v4 = v4 + 80;
        } while (v6 != v1);
        if (__builtin_expect(!!(v1 > 154), 0)) {
            return;
        }
        v2 = v1;
        a2 = __clobbered_rdx;
    }
    memset((void *)a1 + (uint32_t)(v2 << 2) * 5 + 8, (a2 & 0xffffffffffffff00) | 255, (uint32_t)(((uint64_t)((154 - (uint32_t)v2) * 5) << 2) + 20)); return;
}
