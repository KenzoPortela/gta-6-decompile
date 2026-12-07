#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141d89540.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"

struct s_141d89540_0 *sub_141d89540(struct s_141d89540_0 *a1, void *a2)
{
    void *v1;
    uint8_t v2, v7;
    int8_t v3;
    uint64_t v4, v9;
    uint32_t v5, v8;
    int32_t v6;

    v1 = (void *)a1 + 16;
    *(v256_u *)((void *)a1 + 176) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 144) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 112) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 80) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    a1->f0xd0_32 = 0;
    a1->f0x0_64 = (uint64_t)v1;
    a1->f0x8_64 = 0;
    if (a2 == NULL) {
        return a1;
    }
    v2 = *(uint8_t *)a2;
    v3 = v2;
    if (v2 == 0) {
        return a1;
    }
    v4 = 0;
    for (;;) {
        if (!(v3 == 0 || v3 == 46)) {
            v8 = ((uint32_t)v4 + v3) * 1025;
            a2 = a2 + 1;
            v4 = (v8 >> 6) ^ v8;
            v3 = *(uint8_t *)a2;
        } else {
            if ((uint32_t)v4 != 0) {
                v5 = v4 * 9;
                v6 = a1->f0xd0_32;
                a1->f0xd0_32 = v6 + 1;
                *(uint32_u *)((void *)a1 + ((int64_t)v6 << 2) + 16) = ((v5 >> 11) ^ v5) * 0x8001;
            }
            if (v3 != 46) break;
            a2 = a2 + 1;
            v7 = *(uint8_t *)a2;
            if (v7 == 0) break;
            v3 = v7;
            v4 = 0;
        }
    }
    v9 = (int32_t)a1->f0xd0_32;
    a1->f0x0_64 = (uint64_t)v1;
    a1->f0x8_64 = v9;
    return a1;
}
