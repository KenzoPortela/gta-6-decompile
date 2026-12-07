#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413da720.h"

void sub_1413da720(uint64_t a1, void *a2)
{
    uint64_t v1, v9, v11;
    uint32_t v2, v8;
    void *v3;
    v256_t v4, v5, v6, v7, v10;

    if (((uint8_t)(uint64_t)a2 & 0x1f) == 0) {
        v1 = 0;
        v2 = 0xfffffffc;
        for (;;) {
            v3 = a2 + (v1 << 1);
            v4 = *(v256_t *)v3;
            v5 = *(v256_t *)(v3 + 32);
            v6 = *(v256_t *)(v3 + 64);
            v7 = *(v256_t *)(v3 + 96);
            v8 = v2 + 4;
            __unknown("unlifted vcvtps2ph mem=rw",   a1,   v1,   trunc128_256(v4),   extract128_256(v4, 128));
            __unknown("unlifted vcvtps2ph mem=rw",   a1,   v1,   trunc128_256(v5),   extract128_256(v5, 128));
            __unknown("unlifted vcvtps2ph mem=rw",   a1,   v1,   trunc128_256(v6),   extract128_256(v6, 128));
            __unknown("unlifted vcvtps2ph mem=rw",   a1,   v1,   trunc128_256(v7),   extract128_256(v7, 128));
            if (v8 >= 169) {
                return;
            }
            v1 = v1 + 64;
            v2 = v8;
        }
    }
    v9 = 0;
    for (;;) {
        v10 = *(v256_u *)(a2 + (v9 << 2));
        __unknown("unlifted vcvtps2ph mem=rw",   v9,   a1,   trunc128_256(v10),   extract128_256(v10, 128));
        v11 = v9 + 8;
        if ((uint32_t)v9 > 1399) {
            return;
        }
        v9 = v11;
    }
}
