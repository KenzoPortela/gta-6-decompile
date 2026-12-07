#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f2a60.h"

void sub_1425f2a60(struct s_1425f2a60_0 *a1, struct s_1425f2a60_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    uint32_t v15, v40;
    float v17, v39;

    v1 = *(uint128_t *)((void *)a1 + 784);
    v2 = *(uint128_t *)((void *)a1 + 816);
    v3 = (v1 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v4 = (v2 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v5 = a1->f0x44_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v1, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmuladd32x4(v_fmuladd32x4(v3, v_fmuladd32x4(v3, v_fmuladd32x4(v3, v_fmuladd32x4(v3, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v3, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v1, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81))))), v6), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v8 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v7));
    v9 = v_fsub32x4(v7, v_sitof32x4(v8));
    v10 = a1->f0x340_32;
    v11 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v2, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmuladd32x4(v_fmuladd32x4(v4, v_fmuladd32x4(v4, v_fmuladd32x4(v4, v_fmuladd32x4(v4, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v4, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v2, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81))))), v6), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v12 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v11));
    v13 = v_fsub32x4(v11, v_sitof32x4(v12));
    v14 = a1->f0x348_32;
    v15 = a1->f0x358_32;
    v16 = a1->f0x33c_32;
    v17 = a1->f0x32c_f32;
    v18 = a1->f0x344_32;
    v19 = a1->f0x31c_32;
    v20 = *(uint128_t *)((void *)a1 + 800);
    *(uint128_u *)((void *)a2 + 48) = insert128(v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(insert128(0x3f800000, as_u32(1.0f - v17), 0, 32), (uint128_t)as_u32(v17), 0, 4, 2, 3)), a1->f0x350_64, 64, 64);
    *(v256_u *)a2 = v_shuffle32x8(concat256_128(v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v20), v_fmul32x4(v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_add32x4(v_shl32x4(v8, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))))), concat256_128(v20, v_fmuladd32x4(u128(0xc0000000c0000000, 0xc0000000c0000000), v_shuffle32x4(v19, v19, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000))), 0, 1, 2, 11, 4, 5, 6, 15);
    *(uint128_u *)((void *)a2 + 32) = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_add32x4(v_shl32x4(v12, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))), v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016))), v_fmuladd32x4(u128(0xc0000000c0000000, 0xc0000000c0000000), v_shuffle32x4(v16, v16, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), 0, 1, 2, 7);
    a2->f0x40_32 = v15;
    a2->f0x88_32 = a1->f0x34c_32;
    v21 = *(uint128_t *)((void *)a1 + 864);
    v22 = (v21 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v23 = *(uint128_t *)((void *)a1 + 896);
    v24 = (v23 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v25 = a1->f0x44_32;
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = a1->f0x394_32;
    v28 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v21, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmuladd32x4(v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v22), v_sitof32x4(v_add32x4(v_lshr32x4(v21, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81))))), v26), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v29 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v23, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmuladd32x4(v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v24), v_sitof32x4(v_add32x4(v_lshr32x4(v23, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81))))), v26), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v30 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v28));
    v31 = v_fsub32x4(v28, v_sitof32x4(v30));
    v32 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v29));
    v33 = v_fsub32x4(v29, v_sitof32x4(v32));
    v34 = a1->f0x390_32;
    v35 = a1->f0x398_32;
    v36 = a1->f0x38c_32;
    v37 = a1->f0x36c_32;
    v38 = *(uint128_t *)((void *)a1 + 880);
    v39 = a1->f0x37c_f32;
    v40 = a1->f0x3a8_32;
    *(uint128_u *)((void *)a2 + 116) = insert128(v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(insert128(0x3f800000, as_u32(1.0f - v39), 0, 32), (uint128_t)as_u32(v39), 0, 4, 2, 3)), a1->f0x3a0_64, 64, 64);
    *(v256_u *)((void *)a2 + 68) = v_shuffle32x8(concat256_128(v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v38), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_add32x4(v_shl32x4(v30, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))), v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)))), concat256_128(v38, v_fmuladd32x4(u128(0xc0000000c0000000, 0xc0000000c0000000), v_shuffle32x4(v37, v37, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000))), 0, 1, 2, 11, 4, 5, 6, 15);
    *(uint128_u *)((void *)a2 + 100) = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_add32x4(v_shl32x4(v32, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))), v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016))), v_fmuladd32x4(u128(0xc0000000c0000000, 0xc0000000c0000000), v_shuffle32x4(v36, v36, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), 0, 1, 2, 7);
    a2->f0x84_32 = v40;
    a2->f0x8c_32 = a1->f0x39c_32;
    a2->f0x90_32 = a1->f0x3b0_32;
    return;
}
