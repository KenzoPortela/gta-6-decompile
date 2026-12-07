#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1406ad5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453722e0.h"

void sub_1406ad5e0(struct s_1402c6290_0 *a1, uint64_t a2, uint128_t a3, struct class_1461fa1c0 *a4)
{
    void *v1, *v5;
    v256_t v2, v3, v4;
    uint64_t v6, v7, v8;

    v1 = (void *)a4 + 16;
    sub_1402c6290(a1, (void *)a4 + 656, a2, a3, v1);
    v2 = *(v256_u *)((void *)a4 + 480);
    v3 = *(v256_u *)((void *)a4 + 416);
    v4 = *(v256_u *)((void *)a4 + 448);
    v5 = (void *)a4 + 0x2cb0;
    *(v256_u *)v5 = *(v256_u *)((void *)a4 + 384);
    *(v256_u *)((void *)a4 + 0x2cf0) = v2;
    *(v256_u *)((void *)a4 + 0x2d10) = *(v256_u *)((void *)a4 + 512);
    *(v256_u *)((void *)a4 + 0x2d30) = v3;
    *(v256_u *)((void *)a4 + 0x2d50) = v4;
    memcpy((void *)a4 + 0x2d70, v5, 192);
    sub_1453722e0(a4->f0x20_64);
    sub_145191270(v1, (void *)a4 + 0x2e30);
    a4->f0x4350_32 = a3;
    a4->f0x4354_32 = 0;
    v6 = *(uint64_u *)(a4->f0x40_64 + 8) + 112;
    *(uint128_t *)v6 = v_shuffle32x4(0, *(uint128_u *)v6, 0, 1, 2, 7);
    v7 = *(uint64_u *)(a4->f0x40_64 + 8) + 128;
    *(uint128_t *)v7 = v_shuffle32x4(0, *(uint128_u *)v7, 0, 1, 2, 7);
    v8 = *(uint64_u *)(a4->f0x40_64 + 8) + 144;
    *(uint128_t *)v8 = v_shuffle32x4(0, *(uint128_u *)v8, 0, 1, 2, 7);
    return;
}
