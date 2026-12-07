#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140aee160.h"

struct s_140aee160_0 *sub_140aee160(struct s_140aee160_0 *a1)
{
    uint64_t v1, v3, v5, v7, v9;
    void *v2, *v4, *v6, *v8, *v10;

    v1 = 105;
    do {
        v2 = (void *)a1 + v1;
        *(uint128_t *)(v2 - 73) = 0;
        *(uint64_u *)(v2 - 57) = 0;
        *(uint128_t *)(v2 - 25) = 0;
        *(uint32_u *)(v2 - 5) = 0x1000001;
        *(uint16_u *)(v2 - 1) = 1;
        v1 = v1 + 112;
    } while (v1 != 5705);
    a1->f0x15e8_32 = 0;
    a1->f0x15e0_64 = 0;
    a1->f0x15f8_64 = (uint64_t)a1 + 5632;
    a1->f0x15f0_64 = 64;
    a1->f0x3c08_64 = 127;
    a1->f0x3c00_64 = 0xffffffff00000000;
    a1->f0x3c10_32 = 0;
    a1->f0x3c1c_32 = 1000;
    v3 = 0x3c28;
    do {
        v4 = (void *)a1 + v3;
        *(uint64_u *)(v4 - 8) = 0;
        *(uint32_u *)v4 = 0;
        v3 = v3 + 16;
    } while (v3 != 0x48a8);
    a1->f0x48a0_64 = 127;
    a1->f0x48a8_32 = 0;
    a1->f0x48c8_64 = 127;
    a1->f0x48c0_32 = 0;
    a1->f0x48b8_32 = a1->f0x48bc_32;
    a1->f0x48bc_32 = a1->f0x48c0_32;
    v5 = 0x48e0;
    do {
        v6 = (void *)a1 + v5;
        *(uint64_u *)(v6 - 16) = 0;
        *(uint32_u *)(v6 - 8) = 0;
        *(uint32_u *)v6 = 0xffffffff;
        v5 = v5 + 24;
    } while (v5 != 0x5ba0);
    a1->f0x5b90_64 = 127;
    a1->f0x5b98_32 = 0;
    a1->f0x5bb8_64 = 127;
    a1->f0x5bb0_32 = 0;
    a1->f0x5bac_32 = a1->f0x5bb0_32;
    a1->f0x5ba8_32 = a1->f0x5bac_32;
    v7 = 0x5c28;
    do {
        v8 = (void *)a1 + v7;
        *(uint128_u *)(v8 + 9) = 0;
        *(uint128_u *)v8 = 0;
        v7 = v7 + 136;
    } while (v7 != 0x130a8);
    a1->f0x13048_32 = 0;
    a1->f0x13040_64 = 0;
    a1->f0x13108_64 = 0;
    a1->f0x13110_32 = 0;
    *(v256_u *)((void *)a1 + 0x130d0) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 0x13050) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 0x13070) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 0x13090) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 0x130b0) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 0x130e0) = v256(0, 0, 0, 0);
    a1->f0x13100_8 = 1;
    a1->f0x13120_64 = 127;
    a1->f0x13118_64 = 0xffffffff00000000;
    a1->f0x13128_32 = 0;
    a1->f0x13134_32 = 1000;
    *(v256_u *)((void *)a1 + 0x13138) = v256(0, 0, 0, 0);
    a1->f0x13160_64 = 127;
    a1->f0x13158_64 = 0xffffffff00000000;
    a1->f0x13168_32 = 0;
    a1->f0x13174_32 = 1000;
    v9 = 0x13178;
    do {
        v10 = (void *)a1 + v9;
        *(uint64_u *)v10 = 0;
        *(uint128_u *)(v10 + 64) = 0;
        *(uint64_u *)(v10 + 80) = 0;
        *(uint128_t *)(v10 + 120) = 0;
        *(uint64_u *)(v10 + 136) = 0;
        v9 = v9 + 144;
    } while (v9 != 0x24ab8);
    a1->f0x24ac0_32 = 0;
    a1->f0x24ab8_64 = 0;
    *(v256_u *)((void *)a1 + 0x24ae0) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 0x24ac8) = v256(0, 0, 0, 0);
    a1->f0x24b00_64 = (uint64_t)a1 + 0x24b08;
    a1->f0x24af8_32 = 1;
    return a1;
}
