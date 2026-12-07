#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140dcd960.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145530cd0.h"
#include "americas/src/sub_story/game/peds/peds_1456ccaa0.h"

void sub_140dcd960(struct s_140dcd960_0 *a1)
{
    v256_t v1, v2;
    uint64_t v3, v4;
    uint128_t v5;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[80];

    a1->f0x50_64 = 0;
    sub_144e2cc80(local_78);
    v1 = *(v256_u *)local_78;
    v2 = *(v256_u *)&local_78[48];
    *(v256_u *)((void *)a1 + 32) = *(v256_u *)&local_78[32];
    *(v256_u *)a1 = v1;
    *(v256_u *)((void *)a1 + 48) = v2;
    *(uint128_t *)local_78 = 0;
    sub_140dcdb70((void *)a1 + 88, local_78);
    *(uint32_u *)&local_78[4] = 0;
    v3 = *(uint64_u *)&local_78[8];
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint128_t *)local_78 = 0;
    sub_140dcda90((void *)a1 + 104, local_78);
    *(uint32_u *)&local_78[4] = 0;
    v4 = *(uint64_u *)&local_78[8];
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0xae_16 = 256;
    if (a1->f0xaa_8 == 1) {
        local_88 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        local_98 = *(uint128_u *)((void *)a1 + 156);
        v5 = *(uint128_t *)((void *)a1 + 144);
        local_b8 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        local_a8 = v5;
        sub_144e2cd30(a1, &local_b8, &local_a8, &local_98, &local_88);
    }
    return;
}

struct s_140dcda90_0 *sub_140dcda90(struct s_140dcda90_0 *a1, struct s_140dcda90_1 *a2)
{
    uint64_t v1, v4;
    uint32_t v2, v3;

    if ((void *)a2 == a1) {
        return a1;
    }
    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = a2->f0x4_32;
    v3 = a2->f0x0_32;
    if (((v3 != 0) | (v2 == 0)) != 1) {
        sub_145530cd0(a1, v2);
        memcpy(a1->f0x8_64, a2->f0x8_64, (uint64_t)a2->f0x4_32 << 2);
        v4 = a1->f0x8_64;
        a1->f0x0_64 = a2->f0x0_64;
        a2->f0x0_64 = 0;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    } else {
        a1->f0x0_32 = v3;
        a1->f0x4_32 = v2;
        a2->f0x4_32 = 0;
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return a1;
}

struct s_140dcdb70_0 *sub_140dcdb70(struct s_140dcdb70_0 *a1, struct s_140dcdb70_1 *a2)
{
    uint64_t v1, v4;
    uint32_t v2, v3;

    if ((void *)a2 == a1) {
        return a1;
    }
    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = a2->f0x4_32;
    v3 = a2->f0x0_32;
    if (((v3 != 0) | (v2 == 0)) != 1) {
        sub_1456ccaa0(a1, v2);
        memcpy(a1->f0x8_64, a2->f0x8_64, (uint64_t)a2->f0x4_32 << 6);
        v4 = a1->f0x8_64;
        a1->f0x0_64 = a2->f0x0_64;
        a2->f0x0_64 = 0;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    } else {
        a1->f0x0_32 = v3;
        a1->f0x4_32 = v2;
        a2->f0x4_32 = 0;
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return a1;
}
