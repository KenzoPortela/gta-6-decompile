#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145323aa0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/physics/physics_140334680.h"
#include "americas/src/sub_story/game/scene/scene_145022ff0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/physics/physics_1451ee960.h"
#include "americas/src/sub_story/game/physics/physics_1451ee9b0.h"
#include "americas/src/sub_story/game/task/ai_145324190.h"
#include "americas/src/sub_story/game/task/ai_1453241d0.h"

uint64_t class_14667ad00::vf12(uint64_t a2, void *a3, void *a4)
{
    v256_t v1, v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26, v31,
        v32, v34, v35, v36, v37, v39, v40, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v64, v66, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87;
    uint64_t v10, v11, v19, v27, v28, v62, v88, v89;
    void *v12, *v30, *v38, *v41, *v61, *v63, *v65, *v67;
    struct s_145323aa0_32 *v13;
    struct s_145323aa0_33 *v14;
    struct s_145323aa0_34 *v29;
    bool v33, v60;
    uint64_t local_218;
    uint8_t local_210[56];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint64_t local_1a0;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_148[96];

    local_218 = a2;
    *(uint64_u *)local_148 = 0x3f800000;
    *(uint64_u *)&local_148[8] = 0;
    *(uint64_u *)&local_148[16] = 0x3f80000000000000;
    *(uint64_u *)&local_148[24] = 0;
    *(uint64_u *)&local_148[32] = 0;
    *(uint64_u *)&local_148[40] = 0x3f800000;
    *(uint128_t *)&local_148[48] = 0;
    if (a3 != NULL) {
        v1 = *(v256_u *)a3;
        v2 = *(v256_u *)(((char *)(a3)) + 64);
        *(v256_u *)&local_148[32] = *(v256_u *)(((char *)(a3)) + 32);
        *(v256_u *)&local_148[64] = v2;
        *(v256_u *)local_148 = v1;
        v3 = *(uint128_t *)&local_148[48];
        v4 = *(uint128_t *)(((char *)((void *)this)) + 192);
        *(uint128_t *)&local_210[40] = v_sub16x8(v3, v4);
        v5 = v_shuffle32x4(v_fsub32x4(v3, v4), *(uint128_u *)&local_210[40], 0, 1, 2, 7);
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
        v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v9 = v_fround_rtz32x4(v_fmul32x4(v7, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8)));
        v10 = v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
        *(uint128_t *)&local_148[48] = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v7), 4, 5, 2, 3), ((uint128_t)v10 << 64) | v10, 0, 1, 2, 4);
        v11 = (uint64_t)local_148;
    } else {
        v11 = 0;
    }
    v12 = ((char *)((void *)this)) + 768;
    sub_1451ee960(((struct s_140038650_32 *)(*(uint64_u *)(this->f0x8_64 + 8))), local_158);
    sub_1451ee9b0(((struct s_140038650_32 *)(*(uint64_u *)(this->f0x8_64 + 8))), local_168);
    sub_140334680(((struct s_140233fd0_0 *)(v12)), local_168, local_158, ((void *)(v11)));
    v13 = (struct s_145323aa0_32 *)this->f0x8_64;
    v14 = (struct s_145323aa0_33 *)v13->f0x8_64;
    if ((int32_t)v14->f0x10_32 < 2 || (int8_t)v13->f0x19_8 < 0) {
        return (uint64_t)v14;
    }
    v15 = v14->f0x7c_32;
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = *(uint128_t *)(((char *)((void *)v14)) + 176);
    v18 = *(uint128_t *)(((char *)((void *)v14)) + 192);
    v19 = (uint8_t)-this->f0x518_8;
    v20 = *(uint128_t *)local_218;
    *(uint128_t *)&local_210[24] = *(uint128_t *)(((char *)((void *)v14)) + 144);
    v21 = rcpps(v20);
    *(uint128_t *)&local_210[8] = *(uint128_t *)(((char *)((void *)v14)) + 160);
    v22 = v_select32x4(v_fcmp_oeq32x4(v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21));
    v23 = v_select32x4(v_fcmp_olt32x4(0, v16), v16, *(uint128_t *)(((char *)((void *)v14)) + 112));
    v24 = v14->f0x8c_32;
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = v_select32x4(v_fcmp_olt32x4(0, v25), v25, *(uint128_t *)(((char *)((void *)v14)) + 128));
    v14 = (struct s_145323aa0_33 *)(((uint64_t)v14 & 0xffffffffffffff00) | (uint8_t)(this->f0x30c_8 - 1));
    do {
        v27 = (uint8_t)(uint64_t)v14;
        v28 = (uint64_t)this + (v27 << 3) + 784;
        v29 = ((struct s_1402c6290_65 *)(*(ptr_u *)v28));
        v30 = ((char *)((void *)v29)) + 48;
        v31 = *(uint128_t *)v30;
        sub_1453241d0(((struct s_140233fd0_0 *)(v12)), &local_1b8, (uint8_t)(uint64_t)v14);
        v32 = local_1b8;
        v33 = v11 != 0;
        if (v33) {
            v34 = *(uint128_t *)(v11 + 48);
            v35 = *(uint128_t *)(v11 + 80);
            v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v34, v34, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v37 = v_fadd32x4(v31, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v36, v36, 1, 3)), 0x4200000042000000, v_fneg32x4(v34)));
            v32 = v_fadd32x4(v32, v_fmuladd32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7), v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_shuffle32x4(v37, v37, 2, 0, 5, 7), *(uint128_u *)(v11 + 64)))));
        }
        v38 = ((char *)((void *)v29)) + 16;
        v39 = *(uint128_t *)v38;
        v40 = *(uint128_t *)v29;
        v41 = ((char *)((void *)v29)) + 32;
        v42 = *(uint128_t *)v41;
        v43 = v_shuffle32x4(v40, v42, 0, 4, 1, 5);
        v44 = v_shuffle32x4(v39, 0, 0, 4, 1, 5);
        v45 = (uint32_t)v32;
        v46 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v40, v42, 2, 6, 3, 7), v_shuffle32x4(v39, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v43, v44, 2, 6, 3, 7), v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v43, v44, 0, 4, 1, 5), v_shuffle32x4(v45, v45, 0, 0, 0, 0))));
        v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v50 = rsqrtps(v49);
        v51 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v49) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v46);
        v52 = v_shuffle32x4(v_fmul32x4(v51, v46), 0, 0, 1, 2, 7);
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = v_fmul32x4(v22, v46);
        v55 = v_fmuladd32x4(v23, v51, v_fmuladd32x4(v46, v26, v_fmul32x4(v_fmul32x4(v46, *(uint128_u *)&local_210[24]), v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)))));
        v56 = v_select32x4(v_fcmp_olt32x4(v55 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v54 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v55, v54);
        v57 = (uint32_t)v56;
        v58 = v29->f0x11c_32;
        v59 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v42), v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v39, v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v40)))), v_shuffle32x4(v58, v58, 0, 0, 0, 0));
        v60 = a4 != NULL;
        if (v60) {
            local_1c8 = 0;
            sub_145022ff0(this, ((struct s_14016a100_0 *)(local_210)), (uint8_t)(uint64_t)v14);
            v61 = (void *)local_218;
            local_178 = *(uint128_t *)v30;
            v62 = *(uint64_u *)local_210;
            local_188 = v_fmul32x4(v59, *(uint128_u *)v61);
            sub_1451987f0(((struct class_146622660 *)(*(uint64_u *)a4)), &local_188, &local_178, v62, ((uint64_t)(&local_1c8)));
        } else {
            v63 = *(ptr_u *)v28;
            v64 = *(uint128_t *)v30;
            v65 = ((char *)(v63)) + 416;
            *(uint128_t *)v65 = v_fadd32x4(v59, *(uint128_u *)v65);
            v66 = v_fsub32x4(v64, *(uint128_u *)(((char *)(v63)) + 48));
            v67 = ((char *)(v63)) + 432;
            *(uint128_t *)v67 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v66, v66, 2, 0, 5, 7)), v_shuffle32x4(v59, v59, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v66, v66, 1, 2, 4, 7), v_shuffle32x4(v59, v59, 2, 0, 5, 7))), *(uint128_u *)v67);
        }
        sub_145324190(((struct s_140233fd0_0 *)(v12)), &local_1d8, (uint8_t)(uint64_t)v14);
        v68 = local_1d8;
        if (v33) {
            v68 = v_fsub32x4(v68, *(uint128_u *)(v11 + 80));
        }
        v69 = *(uint128_t *)v38;
        v70 = *(uint128_t *)v29;
        v71 = *(uint128_t *)v41;
        v72 = v_shuffle32x4(v70, v71, 0, 4, 1, 5);
        v73 = v_shuffle32x4(v69, 0, 0, 4, 1, 5);
        v74 = (uint32_t)v68;
        v75 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v70, v71, 2, 6, 3, 7), v_shuffle32x4(v69, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v72, v73, 2, 6, 3, 7), v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v72, v73, 0, 4, 1, 5), v_shuffle32x4(v74, v74, 0, 0, 0, 0))));
        v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
        v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
        v79 = rsqrtps(v78);
        v80 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v78) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), v75);
        v81 = v_shuffle32x4(v_fmul32x4(v80, v75), 0, 0, 1, 2, 7);
        v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
        v83 = v_fmuladd32x4(v80, *(uint128_u *)&local_210[8], v_fmuladd32x4(v75, v17, v_fmul32x4(v_fmul32x4(v18, v75), v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7)))));
        v84 = v_fmul32x4(v22, v75);
        v85 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(v83 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v84 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v83, v84), *(uint128_u *)(((char *)((void *)v29)) + 272) ^ u128(0x8000000080000000, 0x8000000080000000));
        v86 = (uint32_t)v85;
        v87 = v_fmuladd32x4(v71, v_shuffle32x4(v85, v85, 2, 2, 6, 6), v_fmuladd32x4(v69, v_shuffle32x4(v85, v85, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v70)));
        if (v60) {
            sub_145022ff0(this, ((struct s_14016a100_0 *)(&local_1a0)), (uint8_t)(uint64_t)v14);
            v88 = local_1a0;
            local_198 = v_fmul32x4(v87, *(uint128_u *)local_218);
            sub_145198710(((struct class_146622660 *)(*(uint64_u *)a4)), &local_198, v88);
        } else {
            v89 = *(uint64_u *)v28 + 432;
            *(uint128_t *)v89 = v_fadd32x4(v87, *(uint128_u *)v89);
        }
        v14 = (struct s_145323aa0_33 *)(uint64_t)(uint32_t)(v27 - 1);
    } while ((uint8_t)(v19 + (uint64_t)v14) != 255);
    return (uint64_t)v14;
}
