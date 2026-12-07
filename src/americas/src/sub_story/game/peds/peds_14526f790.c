#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14526f790.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/audio/audio_144ad21b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14526fd00.h"

struct s_14526f7b0_0 *sub_14526f790(void *a1, struct s_14526f7b0_2 *a2, struct s_14526f7b0_0 *a3)
{
    if (a3 == NULL) {
        return a3;
    }
    return sub_14526f7b0(a3, a1, a2);
}

uint64_t sub_14526f7b0(struct s_14526f7b0_0 *a1, void *a2, struct s_14526f7b0_2 *a3)
{
    uint128_t v1, v2, v3, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint64_t v4;
    int8_t v6;
    uint8_t local_e8[32];
    uint128_t local_c8;

    __unknown("unlifted vcvtph2ps mem=read",   a3,   &v1,   &v2);
    *(v256_u *)local_e8 = concat256_128(v1, v2);
    local_c8 = *(uint128_t *)((void *)a3 + 16);
    v3 = ((uint128_t (*)(FD_ANYARGS))sub_14526fbf0)((void *)a1 + 16, a2, &local_c8,   &v4);
    if (__builtin_expect(!!(!(as_f32((uint32_t)v3) > 0.0f)), 0)) {
        return v4;
    }
    v5 = trunc128_256(*(v256_u *)local_e8);
    v6 = a1->f0x74_8;
    v7 = v_fmuladd32x4(v5, u128(0x3f72a76f3f72a76f, 0x3f72a76f3f72a76f), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
    v8 = (v7 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v9 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v7, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v8), v_sitof32x4(v_add32x4(v_lshr32x4(v7, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v10 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v9));
    v11 = v_fsub32x4(v9, v_sitof32x4(v10));
    v12 = v_shuffle32x4(v_select32x4(v_fcmp_ole32x4(v5, u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v5, u128(0x3d9e83913d9e8391, 0x3d9e83913d9e8391)), v_fmul32x4(v_add32x4(v_shl32x4(v10, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)))), v5, 0, 1, 2, 7);
    if (__builtin_expect(!!(v6 != 1), 0)) {
        if (__builtin_expect(!!(v6 == 2), 0)) {
            v13 = (uint128_t)as_u32(as_f32((uint32_t)v3) * 0.003921569f);
            v12 = v_fmin_x86_32x4(v_fmuladd32x4(v_sitof32x4(v_zext16to32x4((uint64_t)v_zext8to16x8(a1->f0x70_64))), v_shuffle32x4(v13, v13, 0, 0, 0, 0), v12), u128(0x3f8000003f800000, 0x3f8000003f800000));
        } else if (v6 == 0) {
            v14 = (uint32_t)v3;
            v12 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v_sitof32x4(v_zext16to32x4((uint64_t)v_zext8to16x8(a1->f0x70_64)))), u128(0x3b8080813b808081, 0x3b8080813b808081), v12)), v_shuffle32x4(v14, v14, 0, 0, 0, 0), v12);
        }
    } else {
        v15 = (uint32_t)v3;
        v12 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0)), v_fmuladd32x4(v_fneg32x4(v_sitof32x4(v_zext16to32x4((uint64_t)v_zext8to16x8(a1->f0x70_64)))), v_fmul32x4(v12, u128(0x3b8080813b808081, 0x3b8080813b808081)), v12), v12);
    }
    v16 = (v12 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v17 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v12, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v16, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v12, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))), u128(0x3ed555553ed55555, 0x3ed555553ed55555))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v18 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v17));
    v19 = v_fsub32x4(v17, v_sitof32x4(v18));
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v_select32x4(v_fcmp_ole32x4(v12, u128(0x3b4d2e1c3b4d2e1c, 0x3b4d2e1c3b4d2e1c)), v_fmul32x4(v12, u128(0x414eb852414eb852, 0x414eb852414eb852)), v_fmuladd32x4(v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_fmul32x4(v_add32x4(v_shl32x4(v18, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f870a3d3f870a3d, 0x3f870a3d3f870a3d)), u128(0xbd6147aebd6147ae, 0xbd6147aebd6147ae))), v12, 0, 1, 2, 7),   0,   &v20);
    a3->f0x60_64 = v20;
    return v6;
}

uint128_t sub_14526fbf0(struct s_14526fbf0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v4;
    float v2, v3;
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    v1 = sub_14526fc50(a1, a2, &local_18);
    v2 = a1->f0x30_f32;
    v3 = (v2 - as_f32((uint32_t)v1)) / (a1->f0x34_f32 - v2) + 1.0f;
    v4 = ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
    if (a1->f0x3a_8 != 0) {
        v4 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v4)), 0, 32);
    }
    return v4;
}

uint128_t sub_14526fc50(struct s_14526fc50_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    uint128_t local_38;

    v1 = *(uint128_t *)a3;
    sub_14526fd00(a1, &local_38, a2);
    v2 = v_fsub32x4(v1, local_38);
    if (__builtin_expect(!!(a1->f0x38_8 != 1), 0)) {
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = rsqrtps(v5);
        v7 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v5);
    } else {
        v8 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)((void *)a1 + 32)), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    }
    return v7;
}
