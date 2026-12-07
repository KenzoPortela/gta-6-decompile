#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411ceeb0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"

uint64_t sub_1411ceeb0(struct s_1411ceec0_0 *a1)
{
    return sub_1411ceec0(a1);
}

uint64_t sub_1411ceec0(struct s_1411ceec0_0 *a1)
{
    uint8_t v1;
    uint64_t v2;
    struct s_1411ceec0_32 *v3;
    uint32_t v4, v5, v6, v7, v9;
    void *v8;
    uint16_t v10;

    v1 = a1->f0x13_8;
    v2 = ((uint64_t)a1->f0x12_8 << 3) + 88;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v3 = (void *)a1 + (int32_t)a1->f0x24_32 + 36;
        v4 = v1;
        for (;;) {
            v5 = v3->f0xc_32;
            v2 = (uint32_t)v2 + v5;
            v3 = (void *)v3 + v5;
            v6 = v4 - 1;
            if (v4 == 1) break;
            v4 = v6;
        }
    }
    v7 = a1->f0x50_32;
    v8 = (void *)a1 + (int32_t)a1->f0x54_32 + 84;
    v9 = v7;
    while (v9 != 0) {
        v10 = *(uint16_u *)v8;
        v2 = (uint32_t)v2 + v10;
        v8 = v8 + v10;
        v9 = v9 - 1;
    }
    return v2;
}
