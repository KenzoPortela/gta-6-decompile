#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1444b9750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/physics/physics_1401d77d0.h"
#include "americas/src/sub_story/game/system/system_1443c5d50.h"
#include "americas/src/sub_story/game/system/system_1443c6650.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/system/system_144ebd630.h"
#include "americas/src/sub_story/game/peds/peds_145030740.h"
#include "americas/src/sub_story/game/peds/peds_1455ceae0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1444b9750(void *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1, v5;
    struct s_1444b9750_32 *v2;
    uint32_t v3, v6, v8;
    uint8_t v4;
    uint16_t v7;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[32];

    v1 = (int32_t)a5;
    local_44 = a4;
    v2 = *(ptr_u *)(a1 + (v1 << 3) + 48);
    *(uint64_u *)local_40 = a3;
    *(uint64_u *)&local_40[8] = a2;
    *(ptr_u *)&local_40[16] = &local_44;
    *(ptr_u *)&local_40[24] = &a5;
    v3 = a4 & *(uint32_u *)(a1 + (v1 << 2) + 96);
    v4 = v3 < 256;
    if ((((uint8_t)v3 == 0) | v4) != 0) {
        return ((uint64_t)&a5 & 0xffffffffffffff00) | v4;
    }
    local_48 = 0xfffffffe;
    v5 = sub_1455ceae0();
    if ((uint32_t)v5 == -1) {
        if (__builtin_expect(!!(v2->f0x8_16 != 0), 1)) {
            v6 = 0;
            do {
                sub_1444b9810(local_40, v2->f0x0_64, v6, &local_48);
                v7 = v2->f0x8_16;
                v8 = v6 + 1;
                v6 = v8;
            } while (v6 < v7);
            v5 = v7;
        }
    } else {
        v5 = sub_1444b9810(local_40, v2->f0x0_64, (uint32_t)v5, &local_48);
    }
    return v5;
}

uint64_t sub_1444b9810(struct s_1444b9810_0 *a1, void *a2, uint32_t a3, void *a4)
{
    uint64_t v1, v7, v10, v21, v26, v94, v95, v97, v98, v104, v105, v107, v108;
    struct s_1444b9810_33 *v2;
    uint32_t v3, v6, v13, v19, v92, v102;
    uint16_t v4, v5;
    int8_t v8, v9, v11;
    void *v12, *v14, *v15, *v17, *v18, *v22, *v51, *v67, *v93, *v96, *v100, *v101, *v103, *v106;
    struct s_1444b9810_37 *v16, *v20, *v99;
    uint128_t v23, v24, v25, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v86, v87, v88, v89, v90, v91;
    uint8_t local_158[64];
    uint8_t local_118[64];

    v1 = a3;
    v2 = *(ptr_u *)(a2 + (v1 << 3));
    if (v2 == NULL) {
        return v1;
    }
    v3 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4600);
    if (v3 == 1) {
        v4 = v2->f0x36_16;
        v5 = v2->f0x16_16;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v6 = v5;
            v7 = (uint64_t)a4;
        } else {
            v8 = v2->f0x35_8;
            v6 = (v2->f0x14_16 != 0 ? 0 : ((v8 & 1) != 0 ? 0 : (uint32_t)v2->f0x30_8 << 7)) | ((uint32_t)v8 >> 1);
            v7 = 0;
        }
        if (__builtin_expect(!!(v6 == v4), 1)) {
            return v4;
        }
    } else if (v3 != 2) {
        v7 = (uint64_t)a4;
    } else if (v2->f0x16_16 != 0) {
        v7 = (uint64_t)a4;
    } else {
        v9 = v2->f0x35_8;
        if (__builtin_expect(!!(((v2->f0x14_16 != 0 ? 0 : ((v9 & 1) != 0 ? 0 : (uint32_t)v2->f0x30_8 << 7)) | ((uint32_t)v9 >> 1)) == 0), 1)) {
            return v9;
        }
        v7 = (uint64_t)a4;
    }
    v10 = sub_145030a20();
    if (v10 != 0) {
        ((fn_t)v10)(v1);
        v7 = __clobbered_r9;
    }
    v11 = v2->f0x33_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v12 = (void *)*(uint64_t __seg_gs *)0x58;
        v13 = *(uint32_u *)(*(uint64_u *)v12 + 4580);
        if (*(uint8_t *)(*(uint64_u *)(v12 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v14 = (void *)*(uint64_t __seg_gs *)0x58;
            v15 = *(ptr_u *)(*(uint64_u *)v14 + 4584);
            if (*(uint8_t *)(*(uint64_u *)(v14 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v7 = __clobbered_r9;
            } else {
                sub_1455db994();
                v7 = __clobbered_r9;
            }
        } else {
            v7 = __clobbered_r9;
            v15 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4584);
        }
    } else {
        v13 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4580);
        v15 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4584);
    }
    if (__builtin_expect(!!(v2->f0x14_16 == 0), 1)) {
        if ((v2->f0x35_8 & 1) == 0) {
            if (__builtin_expect(!!((v13 > v11 ? (uint32_t)v11 : 0xffffffff) != *(uint32_u *)a4), 1)) {
                if (__builtin_expect(!!(v13 <= v11), 0)) {
                    v16 = (struct s_1444b9810_37 *)a1->f0x0_64;
                    v18 = (void *)v16->f0x8_64;
                    v17 = (void *)v16->f0x0_64;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    sub_144e3d470(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792), v17, v18);
                    v19 = 0xffffffff;
                } else {
                    v20 = (struct s_1444b9810_37 *)a1->f0x0_64;
                    v21 = (uint64_t)((uint32_t)v11 << 4) * 3;
                    v22 = (void *)v20->f0x8_64;
                    v23 = *(uint128_t *)(v22 + 16);
                    v24 = *(uint128_t *)(v22 + 32);
                    v25 = *(uint128_t *)v22;
                    v26 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4592) + v21;
                    v27 = *(uint128_t *)(v26 + 16);
                    v28 = *(uint128_t *)v26;
                    v29 = *(uint128_t *)(v26 + 32);
                    v30 = v_shuffle32x4(v28, v29, 0, 4, 1, 5);
                    v31 = v_shuffle32x4(v27, 0, 0, 4, 1, 5);
                    v32 = v_shuffle32x4(v28, v29, 2, 6, 3, 7);
                    v33 = v_shuffle32x4(v27, 0, 2, 6, 3, 7);
                    v34 = v_shuffle32x4(v30, v31, 0, 4, 1, 5);
                    v35 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v23, v_shuffle32x4(v24, v23, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v32, v33, 2, 6, 3, 7));
                    v36 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
                    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                    v39 = rsqrtps(v38);
                    v40 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v38) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v38);
                    v41 = rcpps(v40);
                    v42 = v_select32x4(v_fcmp_oeq32x4(v40, v40 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v40, v41, u128(0xbf800000bf800000, 0xbf800000bf800000))), v41, v41));
                    v43 = v_fmul32x4(v42, v34);
                    v44 = v_fmul32x4(v42, v_shuffle32x4(v30, v31, 2, 6, 3, 7));
                    v45 = v_fmul32x4(v42, v_shuffle32x4(v32, v33, 0, 4, 1, 5));
                    v46 = *(uint128_t *)(v22 + 48);
                    v47 = (uint32_t)v43;
                    v48 = (uint32_t)v44;
                    v49 = (uint32_t)v45;
                    v50 = (uint32_t)v35;
                    v51 = v15 + v21;
                    v52 = *(uint128_t *)v51;
                    v53 = *(uint128_t *)(v51 + 16);
                    v54 = v_fmuladd32x4(v24, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v23, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmuladd32x4(v25, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v46)));
                    v55 = *(uint128_t *)(v51 + 32);
                    *(uint128_t *)local_118 = v_fmuladd32x4(v24, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v23, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v25, v_shuffle32x4(v47, v47, 0, 0, 0, 0))));
                    v56 = v_shuffle32x4(v52, v55, 0, 4, 1, 5);
                    v57 = v_shuffle32x4(v52, v55, 2, 6, 3, 7);
                    v58 = v_shuffle32x4(v53, 0, 0, 4, 1, 5);
                    v59 = v_shuffle32x4(v53, 0, 2, 6, 3, 7);
                    v60 = v_shuffle32x4(v56, v58, 0, 4, 1, 5);
                    v61 = v_fadd32x4(v40, u128(0xbf800000bf800000, 0xbf800000bf800000));
                    *(uint128_t *)&local_118[16] = v_shuffle32x4(v_fmuladd32x4(v24, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v23, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmul32x4(v25, v_shuffle32x4(v48, v48, 0, 0, 0, 0)))), v61, 0, 1, 2, 4);
                    *(uint128_t *)&local_118[32] = v_shuffle32x4(v_fmuladd32x4(v24, v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v23, v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmul32x4(v25, v_shuffle32x4(v49, v49, 0, 0, 0, 0)))), v61, 0, 1, 2, 6);
                    v62 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v63 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v62), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v62, v62);
                    v64 = v_shuffle32x4(v54, v46, 0, 1, 2, 7);
                    v65 = v_fround_rtz32x4(v_fmul32x4(v63, v64));
                    v66 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v65));
                    *(uint128_t *)&local_118[48] = v_shuffle32x4(v_shuffle32x4(v54, v_fmuladd32x4(v_fneg32x4(v65), u128(0x4200000042000000, 0x4200000042000000), v64), 4, 5, 2, 3), v_add16x8(v46, v_shuffle32x4(v66, v66, 0, 0, 0, 0)), 0, 1, 2, 7);
                    v67 = (void *)v20->f0x0_64;
                    v68 = *(uint128_t *)(v67 + 16);
                    v69 = *(uint128_t *)(v67 + 32);
                    v70 = *(uint128_t *)v67;
                    v71 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v68, v_shuffle32x4(v69, v68, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v57, v59, 2, 6, 3, 7));
                    v72 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
                    v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                    v75 = rsqrtps(v74);
                    v76 = *(uint128_t *)(v67 + 48);
                    v77 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v74) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75), v74);
                    v78 = rcpps(v77);
                    v79 = v_select32x4(v_fcmp_oeq32x4(v77, v77 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v77, v78, u128(0xbf800000bf800000, 0xbf800000bf800000))), v78, v78));
                    v80 = v_fmul32x4(v60, v79);
                    v81 = v_fmul32x4(v_shuffle32x4(v56, v58, 2, 6, 3, 7), v79);
                    v82 = v_fmul32x4(v_shuffle32x4(v57, v59, 0, 4, 1, 5), v79);
                    v83 = (uint32_t)v80;
                    v84 = (uint32_t)v81;
                    v85 = (uint32_t)v82;
                    v86 = (uint32_t)v71;
                    *(uint128_t *)local_158 = v_fmuladd32x4(v69, v_shuffle32x4(v80, v80, 2, 2, 6, 6), v_fmuladd32x4(v68, v_shuffle32x4(v80, v80, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), v70)));
                    v87 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v77);
                    *(uint128_t *)&local_158[16] = v_shuffle32x4(v_fmuladd32x4(v69, v_shuffle32x4(v81, v81, 2, 2, 6, 6), v_fmuladd32x4(v68, v_shuffle32x4(v81, v81, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v70))), v87, 0, 1, 2, 4);
                    v88 = v_fmuladd32x4(v69, v_shuffle32x4(v71, v71, 2, 2, 6, 6), v_fmuladd32x4(v68, v_shuffle32x4(v71, v71, 1, 1, 5, 5), v_fmuladd32x4(v70, v_shuffle32x4(v86, v86, 0, 0, 0, 0), v76)));
                    *(uint128_t *)&local_158[32] = v_shuffle32x4(v_fmuladd32x4(v69, v_shuffle32x4(v82, v82, 2, 2, 6, 6), v_fmuladd32x4(v68, v_shuffle32x4(v82, v82, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v70))), v87, 0, 1, 2, 6);
                    v89 = v_shuffle32x4(v88, v76, 0, 1, 2, 7);
                    v90 = v_fround_rtz32x4(v_fmul32x4(v63, v89));
                    v91 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v90));
                    *(uint128_t *)&local_158[48] = v_shuffle32x4(v_shuffle32x4(v88, v_fmuladd32x4(v_fneg32x4(v90), u128(0x4200000042000000, 0x4200000042000000), v89), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v91, v91, 0, 0, 0, 0), v76), 0, 1, 2, 7);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    sub_144e3d470(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792), local_158, local_118);
                    v19 = v11;
                }
                *(uint32_u *)a4 = v19;
                v7 = __clobbered_r9;
            }
            v92 = (uint32_t)sub_144ebe510() - 1;
            if (v92 > 5) {
                return v92;
            }
            switch ((uint64_t)v92) {
            case 0:
                return sub_1443c5d50(v2, a1->f0x8_64, *(uint32_u *)a1->f0x10_64, 0);
            case 1:
                v93 = (void *)a1->f0x10_64;
                v94 = a1->f0x8_64;
                v95 = (v7 & 0xffffffffffffff00) | 1;
                return sub_1443c6250(v2, v94, *(uint32_u *)v93, v95);
            case 2:
                v96 = (void *)a1->f0x10_64;
                v97 = a1->f0x8_64;
                v98 = 0;
                sub_1443c5d50(v2, v97, *(uint32_u *)v96, v98);
                v7 = __clobbered_r9;
                v93 = (void *)a1->f0x10_64;
                v94 = a1->f0x8_64;
                v95 = (v7 & 0xffffffffffffff00) | 1;
                return sub_1443c6250(v2, v94, *(uint32_u *)v93, v95);
            case 3:
                sub_1443c5d50(v2, a1->f0x8_64, *(uint32_u *)a1->f0x10_64, 0);
                break;
            case 4:
                break;
            case 5:
                v96 = (void *)a1->f0x10_64;
                v97 = a1->f0x8_64;
                v98 = (v7 & 0xffffffffffffff00) | 1;
                sub_1443c5d50(v2, v97, *(uint32_u *)v96, v98);
                v7 = __clobbered_r9;
                v93 = (void *)a1->f0x10_64;
                v94 = a1->f0x8_64;
                v95 = (v7 & 0xffffffffffffff00) | 1;
                return sub_1443c6250(v2, v94, *(uint32_u *)v93, v95);
            default:
                __unreachable();
            }
            v93 = (void *)a1->f0x10_64;
            v94 = a1->f0x8_64;
            v95 = 0;
            return sub_1443c6250(v2, v94, *(uint32_u *)v93, v95);
        }
    }
    if (*(uint32_u *)a4 != -1) {
        v99 = (struct s_1444b9810_37 *)a1->f0x0_64;
        v101 = (void *)v99->f0x8_64;
        v100 = (void *)v99->f0x0_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_144e3d470(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792), v100, v101);
        *(uint32_u *)a4 = 0xffffffff;
        v7 = __clobbered_r9;
    }
    v102 = (uint32_t)sub_144ebe510() - 1;
    if (v102 > 5) {
        return v102;
    }
    switch ((uint64_t)v102) {
    case 0:
        return sub_1443c6650(v2, a1->f0x8_64, *(uint32_u *)a1->f0x10_64, 0);
    case 1:
        v103 = (void *)a1->f0x10_64;
        v104 = a1->f0x8_64;
        v105 = (v7 & 0xffffffffffffff00) | 1;
        return sub_1443c6950(v2, v104, *(uint32_u *)v103, v105);
    case 2:
        v106 = (void *)a1->f0x10_64;
        v107 = a1->f0x8_64;
        v108 = 0;
        sub_1443c6650(v2, v107, *(uint32_u *)v106, v108);
        v7 = __clobbered_r9;
        v103 = (void *)a1->f0x10_64;
        v104 = a1->f0x8_64;
        v105 = (v7 & 0xffffffffffffff00) | 1;
        return sub_1443c6950(v2, v104, *(uint32_u *)v103, v105);
    case 3:
        sub_1443c6650(v2, a1->f0x8_64, *(uint32_u *)a1->f0x10_64, 0);
        break;
    case 4:
        break;
    case 5:
        v106 = (void *)a1->f0x10_64;
        v107 = a1->f0x8_64;
        v108 = (v7 & 0xffffffffffffff00) | 1;
        sub_1443c6650(v2, v107, *(uint32_u *)v106, v108);
        v7 = __clobbered_r9;
        v103 = (void *)a1->f0x10_64;
        v104 = a1->f0x8_64;
        v105 = (v7 & 0xffffffffffffff00) | 1;
        return sub_1443c6950(v2, v104, *(uint32_u *)v103, v105);
    default:
        __unreachable();
    }
    v103 = (void *)a1->f0x10_64;
    v104 = a1->f0x8_64;
    v105 = 0;
    return sub_1443c6950(v2, v104, *(uint32_u *)v103, v105);
}
