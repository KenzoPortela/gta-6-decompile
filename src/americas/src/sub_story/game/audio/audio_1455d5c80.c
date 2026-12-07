#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455d5c80.h"

void sub_1455d5c80(void *a1)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26;
    uint64_t v2;
    void *v9;

    v1 = *(uint128_t *)&g_14a923100;
    v2 = 0;
    do {
        v3 = v_lshr32x4(v1, 11) ^ v1;
        v4 = (v_shl32x4(v3, 13) ^ v3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v5 = v_lshr32x4(v4, 20) ^ v4;
        v6 = v5 ^ v_lshr32x4(v4, 11);
        v7 = (v_shl32x4(v6, 13) & u128(0x7fffe0007fffe000, 0x7fffe0007fffe000)) ^ v6;
        v8 = v_lshr32x4(v7, 20) ^ v7;
        v9 = a1 + v2;
        *(uint128_t *)v9 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_fadd32x4(v_lshr32x4(v5, 8) | u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0xbf800000bf800000, 0xbf800000bf800000));
        *(uint128_t *)(v9 + 16) = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_fadd32x4(v_lshr32x4(v8, 8) | u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v10 = v_lshr32x4(v8, 11) ^ v8;
        v11 = (v_shl32x4(v10, 13) & u128(0x7fffe0007fffe000, 0x7fffe0007fffe000)) ^ v10;
        v12 = v_lshr32x4(v11, 20) ^ v11;
        *(uint128_t *)(v9 + 32) = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_fadd32x4(v_lshr32x4(v12, 8) | u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v13 = v_lshr32x4(v12, 11) ^ v12;
        v14 = (v_shl32x4(v13, 13) ^ v13) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v15 = v_lshr32x4(v14, 20) ^ v14;
        v16 = v15 ^ v_lshr32x4(v14, 11);
        v17 = (v_shl32x4(v16, 13) & u128(0x7fffe0007fffe000, 0x7fffe0007fffe000)) ^ v16;
        v18 = v_lshr32x4(v17, 20) ^ v17;
        *(uint128_t *)(v9 + 48) = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_fadd32x4(v_lshr32x4(v15, 8) | u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0xbf800000bf800000, 0xbf800000bf800000));
        *(uint128_t *)(v9 + 64) = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_fadd32x4(v_lshr32x4(v18, 8) | u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v19 = v_lshr32x4(v18, 11) ^ v18;
        v20 = (v_shl32x4(v19, 13) & u128(0x7fffe0007fffe000, 0x7fffe0007fffe000)) ^ v19;
        v21 = v_lshr32x4(v20, 20) ^ v20;
        *(uint128_t *)(v9 + 80) = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_fadd32x4(v_lshr32x4(v21, 8) | u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v22 = v_lshr32x4(v21, 11) ^ v21;
        v23 = (v_shl32x4(v22, 13) ^ v22) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v24 = v_lshr32x4(v23, 20) ^ v23;
        v25 = v24 ^ v_lshr32x4(v23, 11);
        v26 = (v_shl32x4(v25, 13) & u128(0x7fffe0007fffe000, 0x7fffe0007fffe000)) ^ v25;
        v1 = v_lshr32x4(v26, 20) ^ v26;
        *(uint128_t *)(v9 + 96) = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_fadd32x4(v_lshr32x4(v24, 8) | u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0xbf800000bf800000, 0xbf800000bf800000));
        *(uint128_t *)(v9 + 112) = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_fadd32x4(v_lshr32x4(v1, 8) | u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v2 = v2 + 128;
    } while ((uint32_t)v2 != 1024);
    *(uint128_t *)&g_14a923100 = v1;
    return;
}
