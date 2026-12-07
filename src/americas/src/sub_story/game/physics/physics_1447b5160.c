#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447b5160.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1447b52d0_0 *sub_1447b5160(void)
{
    struct s_1447b52d0_0 *v1;

    v1 = (struct s_1447b52d0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(336, 16);
    if (v1 != NULL) {
        sub_1447b52d0(v1);
    }
    return v1;
}

void sub_1447b5190(uint64_t a1, struct s_1447b52d0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1447b52d0(a2); return;
}

uint64_t sub_1447b51a0(uint64_t a1, struct s_1447b51a0_1 *a2)
{
    struct s_1403c9020_0 *v1;
    uint32_t v2, v5;
    uint64_t v3, v6, v7, v8;
    struct s_1403c9020_0 *v4;

    sub_1403c9020((void *)a2 + 312);
    sub_1403c9020((void *)a2 + 296);
    sub_1403c9020((void *)a2 + 280);
    sub_1403c9020((void *)a2 + 264);
    v1 = (struct s_1403c9020_0 *)a2->f0xf0_64;
    v2 = a2->f0xec_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 240;
        do {
            sub_1403c9020((void *)v1 + 72);
            sub_1403c9020(v1);
            v1 = (void *)v1 + 240;
            v3 = v3 - 240;
        } while (v3 != 0);
        v1 = (struct s_1403c9020_0 *)a2->f0xf0_64;
    }
    a2->f0xec_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0xe8_32 = 0;
    a2->f0xf0_64 = 0;
    v4 = (struct s_1403c9020_0 *)a2->f0xd0_64;
    v5 = a2->f0xcc_32;
    if (v5 != 0) {
        v6 = (uint64_t)v5 * 80;
        do {
            sub_1403c9020(v4);
            v4 = (void *)v4 + 80;
            v6 = v6 - 80;
        } while (v6 != 0);
        v4 = (struct s_1403c9020_0 *)a2->f0xd0_64;
    }
    a2->f0xcc_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    a2->f0xc8_32 = 0;
    a2->f0xd0_64 = 0;
    if (a2->f0x4a_16 != 0) {
        v7 = a2->f0x40_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (a2->f0x3a_16 != 0) {
        v8 = a2->f0x30_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    return sub_1403c9020((void *)a2 + 8);
}

struct s_1447b52d0_0 *sub_1447b52d0(struct s_1447b52d0_0 *a1)
{
    a1->f0x0_8 = 0;
    sub_1401bd1f0((void *)a1 + 8, 0, 0);
    a1->f0x18_8 = 1;
    a1->f0x19_32 = 0;
    a1->f0x1d_8 = 0;
    a1->f0x20_32 = 0x3c23d70a;
    a1->f0x28_8 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    *(uint128_u *)((void *)a1 + 44) = 0;
    a1->f0x50_64 = 2;
    *(uint64_u *)((void *)a1 + 96) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 104) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 112) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 120) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 128) = 0x4200000042000000;
    *(uint64_u *)((void *)a1 + 136) = 0x4200000042000000;
    a1->f0x90_8 = 1;
    *(uint128_t *)((void *)a1 + 160) = 0;
    a1->f0xb0_16 = 257;
    a1->f0xb8_32 = 0x3f800000;
    a1->f0xc0_32 = 0x8cd31456;
    *(uint128_u *)((void *)a1 + 200) = 0;
    a1->f0xd8_64 = 0x3d4ccccd3d4ccccd;
    a1->f0xe0_32 = 0x3d4ccccd;
    a1->f0xf8_8 = 0;
    *(uint128_u *)((void *)a1 + 232) = 0;
    a1->f0xfc_64 = 0x3fe0000000000000;
    a1->f0x104_16 = 255;
    sub_1401bd1f0((void *)a1 + 264, 0, 0);
    sub_1401bd1f0((void *)a1 + 280, 0, 0);
    sub_1401bd1f0((void *)a1 + 296, 0, 0);
    sub_1401bd1f0((void *)a1 + 312, 0, 0);
    a1->f0x148_32 = 0;
    return a1;
}
