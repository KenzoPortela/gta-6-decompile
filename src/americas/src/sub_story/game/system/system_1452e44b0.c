#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1452e44b0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/peds/peds_140264220.h"
#include "americas/src/sub_story/game/frontend/frontend_1409cd4a0.h"
#include "americas/src/sub_story/game/system/system_140a080f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b839f0.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"
#include "americas/src/sub_story/game/system/system_14500c5c0.h"
#include "americas/src/sub_story/game/system/system_1452e4cd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1453db640.h"

void sub_1452e44b0(struct s_1452e44b0_0 *a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    uint32_t v1;
    void *v2, *v11;
    struct s_1452e44b0_32 *v3;
    struct s_1452e44b0_33 *v4;
    uint64_t v5, v6;
    uint128_t v7, v8, v9, v10;
    uint8_t local_d8[12];
    uint128_t local_c8;
    uint8_t local_b8[64];
    uint8_t local_78[64];

    v1 = a6;
    local_c8 = 0;
    v2 = (void *)a1 + 352;
    v3 = (struct s_1452e44b0_32 *)a1->f0x88_64;
    v4 = (struct s_1452e44b0_33 *)v3->f0x38_64;
    v5 = *(uint64_u *)(v4->f0x0_64 + 40);
    if (v5 != (uint64_t)class_1466d13c0__vf5) {
        if (v5 != (uint64_t)class_1466d1400__vf5) {
            v6 = a7;
            if (v5 != (uint64_t)class_1466d1380__vf5) {
                ((fn_t)v5)(v4, local_d8, a3, v1, v2, 0, v6, &local_c8);
                v3 = (struct s_1452e44b0_32 *)a1->f0x88_64;
            } else {
                class_1466d1380__vf5((struct class_1466d1380 *)v4, local_d8, &local_c8, v1, v2, __noarg, v6, &local_c8);
            }
        } else {
            class_1466d1400__vf5((struct class_1466d1400 *)&local_c8, local_d8, __noarg, v1, v2, __noarg, __noarg, &local_c8);
        }
    } else {
        class_1466d13c0__vf5((struct class_1466d13c0 *)&local_c8, local_d8, __noarg, v1, v2, __noarg, __noarg, &local_c8);
    }
    sub_14500d5a0(a1, local_78, a4);
    v7 = *(uint32_u *)local_d8;
    v8 = *(uint32_u *)&local_d8[4];
    v9 = *(uint32_u *)&local_d8[8];
    v10 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)&local_78[32], v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)&local_78[16], v_fmuladd32x4(*(uint128_t *)local_78, v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)&local_78[48])));
    *(uint128_t *)a2 = v10;
    if (*(uint8_t *)(v3->f0x38_64 + 401) == 1) {
        v11 = (void *)a5;
        sub_144e36710(a1, local_b8, a4);
        *(uint128_t *)a2 = v_fadd32x4(v_fsub32x4(v10, *(uint128_u *)&local_b8[48]), *(uint128_u *)v11);
    }
    return;
}

void *class_1466d13c0__vf5(uint64_t a1, void *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9;
    void *v2;
    struct s_1452e4650_32 *v10;
    uint128_t v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68;
    float v16;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a4 * 0x19660d;
    v2 = (void *)a8;
    v3 = a4 * 0xd6073a39 + 0x6e0dd52b;
    v4 = (v1 + 0xf60c97e5) * v3 + 0xaf7365dc;
    v5 = (v4 >> 16) ^ v4;
    v6 = v4 * v3 + (uint64_t)v1 + 0xfffffffff60c97e5;
    v7 = (v6 >> 16) ^ v6;
    v8 = v7 * v5 + ((v3 >> 16) ^ v3);
    v9 = v8 * v7 + v5;
    v10 = (struct s_1452e4650_32 *)a5;
    local_108 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    v11 = v_fadd32x4(v_lshr32x4(v_shuffle64x2(v_shuffle32x4((uint128_t)v8, (uint128_t)v9, 0, 4, 1, 5), (uint128_t)(v9 * v8 + v7), 0, 2), 9) | u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
    v12 = v_fmuladd32x4(v11, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
    local_118 = v11;
    v13 = v_shuffle32x4(v12, v12, 1, 1, 5, 5);
    v14 = v_fmul32x4(v12, v12);
    v15 = v_fmul32x4(v14, v14);
    v16 = as_f32((uint32_t)v_fmul32x4(v11, 0x40c90fdb));
    v17 = v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v18 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v17);
    v19 = rsqrtps(v18);
    v20 = (uint128_t)as_u32(v16 * 0.63661975f);
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v18);
    v23 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v24 = v_select32x4(v13, v_fmuladd32x4(v_fneg32x4(v23), v22, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v22, v23));
    v25 = v_ftosi_rtz32x4(v_fadd32x4(v21, (v21 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v26 = v_sitof32x4(v25);
    v27 = v25 & u128(0x100000001, 0x100000001);
    v28 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v26, v_fmuladd32x4(v26, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0)));
    v29 = v_fmul32x4(v28, v28);
    v30 = v_fmuladd32x4(v_fmul32x4(v29, v28), v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v28);
    v31 = v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v32 = v_select32x4(v_sub32x4(0, v27), v30, v31);
    v33 = v_select32x4(v_eq32x4(v27, 0), v30, v31);
    v34 = v33 ^ u128(0x8000000080000000, 0x8000000080000000);
    v35 = v_eq32x4(v34, v34);
    v36 = v_fmul32x4(v24, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v37 = v_ftosi_rtz32x4(v_fadd32x4(v36, (v36 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v38 = v_sitof32x4(v37);
    v39 = v_fmuladd32x4(v38, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v38, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v24));
    v40 = v_fmul32x4(v39, v39);
    v41 = v_fmuladd32x4(v_fmul32x4(v40, v39), v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v39);
    v42 = v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v43 = v37 & u128(0x100000001, 0x100000001);
    v44 = v_select32x4(v_eq32x4(v43, 0), v41, v42);
    v45 = v_select32x4(v_sub32x4(0, v43), v41, v42);
    v46 = v_select32x4(v_eq32x4(v37 & u128(0x200000002, 0x200000002), 0), v44, v44 ^ u128(0x8000000080000000, 0x8000000080000000));
    v47 = local_108;
    v48 = v_shuffle32x4(v_shuffle32x4(v_fmul32x4(v46, v_select32x4(v_eq32x4(v_sub32x4(v25, v35) & u128(0x200000002, 0x200000002), 0), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000))), v_fmul32x4(v46, v_select32x4(v_eq32x4(v25 & u128(0x200000002, 0x200000002), 0), v33, v34)), 0, 5, 2, 3), v_select32x4(v_eq32x4(v_sub32x4(v37, v35) & u128(0x200000002, 0x200000002), 0), v45, v45 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 6, 3);
    v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v51), v_fmul32x4(v48, rsqrtps(v51)), u128(0x3f800000, 0x0));
    v53 = local_118;
    v54 = v_shuffle32x4(v53, v53, 2, 2, 2, 2);
    v55 = *(uint128_t *)((void *)v10 + 16);
    v56 = (v54 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | v47;
    v57 = v10->f0x70_32;
    v58 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v54, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v56, v_fmuladd32x4(v56, v_fmuladd32x4(v56, v_fmuladd32x4(v56, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v56, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v54, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))), u128(0x3eaaaaab3eaaaaab, 0x3eaaaaab3eaaaaab))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v59 = v_ftosi_rne32x4(v_fadd32x4(v58, u128(0xbf000000bf000000, 0xbf000000bf000000)));
    v60 = v_fsub32x4(v58, v_sitof32x4(v59));
    v61 = (uint32_t)v52;
    v62 = (uint128_t)as_u32(v10->f0x60_f32 - v10->f0x70_f32);
    v63 = *(uint128_t *)v10;
    v64 = v_fmul32x4(v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v60, v_fmuladd32x4(v60, v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v59, 23), v47)), v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_shuffle32x4(v57, v57, 0, 0, 0, 0)), v52);
    v65 = *(uint128_t *)((void *)v10 + 48);
    v66 = (uint32_t)v64;
    v67 = *(uint128_t *)((void *)v10 + 32);
    *(uint128_t *)a2 = v_fmuladd32x4(v67, v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_fmuladd32x4(v55, v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_fmuladd32x4(v63, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v65)));
    v68 = *(uint128_t *)((void *)v10 + 144);
    local_d8 = v_fmuladd32x4(v67, v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v55, v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmuladd32x4(v63, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v65)));
    local_f8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_e8 = v68;
    sub_1452e4cd0(&local_c8, a4, &local_d8, &local_e8, &local_f8);
    *(uint128_t *)v2 = local_c8;
    return a2;
}
