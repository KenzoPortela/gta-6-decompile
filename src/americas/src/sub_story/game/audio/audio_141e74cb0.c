#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141e74cb0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1409ddfe0.h"

uint64_t sub_141e74cb0(struct s_141e74cb0_0 *a1)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v25, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46;
    void *v3;
    uint64_t v24, v26;
    float v27, v28, v29;
    uint8_t local_14c[36];
    uint8_t local_11c[84];

    v1 = *(uint128_t *)((void *)a1 + 16);
    v2 = *(uint128_t *)((void *)a1 + 32);
    v3 = (void *)a1 + 80;
    *(uint128_t *)&local_14c[20] = v2;
    *(uint128_t *)&local_14c[4] = v1;
    *(uint64_u *)&local_11c[20] = 0xffffff81ffffff81;
    *(uint64_u *)&local_11c[28] = 0xffffff81ffffff81;
    *(uint64_u *)&local_11c[4] = 0x7fffff007fffff;
    *(uint64_u *)&local_11c[12] = 0x7fffff007fffff;
    v4 = (v1 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v5 = (v2 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v6 = *(uint128_t *)((void *)a1 + 48);
    *(uint128_t *)&local_11c[52] = v6;
    v7 = (v6 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v8 = *(uint128_t *)((void *)a1 + 64);
    *(uint128_t *)&local_11c[36] = v_fmuladd32x4(v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v7, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v6, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81))));
    *(uint128_t *)&local_11c[68] = v8;
    v9 = (v8 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v10 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_14c[4]), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v4, v_fmuladd32x4(v4, v_fmuladd32x4(v4, v_fmuladd32x4(v4, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v4), v_sitof32x4(v_add32x4(v_lshr32x4(v1, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v11 = v_ftosi_rne32x4(v_fadd32x4(v10, u128(0xbf000000bf000000, 0xbf000000bf000000)));
    v12 = v_fsub32x4(v10, v_sitof32x4(v11));
    *(uint128_t *)&local_14c[4] = v_fmul32x4(v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v11, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v13 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_14c[20]), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v5, v_fmuladd32x4(v5, v_fmuladd32x4(v5, v_fmuladd32x4(v5, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v5), v_sitof32x4(v_add32x4(v_lshr32x4(v2, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v14 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v13));
    v15 = v_fsub32x4(v13, v_sitof32x4(v14));
    v16 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_11c[52]), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(u128(0x4019999a4019999a, 0x4019999a4019999a), *(uint128_u *)&local_11c[36])), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v17 = v_fcmp_oeq32x4(0, *(uint128_u *)&local_11c[68]);
    v18 = v_ftosi_rne32x4(v_fadd32x4(v16, u128(0xbf000000bf000000, 0xbf000000bf000000)));
    v19 = v_fsub32x4(v16, v_sitof32x4(v18));
    *(uint128_t *)&local_14c[20] = v_fmul32x4(v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v18, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v20 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v17, u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v9), v_sitof32x4(v_add32x4(v_lshr32x4(v8, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v21 = v_ftosi_rne32x4(v_fadd32x4(v20, u128(0xbf000000bf000000, 0xbf000000bf000000)));
    v22 = v_fsub32x4(v20, v_sitof32x4(v21));
    v23 = *(uint128_t *)&local_14c[4];
    v24 = 0;
    v25 = 0;
    do {
        v26 = sub_1409de270(v3, insert128(u128(0x3f8000003f800000, 0x3f8000003f800000), as_u32((float)(int32_t)v24 * 0.06666667f), 0, 32), local_14c, local_11c);
        v27 = 3.0f * *(float_u *)local_14c;
        v28 = v27 + -1.0f;
        v29 = v27 + -2.0f;
        v30 = (uint32_t)~(int32_t)-(int32_t)(v27 < 0.0f) & as_u32(f32_min_x86(1.0f, v27));
        v31 = v_fmuladd32x4(v_fmuladd32x4(v_add32x4(v_shl32x4(v14, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_fneg32x4(v23)), v_shuffle32x4(v30, v30, 0, 0, 0, 0), v23);
        v32 = (uint32_t)~(int32_t)-(int32_t)(v28 < 0.0f) & as_u32(f32_min_x86(1.0f, v28));
        v33 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)&local_14c[20], v31), v_shuffle32x4(v32, v32, 0, 0, 0, 0), v31);
        v34 = (uint32_t)~(int32_t)-(int32_t)(v29 < 0.0f) & as_u32(f32_min_x86(1.0f, v29));
        v35 = v_fmuladd32x4(v_fsub32x4(v_fmul32x4(v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v21, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))), v33), v_shuffle32x4(v34, v34, 0, 0, 0, 0), v33);
        v25 = v_fadd32x4(v25, v35);
        v36 = (v35 & *(uint128_u *)&local_11c[4]) | u128(0x3f8000003f800000, 0x3f8000003f800000);
        v37 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v35, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v36, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v35, 23) & u128(0xff000000ff, 0xff000000ff), *(uint128_u *)&local_11c[20]))), u128(0x3ed555553ed55555, 0x3ed555553ed55555))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
        v38 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v37));
        v39 = v_fsub32x4(v37, v_sitof32x4(v38));
        *(uint32_u *)((void *)a1 + (v24 << 2) + 164) = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v38, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
        v24 = v24 + 1;
    } while (v24 != 16);
    v40 = *(uint128_t *)&local_11c[4];
    v41 = *(uint128_t *)&local_11c[20];
    if (a1->f0xa0_32 == 0) {
        v42 = v_fmul32x4(v25, u128(0x3d8000003d800000, 0x3d8000003d800000));
        v43 = (v42 & v40) | u128(0x3f8000003f800000, 0x3f8000003f800000);
        v44 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v42, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v43), v_sitof32x4(v_add32x4(v_lshr32x4(v42, 23) & u128(0xff000000ff, 0xff000000ff), v41))), u128(0x3ed555553ed55555, 0x3ed555553ed55555))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
        v45 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v44));
        v46 = v_fsub32x4(v44, v_sitof32x4(v45));
        a1->f0xa0_32 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v46, v_fmuladd32x4(v46, v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v45, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
    }
    return v26;
}
