#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145be9800.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/OverpassMedium.h"
#include "americas/src/sub_story/game/renderer/renderer_141a666a0.h"
#include "americas/src/sub_story/game/network/network_141de28d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145be9800(struct s_145be9800_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    a1->f0xec_32 = 0;
    v1 = a1->f0xf0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0xe8_32 = 0;
    a1->f0xf0_64 = 0;
    a1->f0xdc_32 = 0;
    v2 = a1->f0xe0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0xd8_32 = 0;
    a1->f0xe0_64 = 0;
    a1->f0xcc_32 = 0;
    v3 = a1->f0xd0_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0xc8_32 = 0;
    a1->f0xd0_64 = 0;
    a1->f0xbc_32 = 0;
    v4 = a1->f0xc0_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0xb8_32 = 0;
    a1->f0xc0_64 = 0;
    a1->f0xac_32 = 0;
    v5 = a1->f0xb0_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0xa8_32 = 0;
    a1->f0xb0_64 = 0;
    a1->f0x9c_32 = 0;
    v6 = a1->f0xa0_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x98_32 = 0;
    a1->f0xa0_64 = 0;
    a1->f0x8c_32 = 0;
    v7 = a1->f0x90_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x88_32 = 0;
    a1->f0x90_64 = 0;
    a1->f0x7c_32 = 0;
    v8 = a1->f0x80_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x78_32 = 0;
    a1->f0x80_64 = 0;
    a1->f0x6c_32 = 0;
    v9 = a1->f0x70_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x68_32 = 0;
    a1->f0x70_64 = 0;
    sub_141a66d00((void *)a1 + 88);
    sub_145be99e0((void *)a1 + 72);
    sub_141de28d0((void *)a1 + 56);
    a1->f0x2c_32 = 0;
    v10 = a1->f0x30_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x1c_32 = 0;
    v11 = a1->f0x20_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    sub_141a66d00((void *)a1 + 8); return;
}

void sub_145be99e0(struct s_145be99e0_0 *a1)
{
    struct s_1403c9020_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1403c9020_0 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            sub_1403c9020(v1);
            v1 = (void *)v1 + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (struct s_1403c9020_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
