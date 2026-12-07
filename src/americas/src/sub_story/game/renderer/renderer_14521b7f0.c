#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14521b7f0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/network/network_1406d2230.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47bd0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

void sub_14521b7f0(struct s_14521b7f0_0 *a1, void *a2)
{
    uint64_t v1, v2, v3;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77;
    struct s_14521b7f0_33 *v5;

    v1 = *(uint64_u *)(a1->f0x0_64 + 1392);
    if (__builtin_expect(!!(v1 != (uint64_t)class_146535930__vf174), 0)) {
        v2 = ((fn_t)v1)(a1);
    } else {
        v2 = class_146535930__vf174((struct class_146535930 *)a1);
    }
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        v3 = sub_144f485a0(a1);
        v4 = *(uint128_t *)((void *)a1 + 128);
        v5 = *(ptr_u *)(*(uint64_u *)v3 + 8);
        v6 = *(uint128_t *)((void *)v5 + 48);
        v7 = v_shuffle32x4(v_fsub32x4(v6, v4), v_sub16x8(v6, v4), 0, 1, 2, 7);
        v8 = *(uint128_t *)((void *)a1 + 80);
        v9 = *(uint128_t *)((void *)a1 + 112);
        v10 = *(uint128_t *)((void *)a1 + 96);
        v11 = v5->f0x18_32;
        v12 = v5->f0x28_32;
        v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v14 = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v7);
        v15 = v_shuffle32x4(v8, v9, 0, 4, 1, 5);
        v16 = v_shuffle32x4(v10, 0, 0, 4, 1, 5);
        v17 = v_shuffle32x4(v15, v16, 0, 4, 1, 5);
        v18 = v_shuffle32x4(v15, v16, 2, 6, 3, 7);
        v19 = v5->f0x8_32;
        v20 = v_shuffle32x4(v_shuffle32x4(v8, v9, 2, 6, 3, 7), v_shuffle32x4(v10, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v21 = v5->f0x0_32;
        v22 = v5->f0x4_32;
        v23 = v_shuffle32x4(v_fmul32x4(v14, v8), 0, 0, 1, 2, 7);
        v24 = v_shuffle32x4(v_fmul32x4(v14, v10), 0, 0, 1, 2, 7);
        v25 = v_shuffle32x4(v_fmul32x4(v9, v14), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v24, 0, 2, 4, 6), v_shuffle32x4(v25, v24, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v23, v24, 0, 2, 4, 6), v_shuffle32x4(v23, v24, 1, 3, 5, 7));
        v28 = v5->f0x10_32;
        v29 = v_fmuladd32x4(v20, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v17, v_shuffle32x4(v21, v21, 0, 0, 0, 0))));
        v30 = v5->f0x14_32;
        v31 = v5->f0x20_32;
        v32 = v_fmuladd32x4(v20, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v17, v_shuffle32x4(v28, v28, 0, 0, 0, 0))));
        v33 = v5->f0x24_32;
        v34 = v_shuffle32x4(v32, 0, 0, 4, 1, 5);
        v35 = v_fmuladd32x4(v20, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v17)));
        v36 = v_shuffle32x4(v29, v35, 0, 4, 1, 5);
        v37 = v_shuffle32x4(v_shuffle32x4(v29, v35, 2, 6, 3, 7), v_shuffle32x4(v32, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v38 = v_shuffle32x4(v36, v34, 0, 4, 1, 5);
        v39 = v_shuffle32x4(v36, v34, 2, 6, 3, 7);
        v40 = v_fmuladd32x4(v37, v37, v_fmuladd32x4(v39, v39, v_fmul32x4(v38, v38)));
        v41 = rsqrtps(v40);
        v42 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v40, v_fmul32x4(v41, v41)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41);
        v43 = (uint32_t)v42;
        v44 = v_fmul32x4(v35, v_shuffle32x4(v42, v42, 2, 2, 6, 6));
        v45 = v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v29);
        v46 = v_fmul32x4(v_shuffle32x4(v42, v42, 1, 1, 5, 5), v32);
        v47 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
        v48 = v_shuffle32x4(v44, v_shuffle32x4(v45, v46, 0, 5, 2, 3), 4, 5, 2, 3);
        v49 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v50 = v_shuffle32x4(v_shuffle32x4(v45, v46, 4, 5, 2, 3), v44, 0, 5, 2, 3);
        v51 = v_shuffle32x4(v50, v50, 1, 2, 4, 4);
        v52 = v_fadd32x4(v_shuffle32x4(v48, v48, 2, 0, 5, 6), v_shuffle32x4(v48, v48, 1, 2, 4, 5));
        v53 = v_fadd32x4(v52, v_shuffle32x4(v48, v48, 0, 1, 6, 4));
        v54 = v_fcmp_une32x4(v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)), 0);
        v55 = (uint32_t)v_fcmp_olt32x4(0, v53);
        v56 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v48, v52), v53, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v57 = rsqrtps(v56);
        v58 = v_shuffle32x4(v46, v46, 1, 1, 5, 5);
        v59 = v_shuffle32x4(v44, v44, 2, 2, 6, 6);
        v60 = v_shuffle32x4(v_shuffle32x4(v46, v44, 4, 5, 2, 3), v45, 2, 0, 5, 4);
        v61 = (uint32_t)v45;
        v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
        v63 = v_fadd32x4(v60, v51);
        v64 = v_fsub32x4(v60, v51);
        v65 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v66 = v_shuffle32x4(v63, v64, 4, 1, 2, 3);
        v67 = v_shuffle32x4(v63, v64, 0, 5, 2, 3);
        v68 = (uint32_t)v65;
        v69 = v_select32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v65, v65, 3, 3, 7, 7), v_shuffle32x4(v64, v56, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v62, v59) & v_fcmp_olt32x4(v58, v59), v_fmul32x4(v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v63, v64, 1, 0, 6, 6), v56, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v62, v58), v_fmul32x4(v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v67, v67, 1, 2), v56, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v66, v66, 0, 2, 5, 4), v56, 4, 1, 2, 3)))));
        v70 = v_fmul32x4(v69, v69);
        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        v73 = rsqrtps(v72);
        v74 = rcpps(v42);
        v75 = v_select32x4(v54, v_fmul32x4(v69, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73)), u128(0x3f80000000000000, 0x0));
        v76 = v_fadd32x4(v_shuffle32x4(v27, v26, 0, 2, 4, 6), v_shuffle32x4(v27, v26, 1, 3, 5, 7));
        v77 = v54 & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v74, v42, u128(0xbf800000bf800000, 0xbf800000bf800000))), v74, v74);
    } else {
        v75 = u128(0x3f80000000000000, 0x0);
        v76 = 0;
        v77 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    }
    *(uint128_t *)a2 = v75;
    *(uint128_t *)(a2 + 16) = v76;
    *(uint128_t *)(a2 + 32) = v77;
    return;
}

int32_t class_146535930__vf174(struct class_146535930 *self)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_14521bbf0_32 *v2;
    struct s_14521bbf0_33 *v3;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((self->f0x154_8 & 1) == 0) {
        return v1;
    }
    v2 = (struct s_14521bbf0_32 *)self->f0x48_64;
    if (v2 != NULL && v2->f0x30_8 == 3) {
        v3 = (struct s_14521bbf0_33 *)sub_1450f21c0(v2->f0x9c_32);
        if (__builtin_expect(!!(v3 != NULL && (v3->f0x4ac_32 & 0xf) == 3), 0)) {
            v1 = 0;
        }
    }
    return v1;
}
