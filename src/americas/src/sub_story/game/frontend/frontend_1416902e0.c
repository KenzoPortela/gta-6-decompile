#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1416902e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/frontend/frontend_140072c40.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/system/system_14030b630.h"
#include "americas/src/sub_story/game/renderer/renderer_14032cf30.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/system/system_140af7130.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_141295200.h"
#include "americas/src/sub_story/game/frontend/frontend_142e48810.h"
#include "americas/src/sub_story/game/frontend/frontend_142e48890.h"
#include "americas/src/sub_story/game/camera/camera_144e24590.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144fe3410.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/script/script_1454ada80.h"

int32_t sub_1416902e0(struct class_1466a92e0 *a1, struct s_1416902e0_1 *a2, void *a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v18;
    uint128_t v3, v6, v7, v8, v9, v10, v11, v16, v17, v22;
    float v4, v12, v13, v14, v15;
    uint32_t v5, v24;
    int8_t v19, v20;
    uint64_t v21, v23;
    uint8_t local_f8[32];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (void *)a6;
    v2 = (void *)a5;
    ((uint64_t (*)(FD_ANYARGS))sub_1451b1120)(a2, 0.0, 1.0f, 0.0,   &v3);
    if (__builtin_expect(!!(a1->f0x3d0_8 == 1), 1)) {
        if (((uint32_t)a1->f0x310_16 & 0x200) == 0) {
            sub_144e72fd0(local_f8);
            if ((uint8_t)sub_145123910(a2->f0x20_64, local_f8) != 0) {
                if (!(*(float_u *)&local_f8[16] > 0.0f)) goto L_b11;
            }
            if (a4 != 0) {
                v4 = 0.0f;
            } else {
                v4 = 0.2f;
            }
            v5 = as_u32(as_f32((uint32_t)v3) + v4);
            v6 = *(uint128_t *)v2;
            goto L_b7;
        }
    }
L_b11:
    v7 = sub_140af7390(a2, 0);
    v6 = *(uint128_t *)v2;
    v8 = *(uint64_u *)a3;
    v9 = (uint64_t)v6;
    v10 = v_fmul32x4(v_shuffle64x2(v9, v9, 0, 0), v_shuffle64x2(v8, v8, 0, 0));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = as_f32((uint32_t)v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < 0.35f), 0, 32), u128(0x3fc000003fc00000, 0x3fc000003fc00000), u128(0x3f8000003f800000, 0x3f8000003f800000))) * as_f32((uint32_t)v3);
    v13 = as_f32((uint32_t)(v11 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v14 = f32_max_x86(v13, as_f32((uint32_t)v11));
    if (!(0.35f > as_f32((uint32_t)v7))) {
        v15 = 0.0f;
    } else {
        v15 = 0.4f;
    }
    v5 = as_u32(f32_fma(v12, v14, v15));
L_b7:
    v16 = v5;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    *(uint128_t *)v1 = v_fmuladd32x4(v17, v6, *(uint128_u *)v1);
    v18 = v1 + 16;
    *(uint128_t *)v18 = v_fmuladd32x4(v17, *(uint128_t *)v2, *(uint128_u *)v18);
    local_78 = *(uint128_t *)v1;
    if (__builtin_expect(!!((uint8_t)sub_1416905f0(a1, a2, &local_78) == 0), 0)) {
        v19 = 0;
    } else {
        local_88 = *(uint128_t *)v18;
        v19 = (uint8_t)sub_1416905f0(a1, a2, &local_88);
    }
    v20 = a4 ^ 1;
    *(uint8_t *)((void *)a1 + v20 + 696) = v19;
    v21 = sub_1408f0f80(a2, 0);
    if (__builtin_expect(!!(v19 != 0), 1)) {
        return 0;
    }
    if ((~(uint8_t)v21 & ((a1->f0x311_8 & 1) == 0)) != 0) {
        return 1;
    }
    local_98 = 0;
    local_a8 = *(uint128_t *)a3;
    sub_1416909b0(a1, a2, &local_a8, v20, &local_98, local_f8, 1);
    v22 = local_98;
    *(uint128_t *)local_f8 = v_fmuladd32x4(v22, u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_t *)local_f8);
    *(uint128_t *)&local_f8[16] = v_fmuladd32x4(v22, u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)&local_f8[16]);
    local_b8 = *(uint128_t *)local_f8;
    if (__builtin_expect(!!((uint8_t)sub_1416905f0(a1, a2, &local_b8) == 0), 0)) {
        v23 = 0;
    } else {
        local_c8 = *(uint128_t *)&local_f8[16];
        v23 = sub_1416905f0(a1, a2, &local_c8);
    }
    *(uint8_t *)((void *)a1 + a4 + 696) = v23;
    if (a1->f0x2b8_8 != 0 || a1->f0x2b9_8 != 0) {
        v24 = 1;
    } else {
        a1->f0x310_8 = a1->f0x310_8 | 4;
        v24 = 0;
    }
    return v24;
}

int32_t sub_1416905f0(struct class_1466a92e0 *a1, struct s_1416905f0_1 *a2, void *a3)
{
    uint64_t v1, v2, v3, v10, v12, v15, v18, v20;
    uint128_t v4, v5, v6, v7, v8, v13, v17;
    float v9;
    void *v11, *v19;
    uint32_t v14, v16;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[72];

    if (__builtin_expect(!!((a1->f0x312_8 & 0x10) != 0), 0)) {
        local_c8 = *(uint128_t *)a3;
        v1 = sub_141690840(&local_c8);
        v2 = (v1 & 0xffffffffffffff00) | (uint8_t)(v1 != 0);
    } else {
        v3 = sub_141690830(a1->f0x298_32);
        VCALL(a2, 138)(a2, &local_d8, (uint32_t)v3);
        v4 = v_fsub32x4(*(uint128_t *)a3, local_d8);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v7)), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(as_f32((uint32_t)v8) * as_f32((uint32_t)v8) * as_f32((uint32_t)v7), -0.5f, 0.5f), as_f32((uint32_t)v8), as_f32((uint32_t)v8)) * as_f32((uint32_t)v7)), 0, 32)));
        if (__builtin_expect(!!(!(v9 > 0.1f)), 0)) {
            v10 = sub_141690830(a1->f0x298_32);
            v11 = (void *)a2->f0x0_64;
            VTCALL(v11, 142)(a2, &local_108, (uint32_t)v10, v11);
        } else {
            local_108 = v_fmul32x4(v8, v4);
        }
        sub_1403781b0(local_b8);
        v12 = sub_141690830(a1->f0x298_32);
        VCALL(a2, 138)(a2, &local_e8, (uint32_t)v12);
        v13 = local_108;
        *(uint128_t *)local_b8 = local_e8;
        *(uint128_t *)&local_b8[16] = v13;
        *(float_u *)&local_b8[32] = v9;
        *(uint8_t *)&local_b8[44] = 0;
        *(uint32_u *)&local_b8[36] = 25;
        *(uint32_u *)&local_b8[68] = 0x40a00000;
        v14 = (uint32_t)sub_144e2a3b0(a2->f0x9c_32);
        v15 = VCALL(a2, 107)(a2, v13);
        if (v14 == 1 && (uint8_t)v15 != 0) {
            v16 = a2->f0x9c_32;
            if (__builtin_expect(!!((uint8_t)sub_144e24590(v16) != 0), 0)) {
                v17 = 0x40400000;
                goto L_b10;
            }
            v18 = sub_144e24670(v16);
            if (v18 != 0) {
                v19 = (void *)(v18 + 4288);
                if ((uint8_t)sub_140072c40(v19, 0.0f) == 0) {
                    v17 = 0x3f400000;
                    goto L_b10;
                }
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_140378120(local_b8) != 0), 0)) {
            return 0;
        }
        v17 = 0;
    L_b10:
        v20 = sub_1410695f0(a3, 0, 3.0f, v17);
        if ((uint8_t)v20 == 0) {
            local_f8 = *(uint128_t *)a3;
            v2 = sub_1416908d0(a1, a2, &local_f8);
        } else {
            v2 = (v20 & 0xffffffffffffff00) | 1;
        }
    }
    return v2;
}

int8_t sub_141690830(uint32_t a1)
{
    return a1 - 4 < 3;
}

void *sub_141690840(void *a1)
{
    void *v1;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[28];

    v1 = *(ptr_u *)&g_14ab7f678;
    *(uint128_t *)local_28 = 0;
    *(uint64_u *)&local_28[16] = 0;
    *(uint32_u *)&local_28[24] = 0xffffffff;
    *(uint64_u *)&local_28[8] = 0x38000002000;
    local_38 = u128(0x3f80000000000000, 0x3f800000);
    local_48 = *(uint128_t *)a1;
    return (void *)sub_14032dad0(v1, &local_48, &local_38, 0.1f, local_28, 0xbf800000, 0xbf800000, 0x3f800000);
}

int32_t sub_1416908d0(struct class_1466a92e0 *a1, struct s_1416908d0_1 *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v4, v5, v8;
    struct s_1416908d0_32 *v3;
    bool v6;
    uint8_t v7;
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a2->f0x9c_32;
    v2 = sub_144e24590(v1);
    v3 = (struct s_1416908d0_32 *)sub_144e24670(v1);
    if ((uint8_t)v2 == 0) {
        if (v3 != NULL && v3->f0x27c8_8 == 10) {
            local_38 = *(uint128_t *)a3;
            if ((uint8_t)sub_1454ada80(&local_38, 0) != 0) {
                return 0;
            }
        }
    }
    local_48 = *(uint128_t *)a3;
    if ((uint8_t)sub_141295200(a2->f0x38_64, &local_48, &local_50) == 0) {
        return 0;
    }
    v4 = a1->f0x3e8_64;
    v5 = local_50;
    v6 = v4 != -1;
    v7 = (v5 == v4) & v6;
    v8 = ((int8_t (*)(FD_ANYARGS))sub_141690980)(v5, v6);
    return ((uint64_t)(uint32_t)v8 & 0xffffffffffffff00) | ((uint8_t)v8 | v7);
}

int8_t sub_141690980(uint64_t a1)
{
    struct s_141690980_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_14a9b33c0;
    v2 = a1 & v1->f0x10_64;
    if (__builtin_expect(!!(v2 >= v1->f0x18_32), 0)) {
        v2 = 0;
    }
    return *(uint8_t *)(v1->f0x20_64 + v1->f0x1c_32 * v2 + 136) >> 7;
}

uint64_t sub_1416909b0(struct class_1466a92e0 *a1, struct s_1416909b0_1 *a2, void *a3, uint8_t a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint8_t v1, v10;
    uint128_t v2, v3, v4, v5, v14, v15, v16, v17, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v41, v42, v43, v44, v47, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v66, v67, v68, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v94, v95, v96, v97, v100, v102,
        v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v121,
        v122, v123, v124, v127, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v141, v142, v143, v144, v146, v147, v148, v152, v153, v154, v155, v156, v157, v158, v159, v160,
        v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176,
        v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190;
    uint64_t v6, v11;
    uint32_t v7;
    struct s_1416909b0_32 *v8;
    void *v9, *v13, *v18, *v19, *v21, *v38, *v39, *v40, *v45, *v46, *v48, *v65, *v69, *v70, *v71, *v93,
        *v98, *v99, *v101, *v118, *v119, *v120, *v125, *v126, *v128, *v145, *v149, *v150, *v151;
    float v12;
    uint8_t local_118[12];
    uint8_t local_108[12];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[32];

    v1 = a7;
    v2 = sub_140af7390(a2, 0);
    class_1462e6510__vf70((struct class_1462e6510 *)a2, local_b8);
    v3 = *(uint128_t *)local_b8;
    v4 = *(uint128_t *)&local_b8[16];
    v5 = ((float (*)(FD_ANYARGS))sub_144fe3410)(sub_144ec2d10(a2->f0x9c_32),   &v6);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v7 = (uint32_t)v5 ^ 0x80000000;
    } else {
        v7 = v5;
    }
    v8 = (struct s_1416909b0_32 *)a6;
    v9 = (void *)a5;
    v10 = a1->f0x3d0_8;
    v11 = (v6 & 0xffffffffffffff00) | v10;
    v12 = 0.5f - as_f32((uint32_t)v2);
    if (__builtin_expect(!!(a4 != 0), 0)) {
        if (__builtin_expect(!!(v10 == 0), 0)) {
            v11 = sub_144eb4210(a2->f0x9c_32);
            if (v11 == 0) {
                v13 = (void *)a2 + 112;
                v14 = *(uint128_t *)v13;
                v15 = (uint32_t)v3;
                v16 = v_shuffle32x4(v4, v4, 1, 1, 5, 5);
                v17 = v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0);
                v18 = (void *)a2 + 64;
                v19 = (void *)a2 + 80;
                v20 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v21 = (void *)a2 + 96;
                v22 = v_fmuladd32x4(v17, *(uint128_u *)v21, v_fmuladd32x4(v16, *(uint128_u *)v19, v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)v18, v14)));
                v23 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20, v20);
                v24 = v_shuffle32x4(v22, v14, 0, 1, 2, 7);
                v25 = v_fround_rtz32x4(v_fmul32x4(v23, v24));
                v26 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v25));
                v27 = v_shuffle32x4(v_shuffle32x4(v22, v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), v24), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v14), 0, 1, 2, 7);
                v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v29 = (uint32_t)v4;
                *(uint128_t *)v8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v28, v28, 1, 3), v27);
                v30 = *(uint128_t *)v13;
                v31 = v_fmuladd32x4(v17, *(uint128_u *)v21, v_fmuladd32x4(v16, *(uint128_u *)v19, v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)v18, v30)));
                v32 = v_shuffle32x4(v31, v30, 0, 1, 2, 7);
                v33 = v_fround_rtz32x4(v_fmul32x4(v23, v32));
                v34 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v33));
                v35 = v_shuffle32x4(v_shuffle32x4(v31, v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), v32), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v30), 0, 1, 2, 7);
                v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v37 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v36, v36, 1, 3), v35);
                *(uint128_t *)((void *)v8 + 16) = v37;
            } else {
                v38 = (void *)v8 + 16;
                v39 = (void *)(v11 + 192);
                v11 = VCALL(a2, 142)(a2, &local_c8, 0);
                local_f8 = local_c8;
                sub_142e48810(v39, &local_f8, v8, v38);
                v40 = (void *)a2 + 112;
                v41 = *(uint128_t *)v40;
                v42 = (uint32_t)v3;
                v43 = v_shuffle32x4(v4, v4, 1, 1, 5, 5);
                v44 = v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0);
                v45 = (void *)a2 + 64;
                v46 = (void *)a2 + 80;
                v47 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v48 = (void *)a2 + 96;
                v49 = v_fmuladd32x4(v44, *(uint128_u *)v48, v_fmuladd32x4(v43, *(uint128_u *)v46, v_fmuladd32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), *(uint128_u *)v45, v41)));
                v50 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v47, v47);
                v51 = v_shuffle32x4(v49, v41, 0, 1, 2, 7);
                v52 = v_fround_rtz32x4(v_fmul32x4(v50, v51));
                v53 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v52));
                v54 = v_shuffle32x4(v_shuffle32x4(v49, v_fmuladd32x4(v_fneg32x4(v52), u128(0x4200000042000000, 0x4200000042000000), v51), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v41), 0, 1, 2, 7);
                v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v54, v54, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v56 = (uint32_t)v4;
                v8->f0x8_32 = (uint32_t)(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v55, v55, 1, 3), v54) >> 64);
                v57 = *(uint128_t *)v40;
                v58 = v_fmuladd32x4(v44, *(uint128_u *)v48, v_fmuladd32x4(v43, *(uint128_u *)v46, v_fmuladd32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), *(uint128_u *)v45, v57)));
                v59 = v_shuffle32x4(v58, v57, 0, 1, 2, 7);
                v60 = v_fround_rtz32x4(v_fmul32x4(v50, v59));
                v61 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v60));
                v62 = v_shuffle32x4(v_shuffle32x4(v58, v_fmuladd32x4(v_fneg32x4(v60), u128(0x4200000042000000, 0x4200000042000000), v59), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v57), 0, 1, 2, 7);
                v63 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v62, v62, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v8->f0x18_32 = (uint32_t)(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v63, v63, 1, 3), v62) >> 64);
            }
        } else {
            sub_141691400((void *)a1 + 800, local_108, local_118);
            *(float_u *)&local_108[8] = v12;
            *(float_u *)&local_118[8] = v12;
            v64 = *(uint32_u *)local_108;
            v65 = (void *)a2 + 112;
            v66 = *(uint128_t *)v65;
            v67 = *(uint32_u *)&local_108[4];
            v68 = *(uint32_u *)&local_108[8];
            v69 = (void *)a2 + 64;
            v70 = (void *)a2 + 80;
            v71 = (void *)a2 + 96;
            v72 = v_fmuladd32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), *(uint128_u *)v71, v_fmuladd32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), *(uint128_u *)v70, v_fmuladd32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), *(uint128_u *)v69, v66)));
            v73 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v74 = v_shuffle32x4(v72, v66, 0, 1, 2, 7);
            v75 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v73), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v73, v73);
            v76 = v_fround_rtz32x4(v_fmul32x4(v75, v74));
            v77 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v76));
            v78 = v_shuffle32x4(v_shuffle32x4(v72, v_fmuladd32x4(v_fneg32x4(v76), u128(0x4200000042000000, 0x4200000042000000), v74), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v66), 0, 1, 2, 7);
            v79 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v78, v78, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)v8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v79, v79, 1, 3), v78);
            v80 = *(uint32_u *)local_118;
            v81 = *(uint128_t *)v65;
            v82 = *(uint32_u *)&local_118[4];
            v83 = *(uint32_u *)&local_118[8];
            v84 = v_fmuladd32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), *(uint128_u *)v71, v_fmuladd32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), *(uint128_u *)v70, v_fmuladd32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), *(uint128_u *)v69, v81)));
            v85 = v_shuffle32x4(v84, v81, 0, 1, 2, 7);
            v86 = v_fround_rtz32x4(v_fmul32x4(v85, v75));
            v87 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v86));
            v88 = v_shuffle32x4(v_shuffle32x4(v84, v_fmuladd32x4(v_fneg32x4(v86), u128(0x4200000042000000, 0x4200000042000000), v85), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v81), 0, 1, 2, 7);
            v89 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v88, v88, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v90 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v89, v89, 1, 3), v88);
            *(uint128_t *)((void *)v8 + 16) = v90;
        }
        *(uint128_t *)v9 = *(uint128_t *)a3;
        v91 = v_shuffle32x4((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0);
        v92 = *(uint128_t *)v9;
    } else {
        if (__builtin_expect(!!(v10 == 0), 0)) {
            v11 = sub_144eb4210(a2->f0x9c_32);
            if (v11 == 0) {
                v93 = (void *)a2 + 112;
                v94 = *(uint128_t *)v93;
                v95 = (uint32_t)v3;
                v96 = v_shuffle32x4(v3, v3, 1, 1, 5, 5);
                v97 = v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0);
                v98 = (void *)a2 + 64;
                v99 = (void *)a2 + 80;
                v100 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v101 = (void *)a2 + 96;
                v102 = v_fmuladd32x4(v97, *(uint128_u *)v101, v_fmuladd32x4(v96, *(uint128_u *)v99, v_fmuladd32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), *(uint128_u *)v98, v94)));
                v103 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v100), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v100, v100);
                v104 = v_shuffle32x4(v102, v94, 0, 1, 2, 7);
                v105 = v_fround_rtz32x4(v_fmul32x4(v103, v104));
                v106 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v105));
                v107 = v_shuffle32x4(v_shuffle32x4(v102, v_fmuladd32x4(v_fneg32x4(v105), u128(0x4200000042000000, 0x4200000042000000), v104), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v106, v106, 0, 0, 0, 0), v94), 0, 1, 2, 7);
                v108 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v107, v107, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v109 = (uint32_t)v4;
                *(uint128_t *)v8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v108, v108, 1, 3), v107);
                v110 = *(uint128_t *)v93;
                v111 = v_fmuladd32x4(v97, *(uint128_u *)v101, v_fmuladd32x4(v96, *(uint128_u *)v99, v_fmuladd32x4(v_shuffle32x4(v109, v109, 0, 0, 0, 0), *(uint128_u *)v98, v110)));
                v112 = v_shuffle32x4(v111, v110, 0, 1, 2, 7);
                v113 = v_fround_rtz32x4(v_fmul32x4(v103, v112));
                v114 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v113));
                v115 = v_shuffle32x4(v_shuffle32x4(v111, v_fmuladd32x4(v_fneg32x4(v113), u128(0x4200000042000000, 0x4200000042000000), v112), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v114, v114, 0, 0, 0, 0), v110), 0, 1, 2, 7);
                v116 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v115, v115, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v117 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v116, v116, 1, 3), v115);
                *(uint128_t *)((void *)v8 + 16) = v117;
            } else {
                v118 = (void *)v8 + 16;
                v119 = (void *)(v11 + 192);
                VCALL(a2, 142)(a2, &local_d8, 0);
                local_e8 = local_d8;
                v11 = sub_142e48890(v119, &local_e8, v8, v118);
                v120 = (void *)a2 + 112;
                v121 = *(uint128_t *)v120;
                v122 = (uint32_t)v3;
                v123 = v_shuffle32x4(v3, v3, 1, 1, 5, 5);
                v124 = v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0);
                v125 = (void *)a2 + 64;
                v126 = (void *)a2 + 80;
                v127 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v128 = (void *)a2 + 96;
                v129 = v_fmuladd32x4(v124, *(uint128_u *)v128, v_fmuladd32x4(v123, *(uint128_u *)v126, v_fmuladd32x4(v_shuffle32x4(v122, v122, 0, 0, 0, 0), *(uint128_u *)v125, v121)));
                v130 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v127), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v127, v127);
                v131 = v_shuffle32x4(v129, v121, 0, 1, 2, 7);
                v132 = v_fround_rtz32x4(v_fmul32x4(v130, v131));
                v133 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v132));
                v134 = v_shuffle32x4(v_shuffle32x4(v129, v_fmuladd32x4(v_fneg32x4(v132), u128(0x4200000042000000, 0x4200000042000000), v131), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v133, v133, 0, 0, 0, 0), v121), 0, 1, 2, 7);
                v135 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v134, v134, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v136 = (uint32_t)v4;
                v8->f0x8_32 = (uint32_t)(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v135, v135, 1, 3), v134) >> 64);
                v137 = *(uint128_t *)v120;
                v138 = v_fmuladd32x4(v124, *(uint128_u *)v128, v_fmuladd32x4(v123, *(uint128_u *)v126, v_fmuladd32x4(v_shuffle32x4(v136, v136, 0, 0, 0, 0), *(uint128_u *)v125, v137)));
                v139 = v_shuffle32x4(v138, v137, 0, 1, 2, 7);
                v140 = v_fround_rtz32x4(v_fmul32x4(v130, v139));
                v141 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v140));
                v142 = v_shuffle32x4(v_shuffle32x4(v138, v_fmuladd32x4(v_fneg32x4(v140), u128(0x4200000042000000, 0x4200000042000000), v139), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v141, v141, 0, 0, 0, 0), v137), 0, 1, 2, 7);
                v143 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v142, v142, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v8->f0x18_32 = (uint32_t)(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v143, v143, 1, 3), v142) >> 64);
            }
        } else {
            sub_1416913e0((void *)a1 + 800, local_108, local_118);
            *(float_u *)&local_108[8] = v12;
            *(float_u *)&local_118[8] = v12;
            v144 = *(uint32_u *)local_108;
            v145 = (void *)a2 + 112;
            v146 = *(uint128_t *)v145;
            v147 = *(uint32_u *)&local_108[4];
            v148 = *(uint32_u *)&local_108[8];
            v149 = (void *)a2 + 64;
            v150 = (void *)a2 + 80;
            v151 = (void *)a2 + 96;
            v152 = v_fmuladd32x4(v_shuffle32x4(v148, v148, 0, 0, 0, 0), *(uint128_u *)v151, v_fmuladd32x4(v_shuffle32x4(v147, v147, 0, 0, 0, 0), *(uint128_u *)v150, v_fmuladd32x4(v_shuffle32x4(v144, v144, 0, 0, 0, 0), *(uint128_u *)v149, v146)));
            v153 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v154 = v_shuffle32x4(v152, v146, 0, 1, 2, 7);
            v155 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v153), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v153, v153);
            v156 = v_fround_rtz32x4(v_fmul32x4(v155, v154));
            v157 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v156));
            v158 = v_shuffle32x4(v_shuffle32x4(v152, v_fmuladd32x4(v_fneg32x4(v156), u128(0x4200000042000000, 0x4200000042000000), v154), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v157, v157, 0, 0, 0, 0), v146), 0, 1, 2, 7);
            v159 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v158, v158, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)v8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v159, v159, 1, 3), v158);
            v160 = *(uint32_u *)local_118;
            v161 = *(uint128_t *)v145;
            v162 = *(uint32_u *)&local_118[4];
            v163 = *(uint32_u *)&local_118[8];
            v164 = v_fmuladd32x4(v_shuffle32x4(v163, v163, 0, 0, 0, 0), *(uint128_u *)v151, v_fmuladd32x4(v_shuffle32x4(v162, v162, 0, 0, 0, 0), *(uint128_u *)v150, v_fmuladd32x4(v_shuffle32x4(v160, v160, 0, 0, 0, 0), *(uint128_u *)v149, v161)));
            v165 = v_shuffle32x4(v164, v161, 0, 1, 2, 7);
            v166 = v_fround_rtz32x4(v_fmul32x4(v165, v155));
            v167 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v166));
            v168 = v_shuffle32x4(v_shuffle32x4(v164, v_fmuladd32x4(v_fneg32x4(v166), u128(0x4200000042000000, 0x4200000042000000), v165), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v167, v167, 0, 0, 0, 0), v161), 0, 1, 2, 7);
            v169 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v168, v168, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v170 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v169, v169, 1, 3), v168);
            *(uint128_t *)((void *)v8 + 16) = v170;
        }
        v91 = v_shuffle32x4((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
        v92 = *(uint128_u *)a3 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v171 = v_fmul32x4(v91, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v172 = (v171 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v173 = v_ftosi_rtz32x4(v_fadd32x4(v171, v172));
    v174 = v_sitof32x4(v173);
    v175 = v_fmuladd32x4(v174, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v174, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v91));
    v176 = v_fmul32x4(v175, v175);
    v177 = v_fmuladd32x4(v_fmul32x4(v176, v175), v_fmuladd32x4(v176, v_fmuladd32x4(v176, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v175);
    v178 = v173 & u128(0x100000001, 0x100000001);
    v179 = v_fmuladd32x4(v176, v_fmuladd32x4(v176, v_fmuladd32x4(v176, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v180 = v_select32x4(v_eq32x4(v178, 0), v177, v179);
    v181 = v_select32x4(v_sub32x4(0, v178), v177, v179);
    v182 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v173, v_eq32x4(v172, v172)) & u128(0x200000002, 0x200000002), 0), v181, v181 ^ u128(0x8000000080000000, 0x8000000080000000)), v92);
    v183 = v_fmul32x4(v_select32x4(v_eq32x4(v173 & u128(0x200000002, 0x200000002), 0), v180, v180 ^ u128(0x8000000080000000, 0x8000000080000000)), v92);
    v184 = v_shuffle32x4(v182, v182, 1, 0, 7, 7);
    v185 = v_fadd32x4(v183, v184);
    v186 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v184, v183), v185, 0, 4, 1, 5), v_shuffle32x4(v92, v185, 2, 1, 5, 7), 2, 1, 4, 6);
    v187 = v_shuffle32x4(v_fmul32x4(v186, v186), 0, 0, 1, 2, 7);
    v188 = v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7));
    v189 = v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7));
    v190 = rsqrtps(v189);
    *(uint128_t *)v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v190, v190), v189), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v190, v190), v186);
    return v11;
}

void sub_1416913e0(void *a1, void *a2, void *a3)
{
    *(uint128_t *)a2 = *(uint128_t *)(a1 + 32);
    *(uint128_t *)a3 = *(uint128_t *)(a1 + 48);
    return;
}

void sub_141691400(void *a1, void *a2, void *a3)
{
    *(uint128_t *)a2 = *(uint128_t *)a1;
    *(uint128_t *)a3 = *(uint128_t *)(a1 + 16);
    return;
}
