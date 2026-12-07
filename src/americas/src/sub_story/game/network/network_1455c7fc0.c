#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c7fc0.h"

void sub_1455c7fc0(uint64_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v3;
    void *v4;
    uint128_t v5, v6, v7, v8, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    v256_t v9, v12, v26, v27, v28, v29, v30, v31;
    uint16_t v11;

    if (a3 >= 8) {
        v1 = (uint64_t)(a3 >> 3) << 4;
        v2 = 0;
        do {
            v3 = (uint32_t)v2 & 0xfffffff0;
            v4 = a2 + v3;
            v5 = *(uint128_u *)v4;
            __unknown("unlifted vcvtph2ps",   v5,   &v6,   &v7);
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v5, v5, 1, 1, 1, 1, 4, 5, 6, 7),   &v8);
            v9 = v_fmul32x8(concat256_128(v6, v7), v256(0x3fb8aa3b3fb8aa3b, 0x3fb8aa3b3fb8aa3b, 0x3fb8aa3b3fb8aa3b, 0x3fb8aa3b3fb8aa3b));
            __unknown("unlifted vcvtph2ps",   v5,   &v10);
            v11 = as_f32((uint32_t)v8) >= 88.0f ? (uint32_t)0xffff : 0;
            v12 = v_fmax_x86_32x8(v_fmin_x86_32x8(v9, v256(0x4301000043010000, 0x4301000043010000, 0x4301000043010000, 0x4301000043010000)), v256(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
            v13 = *(uint16_u *)(v4 + 4);
            v14 = as_f32((uint32_t)v10) >= 88.0f ? (uint32_t)0xffff : 0;
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0),   &v15);
            v16 = insert128(v14, v11, 16, 16);
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v5, v5, 3, 3, 3, 3, 4, 5, 6, 7),   &v17);
            v18 = *(uint16_u *)(v4 + 8);
            v19 = insert128(insert128(v16, (uint16_t)(as_f32((uint32_t)v15) >= 88.0f ? (uint32_t)0xffff : 0), 32, 16), (uint16_t)(as_f32((uint32_t)v17) >= 88.0f ? (uint32_t)0xffff : 0), 48, 16);
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0),   &v20);
            __unknown("unlifted vcvtph2ps",   v_shuffle8x16(v5, v5, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1),   &v21);
            __unknown("unlifted vcvtph2ps",   v_shuffle8x16(v5, v5, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1),   &v22);
            v23 = *(uint16_u *)(v4 + 12);
            v24 = insert128(insert128(v19, (uint16_t)(as_f32((uint32_t)v20) >= 88.0f ? (uint32_t)0xffff : 0), 64, 16), (uint16_t)(as_f32((uint32_t)v21) >= 88.0f ? (uint32_t)0xffff : 0), 80, 16);
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0),   &v25);
            v2 = v2 + 16;
            v26 = v_ftosi_rne32x8(v_fadd32x8(v12, v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000)));
            v27 = v_fsub32x8(v12, v_sitof32x8(v26));
            v28 = v_fmul32x8(v_fmuladd32x8(v27, v_fmuladd32x8(v27, v_fmuladd32x8(v27, v_fmuladd32x8(v27, v256(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), v256(0x3d5509f93d5509f9, 0x3d5509f93d5509f9, 0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), v256(0x3e773cc53e773cc5, 0x3e773cc53e773cc5, 0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), v256(0x3f3168b33f3168b3, 0x3f3168b33f3168b3, 0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), v256(0x3f8000163f800016, 0x3f8000163f800016, 0x3f8000163f800016, 0x3f8000163f800016)), v_add32x8(v_shl32x8(v26, 23), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000)));
            v29 = v_fadd32x8(v28, v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
            v30 = concat256_128(rcpps(extract128_256(v29, 128)), rcpps(trunc128_256(v29)));
            v31 = v_select32x8(v_sext16to32x8(insert128(insert128(v24, (uint16_t)(as_f32((uint32_t)v25) >= 88.0f ? (uint32_t)0xffff : 0), 96, 16), (uint16_t)(as_f32((uint32_t)v22) >= 88.0f ? (uint32_t)0xffff : 0), 112, 16)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x8(v_fmuladd32x8(v_fneg32x8(v_fmuladd32x8(v30, v29, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000))), v30, v30), v28));
            __unknown("unlifted vcvtps2ph mem=rw",   a1,   v3,   trunc128_256(v31),   extract128_256(v31, 128));
        } while (v1 != v2);
    }
    return;
}
