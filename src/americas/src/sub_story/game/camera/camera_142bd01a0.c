#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142bd01a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14076a8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140874610.h"

void sub_142bd01a0(void *a1, uint32_t a2)
{
    struct s_142bd01a0_32 *v1;
    uint32_t v2, v29;
    struct s_142bd01a0_33 *v3;
    float v4;
    uint128_t v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v24, v25, v26,
        v27, v28, v30, v31, v32, v33, v34, v35, v36;
    struct s_142bd01a0_34 *v11;
    struct s_142bd01a0_35 *v17;
    struct s_142bd01a0_36 *v23;

    v1 = (struct s_142bd01a0_32 *)sub_140874610(a2);
    if (v1 == NULL) {
        *(uint32_u *)a1 = 0xff050911;
    } else {
        v2 = v1->f0x14_32;
        *(uint32_u *)a1 = v2;
        if (v2 != 0) {
            return;
        }
        v3 = (struct s_142bd01a0_33 *)sub_14076a8f0(v1->f0x4_32);
        if (v3 == NULL) {
            v4 = 0.0f;
            v5 = 0;
        } else {
            v6 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v3->f0xa0_32)), u128(0x3b8080813b808081, 0x3b8080813b808081));
            v7 = (v6 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
            v8 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v6, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v7, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v6, 23), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
            v9 = v_ftosi_rne32x4(v_fadd32x4(v8, u128(0xbf000000bf000000, 0xbf000000bf000000)));
            v10 = v_fsub32x4(v8, v_sitof32x4(v9));
            v4 = 1.0f;
            v5 = v_fmul32x4(v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v9, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        }
        v11 = (struct s_142bd01a0_34 *)sub_14076a8f0(v1->f0x8_32);
        if (v11 != NULL) {
            v12 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v11->f0xa0_32)), u128(0x3b8080813b808081, 0x3b8080813b808081));
            v13 = (v12 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
            v14 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v12, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v13, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v12, 23), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
            v15 = v_ftosi_rne32x4(v_fadd32x4(v14, u128(0xbf000000bf000000, 0xbf000000bf000000)));
            v16 = v_fsub32x4(v14, v_sitof32x4(v15));
            v4 = v4 + 1.0f;
            v5 = v_fmuladd32x4(v_add32x4(v_shl32x4(v15, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v5);
        }
        v17 = (struct s_142bd01a0_35 *)sub_14076a8f0(v1->f0xc_32);
        if (v17 != NULL) {
            v18 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v17->f0xa0_32)), u128(0x3b8080813b808081, 0x3b8080813b808081));
            v19 = (v18 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
            v20 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v18, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v19, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v18, 23), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
            v21 = v_ftosi_rne32x4(v_fadd32x4(v20, u128(0xbf000000bf000000, 0xbf000000bf000000)));
            v22 = v_fsub32x4(v20, v_sitof32x4(v21));
            v4 = v4 + 1.0f;
            v5 = v_fmuladd32x4(v_add32x4(v_shl32x4(v21, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v5);
        }
        v23 = (struct s_142bd01a0_36 *)sub_14076a8f0(v1->f0x10_32);
        if (v23 != NULL) {
            v24 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v23->f0xa0_32)), u128(0x3b8080813b808081, 0x3b8080813b808081));
            v25 = (v24 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
            v26 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v24, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v25, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v24, 23), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
            v27 = v_ftosi_rne32x4(v_fadd32x4(v26, u128(0xbf000000bf000000, 0xbf000000bf000000)));
            v28 = v_fsub32x4(v26, v_sitof32x4(v27));
            v4 = v4 + 1.0f;
            v5 = v_fmuladd32x4(v_add32x4(v_shl32x4(v27, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v5);
        }
        if (!(v4 > 0.0f)) {
            v29 = 0xff050911;
        } else {
            v30 = v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0);
            v31 = rcpps(v30);
            v32 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v31, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))), v31, v31), v5);
            v33 = (v32 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
            v34 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v32, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v33, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v32, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))), u128(0x3ed555553ed55555, 0x3ed555553ed55555))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
            v35 = v_ftosi_rne32x4(v_fadd32x4(v34, u128(0xbf000000bf000000, 0xbf000000bf000000)));
            v36 = v_fsub32x4(v34, v_sitof32x4(v35));
            v29 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v35, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
        }
        *(uint32_u *)a1 = v29;
        v1->f0x14_32 = v29;
    }
    return;
}
