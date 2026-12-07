#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420cdce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1420cdce0(struct s_1420cdce0_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v8, *v11;
    uint64_t v2, v4, v5, v6;
    uint32_t v3;
    v256_t v9, v10;

    if (__builtin_expect(!!(a2 < 7), 0)) {
        v1 = (void *)a1 + 32;
    } else {
        v2 = a2;
        v1 = (void *)sub_144d9c140(16, (v2 << 4) + (v2 << 7));
    }
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 7);
        v5 = a1->f0x10_64 + 128;
        v6 = 0;
        do {
            v7 = v1 + v6;
            if (__builtin_expect(!!(v7 != NULL), 0)) {
                v8 = (void *)(v5 + v6);
                v9 = *(v256_u *)(v8 - 128);
                *(v256_u *)(v7 + 32) = *(v256_u *)(v8 - 96);
                *(v256_u *)v7 = v9;
                v10 = *(v256_u *)(v8 - 64);
                *(v256_u *)(v7 + 96) = *(v256_u *)(v8 - 32);
                *(v256_u *)(v7 + 64) = v10;
                *(uint16_u *)(v7 + 128) = *(uint16_u *)v8;
                *(uint8_t *)(v7 + 130) = *(uint8_t *)(v8 + 2);
            }
            v6 = v6 + 144;
        } while (v4 != v6);
    }
    v11 = (void *)a1->f0x10_64;
    if (__builtin_expect(!!(((v11 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v11)) == 0), 0)) {
        sub_144d9c130(v11);
    }
    a1->f0x10_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
