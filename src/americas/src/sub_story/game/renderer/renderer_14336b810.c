#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14336b810.h"

struct s_14336b810_0 *sub_14336b810(struct s_14336b810_0 *a1, struct s_14336b810_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    a1->f0x0_8 = a2->f0x43_8;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)((void *)a2 + 16);
    v1 = *(uint128_t *)((void *)a2 + 32);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    *(uint128_t *)((void *)a1 + 32) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    v6 = *(uint128_t *)((void *)a2 + 48);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    *(uint128_t *)((void *)a1 + 48) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
    a1->f0x40_32 = a2->f0x4c_32;
    a1->f0x44_32 = a2->f0x78_32;
    a1->f0x48_64 = v_fmul32x4((uint128_t)a2->f0x60_64, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
    v11 = a2->f0x58_64;
    *(uint128_t *)((void *)a1 + 80) = v_shuffle32x4(v11, v11, 0, 1, 4, 4);
    v12 = a2->f0x70_64;
    *(uint128_t *)((void *)a1 + 96) = v_fmul32x4(v_shuffle32x4(v12, v12, 0, 1, 4, 4), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
    v13 = a2->f0x68_64;
    *(uint128_t *)((void *)a1 + 112) = v_fmul32x4(v_shuffle32x4(v13, v13, 0, 1, 4, 4), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
    *(uint64_u *)((void *)a1 + 128) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 136) = 0;
    *(uint64_u *)((void *)a1 + 144) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 152) = 0;
    *(uint64_u *)((void *)a1 + 160) = 0;
    *(uint64_u *)((void *)a1 + 168) = 0x3f800000;
    *(uint128_t *)((void *)a1 + 176) = 0;
    return a1;
}
