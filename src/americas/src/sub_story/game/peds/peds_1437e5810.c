#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437e5810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/peds/peds_141476170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145224180.h"

void sub_1437e5810(void *a1, struct s_1437e5810_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint16_t a8)
{
    uint64_t v1, v2, v3;
    uint16_t v4;
    struct s_1414761d0_0 *v5, *v7;
    uint8_t v6;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    local_48 = a4;
    local_50 = a3;
    v5 = *(ptr_u *)a1;
    if (v5 != NULL) {
        sub_145224180(v5);
    }
    if (a2 == NULL) {
        v6 = 0;
    } else {
        v6 = a2->f0x30_8 == 4;
    }
    v7 = (struct s_1414761d0_0 *)sub_144f97130(240);
    sub_1437e58d0(v7, a3, a4, v1, v2, v3, v4, v6);
    *(ptr_u *)a1 = v7;
    sub_1414761d0(v7, a2); return;
}

struct s_1437e58d0_0 *sub_1437e58d0(struct s_1437e58d0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint16_t a7, uint8_t a8)
{
    uint8_t v1;
    uint16_t v2;
    uint128_t v3;
    void *v4;
    uint32_t v5;
    uint64_t v6;

    v1 = a8;
    v2 = a7;
    v3 = ((uint128_t)a6 << 64) | a5;
    a1->f0x0_32 = 0;
    *(v256_u *)&a1->f0x8_32 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 40) = v256(0, 0, 0, 0);
    a1->f0x48_64 = 0x8000000080000000;
    a1->f0x50_32 = 0x80000000;
    a1->f0x58_64 = a2;
    a1->f0x60_64 = a3;
    a1->f0x68_64 = a4;
    *(uint128_u *)((void *)a1 + 112) = v3;
    a1->f0x90_64 = 0;
    *(uint128_u *)((void *)a1 + 128) = 0;
    a1->f0xa0_64 = 127;
    a1->f0x98_64 = 0xffffffff00000000;
    a1->f0xa8_32 = 0;
    a1->f0xb4_32 = 1000;
    a1->f0xb8_16 = v2;
    a1->f0xbc_64 = 0xffffffffffffffff;
    a1->f0xc4_32 = 0xffffffff;
    a1->f0xcc_64 = 0;
    a1->f0xd8_32 = 0;
    a1->f0xdc_16 = 0;
    a1->f0xde_8 = v1;
    a1->f0xdf_32 = 0;
    a1->f0xe3_8 = 0;
    a1->f0xe4_32 = 1;
    a1->f0xe9_16 = 0;
    if (a1->f0x8_32 > 63) {
        return a1;
    }
    v4 = (void *)sub_144d9c140(8, 512);
    v5 = a1->f0xc_32;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        memcpy(v4, a1->f0x10_64, (uint64_t)v5 << 3);
    }
    v6 = a1->f0x10_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x10_64 = (uint64_t)v4;
    a1->f0x8_32 = 64;
    return a1;
}
