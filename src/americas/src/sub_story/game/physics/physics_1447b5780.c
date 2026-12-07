#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447b5780.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1447b57e0_0 *sub_1447b5780(void)
{
    struct s_1447b57e0_0 *v1;

    v1 = (struct s_1447b57e0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(240, 16);
    if (v1 != NULL) {
        sub_1447b57e0(v1);
    }
    return v1;
}

void sub_1447b57b0(uint64_t a1, struct s_1447b57e0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1447b57e0(a2); return;
}

uint64_t sub_1447b57c0(uint64_t a1, struct s_1403c9020_0 *a2)
{
    sub_1403c9020((void *)a2 + 72);
    return sub_1403c9020(a2);
}

struct s_1447b57e0_0 *sub_1447b57e0(struct s_1447b57e0_0 *a1)
{
    sub_1401bd1f0(a1, "kac_UNNAMED", 11);
    *(uint128_t *)((void *)a1 + 16) = 0;
    *(uint64_u *)((void *)a1 + 32) = 0;
    *(uint64_u *)((void *)a1 + 40) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 48) = 0x3d4ccccd3d4ccccd;
    *(uint64_u *)((void *)a1 + 56) = 0x3d4ccccd3d4ccccd;
    a1->f0x40_8 = 0;
    sub_1401bd1f0((void *)a1 + 72, 0, 0);
    a1->f0x78_64 = 0;
    *(v256_u *)((void *)a1 + 88) = v256(0, 0, 0, 0);
    a1->f0x80_64 = 0xbf800000bf800000;
    a1->f0x88_32 = 0;
    a1->f0x8c_8 = 1;
    *(uint64_u *)((void *)a1 + 144) = 0x38d1b71738d1b717;
    *(uint64_u *)((void *)a1 + 152) = 0x38d1b71738d1b717;
    *(uint64_u *)((void *)a1 + 160) = 0x38d1b71738d1b717;
    *(uint64_u *)((void *)a1 + 168) = 0x38d1b71738d1b717;
    *(v256_u *)((void *)a1 + 176) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 192) = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 224) = 0xbf800000bf800000;
    *(uint64_u *)((void *)a1 + 232) = 0xbf80000000000000;
    return a1;
}
