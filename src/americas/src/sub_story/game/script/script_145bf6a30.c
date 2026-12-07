#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145bf6a30.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/script/script_141b6b810.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8d30.h"

struct s_145bf6a30_0 *sub_145bf6a30(struct s_145bf6a30_0 *a1)
{
    *(v256_u *)((void *)a1 + 44) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    sub_1401bd1f0((void *)a1 + 80, 0, 0);
    a1->f0x60_64 = 0;
    *(uint128_u *)((void *)a1 + 128) = 0;
    *(v256_u *)((void *)a1 + 152) = v256(0, 0, 0, 0);
    sub_141b6ba80((void *)a1 + 184);
    sub_141b6ba80((void *)a1 + 296);
    sub_1457d8d30((void *)a1 + 408);
    a1->f0x1a8_32 = 0;
    a1->f0x1d0_64 = 127;
    a1->f0x1c8_64 = 0xffffffff00000000;
    a1->f0x1d8_32 = 0;
    a1->f0x1e4_32 = 1000;
    sub_145bf6af0(a1);
    return a1;
}

uint64_t sub_145bf6af0(struct s_145bf6af0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    *(uint128_u *)((void *)a1 + 16) = 0;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v1);
    a1->f0x40_32 = v1;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v2);
    a1->f0x44_32 = v2;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v3);
    a1->f0x48_32 = v3;
    sub_14079e350((void *)a1 + 80, &g_14678d1bb);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v4);
    a1->f0x60_32 = v4;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v5);
    a1->f0x64_32 = v5;
    a1->f0x68_64 = 0;
    *(uint64_u *)((void *)a1 + 112) = 0x300000003;
    *(uint64_u *)((void *)a1 + 120) = 0x700000007;
    a1->f0x90_64 = 0;
    a1->f0x199_8 = 0;
    a1->f0x19c_64 = 0;
    a1->f0x1a4_8 = 0;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v6);
    a1->f0x1a8_32 = v6;
    a1->f0x1ac_64 = 0x1000000;
    a1->f0x1c0_64 = 0;
    return v6;
}
