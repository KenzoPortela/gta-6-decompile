#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1406bc960.h"
#include "americas/src/sub_story/game/audio/audio_140063960.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"

void sub_1406bc960(struct s_1406bc960_0 *a1, uint32_t a2, uint32_t a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    a1->f0x2c_32 = as_u32(a4);
    a1->f0x30_32 = v3;
    a1->f0xc_32 = a2;
    a1->f0x10_32 = a3;
    a1->f0x14_32 = v1;
    a1->f0x18_32 = v2;
    sub_1406bc990(a1); return;
}

int32_t sub_1406bc990(struct s_1406bc9b0_0 *a1)
{
    sub_1406bc9b0(a1);
    return sub_1406bcb10(a1);
}

void sub_1406bc9b0(struct s_1406bc9b0_0 *a1)
{
    a1->f0x34_64 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)a1->f0x2c_64);
    return;
}

uint128_t class_146719470__vf12(struct class_146719470 *self, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint8_t local_88[64];

    sub_144ea79f0(self, local_88);
    v1 = *(uint128_t *)&local_88[32];
    v2 = *(uint128_t *)&local_88[16];
    v3 = *(uint128_t *)local_88;
    v4 = *(uint128_t *)&local_88[48];
    v5 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v14 = rsqrtps(v11);
    v15 = rsqrtps(v13);
    v16 = rsqrtps(v12);
    v17 = v_shuffle32x4(v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v13), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v11), 0, 4, 1, 5), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12), 0, 4, 1, 5);
    v18 = v_fadd32x4(v17, v4);
    *(uint128_t *)a2 = v_fsub32x4(v4, v17);
    *(uint128_t *)a3 = v18;
    return v18;
}

int32_t sub_1406bcb10(struct s_1406bcb10_0 *a1)
{
    uint32_t v1, v2, v4, v5;
    uint128_t v3;

    v1 = a1->f0xc_32;
    v2 = a1->f0x10_32;
    v3 = a1->f0x2c_64;
    v4 = a1->f0x18_32;
    v5 = a1->f0x14_32;
    *(uint128_u *)((void *)a1 + 28) = v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 5, 5), v_sitof32x4(insert128(insert128(insert128((uint128_t)v1, v2 + 1, 32, 32), v5, 64, 32), v4 + 1, 96, 32)));
    a1->f0x8_32 = (v4 - v5 + 1) * (v2 - v1 + 1);
    return v1;
}
