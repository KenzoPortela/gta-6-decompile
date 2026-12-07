#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14012b6c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400699b0.h"
#include "americas/src/sub_story/game/audio/audio_140094f60.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/renderer/renderer_140135d00.h"
#include "americas/src/sub_story/game/peds/peds_144f677a0.h"

int8_t class_14667b290::vf18(void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2, v4, v6, v7, v8, v13, v14, v15, v16, v17, v18, v19, v20;
    float v3;
    void *v5, *v10, *v11;
    uint32_t v9, v12;
    uint32_t local_a0;
    uint8_t local_9c[4];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[24];

    v1 = this->f0x2c_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = this->f0x14_f32 - as_f32((uint32_t)v2);
    local_68 = v2;
    v4 = (uint128_t)as_u32(v3 + v3);
    local_78 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v5 = ((char *)((void *)this)) + 64;
    v6 = *(uint128_t *)v5;
    v7 = *(uint128_t *)a2;
    v8 = v_fadd32x4(v_fsub32x4(*(uint128_t *)a3, v6), v7);
    local_98 = v_fsub32x4(v7, v6);
    local_88 = v8;
    v9 = (uint32_t)sub_14012b8e0(((struct s_140001550_33 *)(&local_98)), ((struct s_140025f40_2 *)(&local_88)), &local_78, &local_68, ((uint64_t)(a4)), ((uint64_t)(local_58)), ((uint64_t)(local_38)), ((uint64_t)(local_48)), ((uint64_t)(&local_a0)), ((uint64_t)(local_9c)));
    if (v9 == 0) {
        return v9 != 0;
    }
    v10 = (void *)a6;
    v11 = (void *)a5;
    v12 = local_a0;
    v13 = v_fsub32x4(v_fmuladd32x4(*(uint128_t *)a4, *(uint128_t *)a3, *(uint128_u *)a2), *(uint128_u *)v5);
    if (v12 == 2) {
        v14 = v_shuffle32x4(v13, v13, 0, -1, 2, 4);
    } else {
        v15 = v_shuffle32x4(v13, v13, 1, 1, 3, 3);
        if (v12 == 1) {
            v16 = insert128(v15, as_u32(as_f32((uint32_t)v15) - this->f0x14_f32 + this->f0x2c_f32), 0, 32);
        } else {
            v16 = insert128(v15, as_u32(as_f32((uint32_t)v15) - this->f0x2c_f32 + this->f0x14_f32), 0, 32);
        }
        v14 = v_shuffle32x4(v13, v16, 0, 4, 2, 3);
    }
    v17 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    *(uint128_t *)v11 = v_fcmp_olt32x4(0, v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v14);
    *(uint32_u *)v10 = this->f0x4c_32;
    *(uint32_u *)(((char *)(v10)) + 4) = this->f0x5c_32;
    return v9 != 0;
}

int8_t sub_14012b850(uint64_t a1)
{
    struct s_14012b850_32 *v1;
    uint64_t v2, v3, v4, v6, v7;
    struct s_14012b850_33 *v5;

    v1 = ((struct s_14012b850_32 *)(*(ptr_u *)&g_14a9b33c0));
    v2 = v1->f0x10_64;
    if (__builtin_expect(!!(((uint32_t)a1 & 0x88000000) != 0), 0)) {
        v4 = v1->f0x18_32;
        v3 = v2 & a1;
    } else {
        v3 = v2 & a1;
        v4 = v1->f0x18_32;
        v5 = (struct s_14012b850_33 *)v1->f0x20_64;
        if (__builtin_expect(!!(v3 >= v4), 0)) {
            if ((v5->f0x88_8 & 2) != 0) {
            L_b6:
                if (v3 >= v4) {
                    v3 = 0;
                }
                return 0.0f != *(float_u *)(v1->f0x20_64 + v1->f0x1c_32 * v3 + 120);
            }
            v6 = v1->f0x1c_32;
            v7 = 0;
        } else {
            v6 = v1->f0x1c_32;
            if ((*(uint8_t *)(((char *)((void *)v5)) + v3 * v6 + 136) & 2) != 0) goto L_b6;
            v7 = v3;
        }
        if ((*(uint8_t *)(((char *)((void *)v5)) + v6 * v7 + 136) & 4) == 0) {
            return 1;
        }
    }
    if (v3 >= v4) {
        v3 = 0;
    }
    return 0.0f != *(float_u *)(v1->f0x20_64 + v1->f0x1c_32 * v3 + 120);
}

int32_t sub_14012b8e0(struct s_14012b8e0_0 *a1, struct s_14012b8e0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    void *v1, *v2, *v3, *v4, *v5, *v80;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v55, v56, v57, v58, v59, v60, v61, v62, v63, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v81, v83, v84;
    uint32_t v53, v64, v82;
    uint8_t v54, v65;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (void *)a5;
    v2 = (void *)a10;
    v3 = (void *)a9;
    v4 = (void *)a6;
    v5 = (void *)a7;
    *(uint64_u *)v1 = 0xbf800000bf800000;
    *(uint64_u *)(((char *)(v1)) + 8) = 0xbf800000bf800000;
    *(uint64_u *)v4 = 0xbf800000bf800000;
    *(uint64_u *)(((char *)(v4)) + 8) = 0xbf800000bf800000;
    *(uint32_u *)v3 = 0xffffffff;
    *(uint32_u *)v2 = 0xffffffff;
    v6 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)a3);
    v7 = *(uint128_t *)a1;
    v8 = *(uint128_t *)a2;
    v9 = a1->f0x4_32;
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = v_fsub32x4(v8, v7);
    v12 = v_fmul32x4(v11, v11);
    v13 = v_shuffle32x4(v11, v11, 1, 1, 5, 5);
    v14 = (uint32_t)v12;
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle32x4(v12, v12, 2, 2, 6, 6));
    v16 = *(uint128_t *)a4;
    v17 = v_fmul32x4(v16, v16);
    if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v15) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v13) & u128(0x8000000080000000, 0x8000000080000000)) != 0 && (uint8_t)movemask32x4(v_fcmp_uge32x4(v13, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd))) != 0) {
            return 0;
        }
        v18 = v_fmul32x4(v8, v8);
        v19 = (uint32_t)v18;
        v20 = v_fsub32x4(v17, v_fadd32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_shuffle32x4(v19, v19, 0, 0, 0, 0)));
        if ((v_fcmp_ugt32x4(v20, u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
        v21 = rsqrtps(v20);
        v22 = v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20), v6);
        local_108 = v22;
        v23 = v22 ^ u128(0x8000000080000000, 0x8000000080000000);
        local_f8 = v23;
        *(uint32_u *)v3 = 0;
        *(uint32_u *)v2 = 1;
        if (__builtin_expect(!!(!(as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3)) > a2->f0x4_f32)), 0)) {
            v24 = rcpps(v13);
            v25 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v24, v24);
            *(uint128_t *)v1 = v_fmul32x4(v_fsub32x4(v23, v10), v25);
            v26 = v_fmul32x4(v_fsub32x4(v22, v10), v25);
            *(uint128_t *)v4 = v26;
        } else {
            sub_140135d00(&local_f8, &local_108);
            sub_144f67a40(v3, v2);
            v22 = local_108;
            v23 = local_f8;
            v27 = rcpps(v13);
            v28 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v27, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v27, v27);
            *(uint128_t *)v1 = v_fmul32x4(v_fsub32x4(v23, v10), v28);
            v29 = v_fmul32x4(v_fsub32x4(v22, v10), v28);
            *(uint128_t *)v4 = v29;
        }
    } else {
        v30 = v_shuffle32x4(v11, v11, 2, 2, 6, 6);
        v31 = (uint32_t)v7;
        v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
        v33 = (uint32_t)v11;
        v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
        v35 = v_shuffle32x4(v7, v7, 2, 2, 6, 6);
        v36 = v_fmuladd32x4(v34, v35, v_fneg32x4(v_fmul32x4(v30, v32)));
        if ((v_fcmp_uge32x4(v_fmul32x4(v15, v17), v_fmul32x4(v36, v36)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
        v37 = v_fmul32x4(v7, v7);
        v38 = (uint32_t)v37;
        v39 = v_fmuladd32x4(v34, v32, v_fmul32x4(v35, v30));
        v40 = v_fmuladd32x4(v39, v39, v_fmul32x4(v15, v_fsub32x4(v17, v_fadd32x4(v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_shuffle32x4(v38, v38, 0, 0, 0, 0)))));
        v41 = rsqrtps(v40);
        v42 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v40) & (v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v40) & v_fcmp_uge32x4(v40, 0));
        v43 = rcpps(v15);
        v44 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v43, u128(0xbf800000bf800000, 0xbf800000bf800000))), v43, v43);
        v45 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)v1 = v_fmul32x4(v_fadd32x4(v42, v39), v44 ^ u128(0x8000000080000000, 0x8000000080000000));
        v46 = v_fmul32x4(v44, v_fsub32x4(v42, v39));
        *(uint128_t *)v4 = v46;
        v23 = v_fmuladd32x4(*(uint128_t *)v1, v13, v10);
        v22 = v_fmuladd32x4(v46, v13, v10);
        if (((v_fcmp_ugt32x4(v45, v23) | v_fcmp_ugt32x4(v23, v6)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            *(uint32_u *)v3 = 2;
        }
        if (__builtin_expect(!!(((v_fcmp_ugt32x4(v45, v22) | v_fcmp_ugt32x4(v22, v6)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            *(uint32_u *)v2 = 2;
            if (*(uint32_u *)v3 == 2) {
                v47 = *(uint128_t *)a3;
                v48 = rcpps(v47);
                v49 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v47, v48, u128(0xbf800000bf800000, 0xbf800000bf800000))), v48, v48);
                goto L_b15;
            }
        }
        v50 = v_fadd32x4(v15, v_shuffle32x4(v12, v12, 1, 1, 5, 5));
        v51 = rcpps(v50);
        v52 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v50, v51, u128(0xbf800000bf800000, 0xbf800000bf800000))), v51, v51);
        v53 = movemask32x4(v_fcmp_uge32x4(v23, v45));
        v54 = movemask32x4(v_fcmp_uge32x4(v22, v45));
        if (v53 == 0 || v54 == 0) {
            v55 = v_fmuladd32x4(v6, 0x3f80000000000000, *(uint128_u *)a1);
            v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
            v57 = v_shuffle32x4(v_fmul32x4(v55, v11), 0, 0, 1, 2, 7);
            v58 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            v59 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
            v61 = v_fmuladd32x4(v60, v60, v_fmul32x4(v_fsub32x4(v17, v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7))), v50));
            if ((v_fcmp_uge32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v61) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v62 = rsqrtps(v61);
                v63 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v61) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v61);
                if ((uint8_t)v53 == 0) {
                    *(uint32_u *)v3 = 0;
                    *(uint128_t *)v1 = v_fmul32x4(v_fadd32x4(v63, v60), v52 ^ u128(0x8000000080000000, 0x8000000080000000));
                }
                if (v54 == 0) {
                    *(uint32_u *)v2 = 0;
                    *(uint128_t *)v4 = v_fmul32x4(v_fsub32x4(v63, v60), v52);
                }
            }
        }
        v64 = movemask32x4(v_fcmp_uge32x4(v6, v23));
        v65 = movemask32x4(v_fcmp_uge32x4(v6, v22));
        if (__builtin_expect(!!(v64 == 0 || v65 == 0), 1)) {
            v66 = v_fmuladd32x4(v6, u128(0x8000000080000000, 0xbf80000080000000), *(uint128_u *)a1);
            v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
            v68 = v_shuffle32x4(v_fmul32x4(v66, v11), 0, 0, 1, 2, 7);
            v69 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
            v70 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
            v72 = v_fmuladd32x4(v71, v71, v_fmul32x4(v50, v_fsub32x4(v17, v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)))));
            if ((v_fcmp_uge32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v72) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v73 = rsqrtps(v72);
                v74 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v72) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), v72);
                if ((uint8_t)v64 == 0) {
                    *(uint32_u *)v3 = 1;
                    *(uint128_t *)v1 = v_fmul32x4(v_fadd32x4(v74, v71), v52 ^ u128(0x8000000080000000, 0x8000000080000000));
                }
                if (v65 == 0) {
                    *(uint32_u *)v2 = 1;
                    v75 = v_fmul32x4(v_fsub32x4(v74, v71), v52);
                    *(uint128_t *)v4 = v75;
                }
            }
        }
    }
    v47 = *(uint128_t *)a3;
    v76 = rcpps(v47);
    v49 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v47, v76, u128(0xbf800000bf800000, 0xbf800000bf800000))), v76, v76);
    if (__builtin_expect(!!(*(uint32_u *)v3 != -1), 0)) {
    L_b15:
        v77 = *(uint128_t *)v1;
        if (((v_fcmp_ugt32x4(0, v77) | v_fcmp_ugt32x4(v77, u128(0x3f8000003f800000, 0x3f8000003f800000))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v47) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v78 = v_fmul32x4(v_fadd32x4(v23, v6), v49);
            } else {
                v78 = u128(0x3f0000003f000000, 0x3f0000003f000000);
            }
            *(uint128_t *)v5 = v78;
            if (__builtin_expect(!!(*(uint32_u *)v2 == -1 || (v79 = *(uint128_t *)v4, ((v_fcmp_ugt32x4(0, v79) | v_fcmp_ugt32x4(v79, u128(0x3f8000003f800000, 0x3f8000003f800000))) & u128(0x8000000080000000, 0x8000000080000000)) != 0)), 1)) {
                return 1;
            }
            v80 = (void *)a8;
            if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), *(uint128_u *)a3) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v81 = v_fmul32x4(v_fadd32x4(v22, v6), v49);
            } else {
                v81 = u128(0x3f0000003f000000, 0x3f0000003f000000);
            }
            *(uint128_t *)v80 = v81;
            if ((v_fcmp_uge32x4(*(uint128_t *)v4, *(uint128_u *)v1) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                sub_140135d00(v1, v4);
                sub_140135d00(v5, v80);
                sub_144f67a40(v3, v2);
                v82 = 2;
            } else {
                v82 = 2;
            }
            return v82;
        }
    }
    if (__builtin_expect(!!(*(uint32_u *)v2 == -1 || (v83 = *(uint128_t *)v4, ((v_fcmp_ugt32x4(0, v83) | v_fcmp_ugt32x4(v83, u128(0x3f8000003f800000, 0x3f8000003f800000))) & u128(0x8000000080000000, 0x8000000080000000)) != 0)), 0)) {
        return 0;
    }
    *(uint128_t *)v1 = *(uint128_t *)v4;
    if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), *(uint128_u *)a3) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v84 = v_fmul32x4(v_fadd32x4(v22, v6), v49);
    } else {
        v84 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    }
    *(uint128_t *)v5 = v84;
    *(uint32_u *)v3 = *(uint32_u *)v2;
    return 1;
}
