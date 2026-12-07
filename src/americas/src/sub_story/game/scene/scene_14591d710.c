#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14591d710.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void sub_14591d710(struct s_14591d710_0 *a1, uint64_t a2, struct s_14591d710_2 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    void *v2;
    uint128_t v3;
    v256_t v4;

    v1 = a5;
    a1->f0x238_8 = 1;
    a1->f0x30_64 = a2;
    a1->f0x23a_8 = 0;
    v2 = (void *)a1 + 80;
    *(v256_u *)v2 = *(v256_u *)a3;
    *(uint128_u *)((void *)a1 + 124) = *(uint128_u *)((void *)a3 + 44);
    *(uint128_t *)((void *)a1 + 112) = *(uint128_t *)((void *)a3 + 32);
    v3 = *(uint128_u *)((void *)a3 + 60);
    *(uint128_u *)((void *)a1 + 152) = *(uint128_u *)((void *)a3 + 72);
    *(uint128_u *)((void *)a1 + 140) = v3;
    *(v256_u *)((void *)a1 + 168) = *(v256_u *)((void *)a3 + 88);
    v4 = *(v256_u *)((void *)a3 + 120);
    *(v256_u *)((void *)a1 + 232) = *(v256_u *)((void *)a3 + 152);
    *(v256_u *)((void *)a1 + 200) = v4;
    a1->f0x110_32 = a3->f0xc0_32;
    a1->f0x124_32 = a3->f0xd4_32;
    *(uint128_u *)((void *)a1 + 276) = *(uint128_u *)((void *)a3 + 196);
    *(uint128_u *)((void *)a1 + 296) = *(uint128_u *)((void *)a3 + 216);
    a1->f0x138_32 = a3->f0xe8_32;
    a1->f0x13c_32 = a3->f0xec_32;
    a1->f0x150_64 = a3->f0x100_64;
    *(uint128_t *)((void *)a1 + 320) = *(uint128_t *)((void *)a3 + 240);
    a1->f0x160_64 = a3->f0x110_64;
    a1->f0x168_16 = a3->f0x118_16;
    if (v2 != a3) {
        sub_145302dc0((void *)a1 + 368, a3->f0x120_64);
        sub_140872980((void *)a1 + 376, a3->f0x128_64);
    }
    memcpy((void *)a1 + 384, (void *)a3 + 304, 147);
    a1->f0x214_32 = a3->f0x1c4_32;
    a1->f0x218_32 = a3->f0x1c8_32;
    a1->f0x224_32 = a3->f0x1d4_32;
    a1->f0x21c_64 = a3->f0x1cc_64;
    a1->f0x236_8 = 0;
    a1->f0x40_64 = v1;
    a1->f0x28_64 = a4;
    return;
}
