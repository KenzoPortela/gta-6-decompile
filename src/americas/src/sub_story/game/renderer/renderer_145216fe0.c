#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145216fe0.h"
#include "americas/src/sub_story/game/audio/audio_1400400b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb2500.h"

void sub_145216fe0(struct s_145216fe0_0 *a1)
{
    struct s_145216fe0_32 *v1;
    int32_t v2;
    uint64_t v3, v4, v5, v6, v7;
    uint8_t v8;
    void *v9, *v10;

    v1 = (struct s_145216fe0_32 *)VCALL(a1, 36)(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x1c_32;
    if (v2 < 1) {
        return;
    }
    v3 = (int64_t)v2 << 4;
    v4 = 0;
    v5 = 0;
    do {
        v6 = sub_145217070(v1, (uint32_t)v4);
        v7 = a1->f0x300_64 + (v5 << 3);
        *(uint8_t *)(v7 + 96) = v6;
        if (v4 >= v1->f0x1c_32) {
            v8 = 0;
        } else {
            v9 = (void *)v1->f0x10_64;
            v8 = ((*(uint8_t *)(v9 + v5 + 11) & 0x70) == 32) << 1;
        }
        v10 = (void *)(v7 + 97);
        *(uint8_t *)v10 = (*(uint8_t *)v10 & 0xfd) | v8;
        v5 = v5 + 16;
        v4 = v4 + 1;
    } while (v3 != v5);
    return;
}

int8_t sub_145217070(struct s_145217070_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint8_t v3;

    if (__builtin_expect(!!(a1->f0x1c_32 <= a2), 0)) {
        v1 = 5;
    } else {
        v2 = a1->f0x10_64 + ((uint64_t)a2 << 4);
        v3 = (*(uint8_t *)(v2 + 12) >> 3) & 7;
        if (v3 != 4) {
            return v3;
        }
        v1 = ((uint32_t)*(uint8_t *)(v2 + 11) >> 4) & 7;
    }
    return *(uint8_t *)(g_1465009f8 + v1);
}
