#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1408983b0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/physics/physics_140899410.h"
#include "americas/src/sub_story/game/physics/physics_144352560.h"
#include "americas/src/sub_story/game/renderer/renderer_144373180.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7b020.h"
#include "americas/src/sub_story/game/peds/peds_1454060d0.h"

void sub_1408983b0(void *a1, void *a2, float a3, uint8_t a4, uint8_t a5, uint64_t a6)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v72;
    void *v4;
    struct s_1408983b0_33 *v34;
    struct s_1408983b0_32 *v59;
    uint64_t v71, v73, v76;
    struct s_1408983b0_34 *v74;
    uint32_t v75;
    uint8_t local_158[48];
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[64];

    v1 = (uint128_t)as_u32(a3);
    v2 = *(uint128_t *)a2;
    *(uint128_t *)&local_158[32] = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = v_shuffle32x4(v2, *(uint128_u *)&local_158[32], 0, 1, 6, 3);
    v4 = *(ptr_u *)(*(uint64_u *)a1 + 24);
    VCALL(v4, 37)(v4, local_108);
    v5 = *(uint128_t *)&local_108[32];
    v6 = *(uint128_t *)&local_108[16];
    v7 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v9 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v11), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v5), u128(0x3f800000, 0x0));
    v14 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
    v15 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
    v16 = v_fmuladd32x4(v_fneg32x4(v15), v8, v_fmul32x4(v7, v14));
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v19) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v20 = v_fmuladd32x4(u128(0x3f800000, 0x0), v15 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v14));
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v23) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
            v24 = rsqrtps(v23);
            v25 = v_fmul32x4(v_fmul32x4(v24, v24), v23);
            v26 = v_fmul32x4(v20, v_fmuladd32x4(v_fmuladd32x4(v25, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24));
        } else {
            v27 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v8, v_fmul32x4(v7, 0x3f800000));
            v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = rsqrtps(v30);
            v26 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v30), v_fmul32x4(v27, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31)), 0x3f800000);
        }
    } else {
        v32 = rsqrtps(v19);
        v33 = v_fmul32x4(v_fmul32x4(v32, v32), v19);
        v26 = v_fmul32x4(v16, v_fmuladd32x4(v_fmuladd32x4(v33, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32));
    }
    v34 = (struct s_1408983b0_33 *)a6;
    v35 = *(uint128_t *)&local_108[48];
    v36 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v26, v26, 1, 2, 4, 7)), v14, v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v15));
    v37 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v6, v_shuffle32x4(v5, v6, 3, 0, 7, 4), 3, 3, 4, 6));
    v38 = v_shuffle32x4(v13, v_shuffle32x4(v26, v36, 0, 5, 2, 3), 4, 5, 2, 3);
    v39 = v_shuffle32x4(v_shuffle32x4(v26, v36, 4, 5, 2, 3), v13, 0, 5, 2, 3);
    v40 = v_shuffle32x4(v39, v39, 1, 2, 4, 4);
    v41 = v_fadd32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 6), v_shuffle32x4(v38, v38, 1, 2, 4, 5));
    v42 = v_fadd32x4(v41, v_shuffle32x4(v38, v38, 0, 1, 6, 4));
    v43 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v38, v41), v42, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v44 = rsqrtps(v43);
    v45 = v_shuffle32x4(v36, v36, 1, 1, 5, 5);
    v46 = v_shuffle32x4(v13, v13, 2, 2, 6, 6);
    v47 = v_shuffle32x4(v_shuffle32x4(v36, v13, 4, 5, 2, 3), v26, 2, 0, 5, 4);
    v48 = (uint32_t)v26;
    v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
    v50 = v_fadd32x4(v47, v40);
    v51 = v_fsub32x4(v47, v40);
    v52 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v53 = v_shuffle32x4(v50, v51, 4, 1, 2, 3);
    v54 = v_shuffle32x4(v50, v51, 0, 5, 2, 3);
    v55 = (uint32_t)v52;
    v56 = (uint32_t)v_fcmp_olt32x4(0, v42);
    v57 = v_select32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v52, v52, 3, 3, 7, 7), v_shuffle32x4(v51, v43, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v45, v46) & v_fcmp_olt32x4(v49, v46), v_fmul32x4(v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v50, v51, 1, 0, 6, 6), v43, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v49, v45), v_fmul32x4(v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v54, v54, 1, 2), v43, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v53, v53, 0, 2, 5, 4), v43, 4, 1, 2, 3)))));
    *(uint128_t *)&local_158[16] = v_sub16x8(v3, v35);
    v58 = v_shuffle32x4(v_fsub32x4(v3, v35), *(uint128_u *)&local_158[16], 0, 1, 2, 7);
    v59 = ((struct s_1400df830_32 *)(*(ptr_u *)a1));
    v60 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v58, v58, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v61 = v_fmuladd32x4(v_shuffle64x2(v60, v60, 1, 3), 0x4200000042000000, v58);
    v62 = v_shuffle32x4(v57 ^ u128(0x8000000080000000, 0x8000000080000000), v57, 0, 1, 2, 7);
    v63 = v_shuffle32x4(v62, v62, 1, 2, 4, 7);
    v64 = v_shuffle32x4(v62, v62, 2, 0, 5, 7);
    v65 = v_fmuladd32x4(v_fneg32x4(v64), v_shuffle32x4(v61, v61, 1, 2, 4, 7), v_fmul32x4(v63, v_shuffle32x4(v61, v61, 2, 0, 5, 7)));
    v66 = v_fadd32x4(v65, v65);
    v67 = rcpps(v37);
    v68 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v64, v_shuffle32x4(v66, v66, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v66, v66, 2, 0, 5, 7), v63))), v_fmuladd32x4(v_fneg32x4(v66), v_shuffle32x4(v57, v57, 3, 3, 7, 7), v_fneg32x4(v61))), v_fmuladd32x4(v_fmuladd32x4(v67, v37, u128(0xbf800000bf800000, 0xbf800000bf800000)), v67, v_fneg32x4(v67)));
    v69 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v70 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v69), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v69, v69), v68));
    v71 = v_truncsats32to16x4(v_ftosi_rtz32x4(v70));
    v72 = v_shuffle32x4(v_shuffle32x4(v68, v_fmuladd32x4(v_fneg32x4(v70), u128(0x4200000042000000, 0x4200000042000000), v68), 4, 5, 2, 3), ((uint128_t)v71 << 64) | v71, 0, 1, 2, 4);
    v73 = sub_1408989b0(v59, 2);
    if (a4 != 0) {
        if ((uint8_t)v73 == 0) {
            if (__builtin_expect(!!(a5 == 0), 0)) {
                v74 = (struct s_1408983b0_34 *)sub_1400e0260(((struct s_14002cd70_41 *)(v59)));
                v75 = v74->f0x40_32;
                local_128 = *(uint128_t *)(((char *)((void *)v74)) + 16);
                sub_140658fc0(&local_128, v75, local_158);
                v76 = (uint64_t)local_158;
            } else {
                *(uint128_t *)local_158 = v72;
                v76 = __clobbered_r8;
            }
            sub_140899410(a1, 2, (v76 & 0xffffffffffffff00) | 1, v34->f0x0_32, v34->f0x4_32, ((uint64_t)(local_158)), v34->f0x8_32);
        }
    } else if ((uint8_t)v73 != 0) {
        sub_140899670(v59, 2);
    }
    sub_140898920(((struct s_1400df830_32 *)(*(uint64_u *)a1)), v34->f0x14_32);
    local_118 = v72;
    sub_1454060d0(((struct s_1400df830_32 *)(*(uint64_u *)a1)), &local_118);
    return;
}

void sub_140898920(struct s_140898920_0 *a1, uint32_t a2)
{
    struct s_140898920_33 *v1;

    if (a1 != NULL) {
        if ((uint8_t)sub_144da4370(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x50_8) != 0) {
            v1 = ((struct s_14065f320_0 *)(*(ptr_u *)(sub_144e7b570(a1) + 56)));
            if (v1 != NULL) {
                sub_140898970(v1->f0x4_32, ((struct s_14065f320_32 *)(v1->f0x8_64)), a2); return;
            }
        }
    }
    return;
}

void sub_140898970(uint32_t a1, struct s_140898a30_0 *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 6;
        do {
            sub_140898a30(a2, a3);
            a2 = ((struct s_14065f320_32 *)(((char *)((void *)a2)) + 64));
            v1 = v1 - 64;
        } while (v1 != 0);
    }
    return;
}

int8_t sub_1408989b0(struct s_1408989b0_0 *a1, uint32_t a2)
{
    struct s_1408989b0_33 *v1;
    uint64_t v2;

    if (a1 != NULL) {
        if ((uint8_t)sub_144da4370(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x50_8) != 0) {
            v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)(sub_144e7b570(a1) + 56)));
            if (v1 != NULL) {
                v2 = sub_140898a00(v1->f0x4_32, ((void *)(v1->f0x8_64)), a2);
                return (uint32_t)v2 != -1;
            }
        }
    }
    return 0;
}

int32_t sub_140898a00(int32_t a1, void *a2, uint32_t a3)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 <= 0), 1)) {
        return 0xffffffff;
    }
    v1 = ((char *)(a2)) + 8;
    v2 = 0;
    while (*(uint32_u *)v1 != a3) {
        v2 = v2 + 1;
        v1 = ((char *)(v1)) + 64;
        if ((uint32_t)a1 == v2) {
            return 0xffffffff;
        }
    }
    return v2;
}

void sub_140898a30(struct s_140898a30_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1)   != 0), 0)) {
        v1 = a2;
        sub_140898a70(a1, v1);
        if (a1->f0x10_64 != 0) {
            sub_144373180(a1, v1); return;
        }
    }
    return;
}

void sub_140898a70(struct s_140898a70_0 *a1, uint32_t a2)
{
    struct class_1463d1380 *v1;
    struct class_1465e5a08 *v2;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1)   == 0) {
        return;
    }
    if (a1->f0x10_64 != 0) {
        return;
    }
    v1 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))v1->vt->vf16__purecall)(v1, a2)   != 0), 0)) {
        v2 = (struct class_1465e5a08 *)sub_144352670();
        if (v2 != NULL) {
            ((struct class_1465e5a08 *)(v2))->ctor();
        }
        a1->f0x10_64 = (uint64_t)v2;
    }
    return;
}
