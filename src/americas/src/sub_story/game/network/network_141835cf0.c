#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141835cf0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/physics/physics_1401128b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/audio/audio_140397460.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/peds/peds_1407e00f0.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/network/network_140d5ce30.h"
#include "americas/src/sub_story/game/audio/audio_1411adf70.h"
#include "americas/src/sub_story/game/streaming/streaming_141834d10.h"
#include "americas/src/sub_story/game/renderer/renderer_1419aff30.h"
#include "americas/src/sub_story/game/renderer/renderer_141a666a0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/system/system_1456e18f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457ca940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cab10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cab50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cabb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cabc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cabd0.h"
#include "americas/src/sub_story/game/network/network_145f02c80.h"

void sub_141835cf0(struct s_141835cf0_0 *a1)
{
    uint64_t v1, v2, v5, v6, v7, v10, v16, v18, v23, v29, v31, v34, v35, v36, v37, v38, v54, v59, v60,
        v61, v62, v74, v75, v76, v80, v84, v85, v94;
    void *v3, *v12, *v25, *v55, *v56, *v57, *v77, *v78, *v79, *v88, *v89, *v91;
    int16_t v4, v81;
    uint16_t v8, v82, v86, v92, v96, v97;
    uint32_t v9, v11, v13, v14, v15, v17, v19, v20, v21, v22, v24, v26, v27, v28, v30, v32, v33, v95;
    uint128_t v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v58, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73;
    struct s_141835cf0_32 *v83;
    struct s_141837030_1 *v87;
    struct s_1419aff30_0 *v90;
    struct s_141835cf0_33 *v93;
    uint32_t local_bc;
    uint8_t local_b8[60];

    sub_1457cab50((void *)a1 + 24, (uint32_t)a1->f0x6c_16 << 1);
    if (a1->f0x6c_16 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        do {
            v3 = (void *)(a1->f0x28_64 + v2 * 80);
            v4 = *(uint16_u *)(v3 + 70);
            v5 = *(uint16_u *)(v3 + 72);
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(14, *(uint64_u *)(v3 + 48),   &v6);
            sub_1418363a0(v3, (uint32_t)v6);
            sub_140019da0(*(uint32_u *)(v3 + 44), local_b8);
            if (v4 < 0) {
                v7 = *(uint32_u *)local_b8;
            } else {
                sub_140019da0(*(uint32_u *)(v3 + (v4 - v5) * 80 + 44), &local_bc);
                v7 = local_bc;
            }
            sub_140d5ce30(v3, v7);
            v8 = *(uint16_u *)(v3 + 74);
            for (;;) {
                v9 = a1->f0x18_32;
                if (v9 == 0) goto continue_b67;
                v10 = a1->f0x20_64;
                v11 = v9 - 1;
                v12 = (void *)(v10 + ((uint64_t)(v11 & v8) << 3));
                v13 = *(uint32_u *)v12;
                if (v13 != v8) {
                    v14 = v13;
                    while (v14 != -1) {
                        v12 = (void *)(v10 + ((uint64_t)((uint32_t)(((uint64_t)v12 - v10 + 8) >> 3) & v11) << 3));
                        v15 = *(uint32_u *)v12;
                        if (v15 == v8) goto L_b15;
                        v14 = v15;
                    }
                    if (a1->f0x1c_32 == v9 * 75 / 100) goto continue_b67;
                    *(uint32_u *)v12 = v8;
                    a1->f0x1c_32 = a1->f0x1c_32 + 1;
                    v16 = a1->f0x20_64;
                    v17 = a1->f0x18_32;
                    v18 = (uint64_t)v12 - v16;
                    v19 = v18 >> 3;
                    if (v17 != (uint32_t)(v18 >> 3)) {
                        for (;;) {
                            if (*(uint32_u *)(v16 + ((uint64_t)v19 << 3)) != -1) break;
                            v20 = v19 + 1;
                            if (v17 == v20) {
                                v19 = v17;
                                break;
                            }
                            v19 = v20;
                        }
                    }
                    *(uint32_u *)(v16 + ((uint64_t)v19 << 3) + 4) = v2;
                }
            L_b15:
                v21 = *(uint32_u *)(v3 + 28);
                for (;;) {
                    v22 = a1->f0x18_32;
                    if (v22 == 0) goto continue_b68;
                    v23 = a1->f0x20_64;
                    v24 = v22 - 1;
                    v25 = (void *)(v23 + ((uint64_t)(v24 & v21) << 3));
                    v26 = *(uint32_u *)v25;
                    if (v26 == v21) goto break_b26;
                    v27 = v26;
                    while (v27 != -1) {
                        v25 = (void *)(v23 + ((uint64_t)((uint32_t)(((uint64_t)v25 - v23 + 8) >> 3) & v24) << 3));
                        v28 = *(uint32_u *)v25;
                        if (v28 == v21) goto break_b26;
                        v27 = v28;
                    }
                    if (a1->f0x1c_32 == v22 * 75 / 100) goto continue_b68;
                    *(uint32_u *)v25 = v21;
                    a1->f0x1c_32 = a1->f0x1c_32 + 1;
                    v29 = a1->f0x20_64;
                    v30 = a1->f0x18_32;
                    v31 = (uint64_t)v25 - v29;
                    v32 = v31 >> 3;
                    if (__builtin_expect(!!(v30 != (uint32_t)(v31 >> 3)), 1)) {
                        for (;;) {
                            if (*(uint32_u *)(v29 + ((uint64_t)v32 << 3)) != -1) break;
                            v33 = v32 + 1;
                            if (v30 == v33) {
                                v32 = v30;
                                break;
                            }
                            v32 = v33;
                        }
                    }
                    *(uint32_u *)(v29 + ((uint64_t)v32 << 3) + 4) = v2;
                    goto break_b26;
                continue_b68:
                    sub_141836d40((void *)a1 + 24, v22 << 1);
                }
            continue_b67:
                sub_141836d40((void *)a1 + 24, v9 << 1);
            }
        break_b26:
            v1 = a1->f0x6c_16;
            v2 = v2 + 1;
        } while (v2 < v1);
    }
    a1->f0x38_64 = sub_144f97130((uint32_t)(uint16_t)v1 << 6);
    if (__builtin_expect(!!((uint16_t)v1 == 0), 0)) {
        v34 = 0;
    } else {
        v35 = 32;
        v36 = 48;
        v37 = 0;
        do {
            v38 = a1->f0x28_64 + v35;
            v39 = *(uint128_t *)(v38 - 32);
            v40 = *(uint32_u *)(v38 - 20);
            v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
            v42 = *(uint128_t *)(v38 - 16);
            v43 = v_fadd32x4(v39, v39);
            v44 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
            v45 = v_shuffle32x4(v39, v39, 2, 0, 5, 7);
            v46 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
            v47 = v_shuffle32x4(v43, v43, 2, 0, 5, 7);
            v48 = v_fmuladd32x4(v45, v43, v_fmul32x4(v46, v41));
            v49 = v_fmuladd32x4(v_fneg32x4(v41), v47, v_fmul32x4(v44, v43));
            v50 = v_fmuladd32x4(v_fneg32x4(v47), v45, v_fneg32x4(v_fmuladd32x4(v44, v46, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v51 = v_shuffle32x4(v50, v_shuffle32x4(v48, v49, 0, 5, 2, 3), 4, 5, 2, 3);
            v52 = v_shuffle32x4(v49, v_shuffle32x4(v50, v48, 0, 5, 2, 3), 4, 5, 2, 3);
            v53 = v_shuffle32x4(v48, v_shuffle32x4(v49, v50, 0, 5, 2, 3), 4, 5, 2, 3);
            v54 = a1->f0x38_64 + v36;
            v55 = (void *)(v54 - 48);
            *(uint128_t *)v55 = v52;
            v56 = (void *)(v54 - 32);
            *(uint128_t *)v56 = v53;
            v57 = (void *)(v54 - 16);
            *(uint128_t *)v57 = v51;
            *(uint128_t *)v54 = v42;
            v58 = *(uint128_t *)v38;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v58, u128(0x3f8000003f800000, 0x3f8000003f800000))) & 7) != 0) {
                *(uint128_t *)v55 = v_fmul32x4(v52, v58);
                *(uint128_t *)v56 = v_fmul32x4(v53, v58);
                *(uint128_t *)v57 = v_fmul32x4(v51, v58);
                *(uint128_t *)v54 = v42;
            }
            v34 = a1->f0x6c_16;
            v37 = v37 + 1;
            v35 = v35 + 80;
            v36 = v36 + 64;
        } while (v37 < v34);
    }
    a1->f0x30_64 = sub_144f97130((uint32_t)(uint16_t)v34 << 6);
    if (__builtin_expect(!!((uint16_t)v34 == 0), 0)) {
        v59 = 0;
    } else {
        v60 = 0;
        v61 = 0;
        v62 = 48;
        do {
            sub_140112df0(a1->f0x28_64 + v60, local_b8);
            v63 = *(uint128_t *)&local_b8[16];
            v64 = *(uint128_t *)local_b8;
            v65 = *(uint128_t *)&local_b8[32];
            v66 = *(uint32_u *)&local_b8[56];
            v61 = v61 + 1;
            v67 = v_shuffle32x4(v64, v65, 0, 4, 1, 5);
            v68 = v_shuffle32x4(v63, 0, 0, 4, 1, 5);
            v69 = v_shuffle32x4(v67, v68, 0, 4, 1, 5);
            v70 = v_shuffle32x4(v67, v68, 2, 6, 3, 7);
            v71 = *(uint32_u *)&local_b8[48];
            v72 = *(uint32_u *)&local_b8[52];
            v73 = v_shuffle32x4(v_shuffle32x4(v64, v65, 2, 6, 3, 7), v_shuffle32x4(v63, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v74 = a1->f0x30_64 + v62;
            *(uint128_t *)(v74 - 48) = v69;
            *(uint128_t *)(v74 - 32) = v70;
            *(uint128_t *)(v74 - 16) = v73;
            *(uint128_t *)v74 = v_fmuladd32x4(v_fneg32x4(v73), v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v70, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmul32x4(v69, v_shuffle32x4(v71, v71, 0, 0, 0, 0)))));
            v59 = a1->f0x6c_16;
            v60 = v60 + 80;
            v62 = v62 + 64;
        } while (v61 < v59);
    }
    v75 = (uint16_t)v59;
    v76 = v75 << 1;
    v77 = (void *)sub_144f97130(v76);
    a1->f0x40_64 = (uint64_t)v77;
    if ((uint16_t)v59 != 0) {
        v78 = (void *)a1->f0x28_64;
        if (__builtin_expect(!!(v78 != NULL), 0)) {
            v79 = v78 + 72;
            v80 = 0;
            do {
                v81 = *(uint16_u *)(v79 - 2);
                if (__builtin_expect(!!(v81 < 0), 0)) {
                    v82 = 0xffff;
                } else {
                    v82 = *(uint16_u *)(v79 + (((int64_t)v81 << 4) + ((int64_t)v81 << 6) - (uint64_t)((uint32_t)*(uint16_u *)v79 << 4) * 5));
                }
                *(uint16_u *)(v77 + (v80 << 1)) = v82;
                v80 = v80 + 1;
                v79 = v79 + 80;
            } while (v75 != v80);
        } else {
            memset(v77, (__clobbered_rdx & 0xffffffffffffff00) | 255, v76);
        }
    }
    sub_144ec6720();
    v83 = (struct s_141835cf0_32 *)sub_144f97130(56);
    if (v83 != NULL) {
        v83->f0x0_32 = 0;
        sub_1401bd1f0((void *)v83 + 8, &g_14678d1bb, 0);
        v83->f0x18_16 = 0xffff;
        v83->f0x30_64 = 0;
        *(uint128_u *)&v83->f0x20_64 = 0;
    }
    if (a1->f0x6c_16 != 0) {
        v84 = 0;
        v85 = 48;
        do {
            sub_141836420(v83, *(uint64_u *)(a1->f0x28_64 + v85), (uint16_t)v84);
            v84 = v84 + 1;
            v85 = v85 + 80;
        } while (v84 < a1->f0x6c_16);
    }
    sub_144ec6670();
    v86 = (uint16_t)sub_1457cab10(v83);
    if (v86 != 0) {
        v87 = (struct s_141837030_1 *)sub_144f97130(v86);
        a1->f0x48_64 = (uint64_t)v87;
        sub_141837030(v83, v87);
    }
    sub_144ec6720();
    v88 = (void *)v83->f0x20_64;
    if (v88 != NULL) {
        v89 = (void *)v83->f0x28_64;
        if (v88 != v89) {
            do {
                v90 = *(ptr_u *)v88;
                if (v90 != NULL) {
                    sub_1419aff30(v90);
                }
                v88 = v88 + 8;
            } while (v88 != v89);
            v88 = (void *)v83->f0x20_64;
        }
        if (__builtin_expect(!!(v83->f0x30_64 - (uint64_t)v88 > 4095), 0)) {
            v91 = v88 - 8;
            v88 = *(ptr_u *)v91;
            if ((uint64_t)v91 - (uint64_t)v88 > 31) {
                _invalid_parameter_noinfo_noreturn();
            }
        }
        sub_144d9c130(v88);
        v83->f0x30_64 = 0;
        *(uint128_u *)&v83->f0x20_64 = 0;
    }
    sub_1403c9020((void *)v83 + 8);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v83, 56);
    sub_144ec6670();
    sub_141836ac0(a1);
    a1->f0x76_16 = 0;
    a1->f0x6e_64 = 0;
    v92 = a1->f0x6c_16;
    if (v92 != 0) {
        v93 = (struct s_141835cf0_33 *)(a1->f0x28_64 + 64);
        v94 = 0;
        do {
            v95 = v93->f0x0_32;
            v96 = (v95 >> 16) & 1;
            v97 = (v95 >> 17) & 1;
            a1->f0x6e_64 = v_add16x8((uint128_t)a1->f0x6e_64, insert128(insert128(insert128((uint128_t)((v95 >> 14) & 1), (uint16_t)((uint32_t)(uint16_t)v95 >> 15), 16, 16), v96, 32, 16), v97, 48, 16));
            a1->f0x76_16 = a1->f0x76_16 + ((v95 >> 18) & 1);
            v93->f0xe_16 = (uint16_t)((int16_t (*)(FD_ANYARGS))sub_1418363b0)(a1, (uint32_t)v94, (uint8_t)v96, (uint8_t)v97);
            v94 = v94 + 1;
            v93 = (void *)v93 + 80;
        } while (v92 != v94);
    }
    return;
}

void sub_1418363a0(struct s_1418363a0_0 *a1, uint32_t a2)
{
    a1->f0x1c_32 = a2;
    return;
}

int16_t sub_1418363b0(struct s_1418363b0_0 *a1, int32_t a2)
{
    struct s_1418363b0_32 *v1;
    uint16_t v2, v6;
    uint64_t v3;
    bool v4;
    void *v5;

    v1 = (struct s_1418363b0_32 *)((int64_t)a2 * 80 + a1->f0x28_64);
    for (;;) {
        v2 = v1->f0x44_16;
        v3 = v1->f0x48_16;
        v4 = v1 == NULL;
        if ((v4 | (v2 < 0)) == 0) {
            v5 = (void *)v1 + (v2 - v3) * 80 + 72;
            break;
        }
        if (!v4) goto continue_1418363e0;
        return *(uint16_u *)((void *)a1 + 108);
    continue_1418363e0:
        v6 = v1->f0x46_16;
        if (v6 <= -1) {
            return *(uint16_u *)((void *)a1 + 108);
        }
        v1 = (void *)v1 + (v6 - v3) * 80;
    }
    return *(uint16_u *)v5;
}

void sub_141836420(void *a1, void *a2, uint16_t a3)
{
    struct s_141836420_32 *v1, *v6, *v20;
    uint64_t v2, v3, v4, v7, v8, v15, v16, v17, v25, v26, v29, v32, v34, v36, v37, v38, v39, v40, v41,
        v46, v48, v50;
    void *v5, *v21, *v28, *v30, *v33, *v35, *v42, *v43, *v44, *v45, *v47, *v49, *v51, *v53;
    uint8_t v9, v18;
    uint8_t v10, v14, v24;
    struct s_141836420_33 *v11, *v12, *v13;
    struct s_141836420_34 *v19, *v22, *v23;
    struct s_1419aff30_0 *v27;
    struct s_141836420_35 *v31;
    struct s_1419aff30_0 *v52;
    uint16_t local_82;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    local_82 = a3;
    local_80 = (uint64_t)a1;
    v1 = a1 + 8;
    for (;;) {
        v2 = v1->f0x18_64;
        v3 = v1->f0x20_64 - v2;
        local_68 = v2;
        if (__builtin_expect(!!((int32_t)(uint32_t)(v3 >> 3) < 1), 0)) {
            v4 = 0;
            v5 = a2;
            v6 = v1;
        } else {
            local_70 = (uint64_t)v1;
            local_60 = (uint32_t)(v3 >> 3) & 0x7fffffff;
            v4 = 0;
            for (;;) {
                v7 = v4 << 3;
                v8 = *(uint64_u *)(local_68 + v7);
                local_58 = v8;
                local_78 = v8;
                v9 = *(uint8_t *)a2;
                v10 = v9;
                if (v9 == 0) goto continue_b10;
                v11 = (struct s_141836420_33 *)local_78;
                v12 = (struct s_141836420_33 *)v11->f0x0_64;
                v13 = (struct s_141836420_33 *)((int8_t)v11->f0xf_8 < 0 ? (uint64_t)v11 : (v12 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v12));
                v5 = a2;
                for (;;) {
                    v14 = v13->f0x0_8;
                    if (v14 == 0) break;
                    v15 = *(uint64_u *)tolower;
                    v16 = ((fn_t)v15)((uint32_t)v10);
                    v17 = ((fn_t)v15)((uint32_t)v14);
                    if ((uint32_t)v16 != (uint32_t)v17) break;
                    v5 = v5 + 1;
                    v18 = *(uint8_t *)v5;
                    if (__builtin_expect(!!(v18 == 0), 0)) {
                        v19 = (struct s_141836420_34 *)local_78;
                        if (v13->f0x1_8 != 0) {
                            v13 = (void *)v13 + 1;
                            goto break_b44;
                        }
                        if (v19->f0x10_16 != 0xffff) {
                            return;
                        }
                        v20 = (struct s_141836420_32 *)local_78;
                        v20->f0x10_16 = local_82;
                        v21 = (void *)local_80;
                        *(uint32_u *)v21 = *(uint32_u *)v21 + 1;
                        return;
                    }
                    v13 = (void *)v13 + 1;
                    v10 = v18;
                }
                if (v5 != a2) break;
            continue_b10:
                v4 = v4 + 1;
                if (__builtin_expect(!!(v4 == local_60), 1)) {
                    v6 = (struct s_141836420_32 *)local_70;
                    goto L_b16;
                }
            }
            if (v14 != 0) {
                v19 = (struct s_141836420_34 *)local_78;
                break;
            }
            v1 = (struct s_141836420_32 *)local_78;
            a2 = v5;
            v6 = v1;
        }
        if ((uint32_t)v4 == (uint32_t)(v3 >> 3)) {
            a2 = v5;
            goto L_b16;
        }
    }
break_b44:
    *(uint64_u *)(local_68 + v7) = 0;
    v6 = (struct s_141836420_32 *)sub_144f97130(48);
    if (v6 != NULL) {
        sub_1401bd1f0(v6, &g_14678d1bb, 0);
        v6->f0x10_16 = 0xffff;
        v6->f0x28_64 = 0;
        *(uint128_u *)&v6->f0x18_64 = 0;
    }
    v22 = (struct s_141836420_34 *)v19->f0x0_64;
    v23 = (struct s_141836420_34 *)((int8_t)v19->f0xf_8 < 0 ? (uint64_t)v19 : (v22 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v22));
    sub_141836950(v6, v23, (uint32_t)(uint64_t)v13 - (uint32_t)(uint64_t)v23, 0, 0xffffffff);
    sub_1401bd1f0(local_50, 0, 0);
    v24 = v19->f0xf_8;
    v25 = v19->f0x0_64;
    sub_141836950(local_50, v13, (v24 > -1 ? (v25 == 0 ? 0x4678d1bb : (uint32_t)v25) : (uint32_t)(uint64_t)v19) + (v24 < 0 ? (uint32_t)(uint8_t)v24 & 0x7f : (uint32_t)v19->f0x8_16) - (uint32_t)(uint64_t)v13, 0, 0xffffffff);
    sub_14047eb00(v19, local_50);
    v26 = *(uint64_u *)(local_70 + 24) + v7;
    v27 = *(ptr_u *)v26;
    *(ptr_u *)v26 = v6;
    if (v27 != NULL) {
        sub_1419aff30(v27);
    }
    v28 = (void *)v6->f0x20_64;
    if (__builtin_expect(!!((uint64_t)v28 != v6->f0x28_64), 0)) {
        if (__builtin_expect(!!(v28 == NULL), 0)) {
            v29 = 0;
        } else {
            *(uint64_u *)v28 = local_78;
            v29 = v6->f0x20_64;
        }
        v6->f0x20_64 = v29 + 8;
    } else {
        sub_1457ca940((void *)v6 + 24, v28, &local_58);
    }
    if (__builtin_expect(!!(*(uint8_t *)v5 == 0), 0)) {
        v30 = (void *)local_80;
        v6->f0x10_16 = local_82;
        *(uint32_u *)v30 = *(uint32_u *)v30 + 1;
        sub_1403c9020(local_50);
        return;
    }
    sub_1403c9020(local_50);
    a2 = v5;
L_b16:
    if (__builtin_expect(!!(*(uint8_t *)a2 == 0), 0)) {
        if (v6->f0x10_16 != 0xffff) {
            return;
        }
        v6->f0x10_16 = local_82;
        v21 = (void *)local_80;
        *(uint32_u *)v21 = *(uint32_u *)v21 + 1;
        return;
    }
    v31 = (struct s_141836420_35 *)sub_144f97130(48);
    if (v31 != NULL) {
        v32 = strlen(a2);
        sub_1401bd1f0(v31, a2, (uint32_t)v32);
        v31->f0x10_16 = local_82;
        *(uint128_u *)((void *)v31 + 24) = 0;
        v31->f0x28_64 = 0;
    }
    v33 = (void *)v6->f0x20_64;
    if (__builtin_expect(!!((uint64_t)v33 != v6->f0x28_64), 1)) {
        if (v33 == NULL) {
            v34 = 0;
        } else {
            v34 = v6->f0x20_64;
            *(ptr_u *)v33 = v31;
        }
        v21 = (void *)local_80;
        v6->f0x20_64 = v34 + 8;
        *(uint32_u *)v21 = *(uint32_u *)v21 + 1;
        return;
    }
    v35 = v33 - v6->f0x18_64;
    v36 = (int64_t)v35 >> 3;
    v37 = v36 + 1;
    v38 = v36 >> 1;
    v39 = v38 + v36;
    v40 = v36 > 0x1fffffffffffffff - v38 ? 0x1fffffffffffffff : (v39 <= v37 ? v37 : v39);
    if (v40 >> 61 != 0) {
        ((void (*)(FD_ANYARGS))sub_14220b8c0)(255);
    }
    v41 = v40 << 3;
    if (v40 > 511) {
        v42 = (void *)sub_1456e18f0(v41);
    } else {
        if (v40 == 0) {
            v42 = NULL;
            goto L_b26;
        }
        v42 = (void *)sub_144f97130(v41);
    }
    v35 = v35 + (uint64_t)v42;
    if (v42 != NULL) {
        *(ptr_u *)v35 = v31;
    }
L_b26:
    v43 = (void *)v6->f0x18_64;
    v44 = (void *)v6->f0x20_64;
    if (v44 != v33) {
        if (v43 != v33) {
            v45 = v42;
            do {
                if (v45 != NULL) {
                    v46 = *(uint64_u *)v43;
                    *(uint64_u *)v43 = 0;
                    *(uint64_u *)v45 = v46;
                }
                v43 = v43 + 8;
                v45 = v45 + 8;
            } while (v43 != v33);
            v44 = (void *)v6->f0x20_64;
        }
        if (v44 == v33) {
            v43 = (void *)v6->f0x18_64;
        } else {
            v47 = v35 + 8;
            do {
                v48 = *(uint64_u *)v33;
                *(uint64_u *)v33 = 0;
                v33 = v33 + 8;
                *(uint64_u *)v47 = v48;
                v47 = v47 + 8;
            } while (v33 != v44);
            v43 = (void *)v6->f0x18_64;
        }
    } else if (v43 != v33) {
        v49 = v42;
        do {
            if (v49 != NULL) {
                v50 = *(uint64_u *)v43;
                *(uint64_u *)v43 = 0;
                *(uint64_u *)v49 = v50;
            }
            v43 = v43 + 8;
            v49 = v49 + 8;
        } while (v43 != v33);
        v43 = (void *)v6->f0x18_64;
    }
    if (v43 != NULL) {
        v51 = (void *)v6->f0x20_64;
        if (v43 != v51) {
            do {
                v52 = *(ptr_u *)v43;
                if (v52 != NULL) {
                    sub_1419aff30(v52);
                }
                v43 = v43 + 8;
            } while (v43 != v51);
            v43 = (void *)v6->f0x18_64;
        }
        if (v6->f0x28_64 - (uint64_t)v43 > 4095) {
            v53 = v43 - 8;
            v43 = *(ptr_u *)v53;
            if (__builtin_expect(!!((uint64_t)v53 - (uint64_t)v43 > 31), 1)) {
                _invalid_parameter_noinfo_noreturn();
            }
        }
        sub_144d9c130(v43);
    }
    v21 = (void *)local_80;
    v6->f0x18_64 = (uint64_t)v42;
    v6->f0x20_64 = (uint64_t)v42 + (v37 << 3);
    v6->f0x28_64 = (uint64_t)v42 + v41;
    *(uint32_u *)v21 = *(uint32_u *)v21 + 1;
    return;
}

uint64_t sub_141836950(struct s_141836950_0 *a1, void *a2, uint32_t a3, int32_t a4, uint32_t a5)
{
    int32_t v1, v2;

    v1 = a5;
    if ((int8_t)a1->f0xf_8 < 0) {
        a1->f0xf_8 = 128;
    } else if (a1->f0xa_16 != 0) {
        a1->f0x8_16 = 0;
    }
    v2 = a3 - a4;
    return sub_141a66930(a1, a2 + a4, (uint32_t)(v1 == -1 ? v2 : (v2 < v1 ? v2 : v1)));
}

void sub_1418369a0(void *a1, void *a2)
{
    uint32_t v1, v3, v7;
    int32_t v2, v4, v15;
    struct s_1418369a0_32 *v5;
    int8_t v6, v8;
    uint64_t v9, v10, v11, v14, v16;
    int64_t v12, v13;
    uint8_t local_4780[24];

    __chkstk();
    *(ptr_u *)&local_4780[16] = a1 + 8;
    v1 = 0;
    v2 = 1;
    v3 = 1;
    do {
        v4 = v1 == 1139 ? 0 : v1 + 1;
        v5 = *(ptr_u *)(local_4780 + ((int64_t)v4 << 4));
        v6 = v5->f0xf_8;
        if ((v6 < 0 ? (uint32_t)(uint8_t)v6 & 0x7f : (uint32_t)v5->f0x8_16) != 0) {
            v7 = *(uint32_u *)a2;
            *(uint32_u *)a2 = v7 + 6;
            v8 = v5->f0xf_8;
            *(uint32_u *)a2 = v7 + (uint64_t)(v8 < 0 ? (uint32_t)(uint8_t)v8 & 0x7f : (uint32_t)v5->f0x8_16) + 7;
        }
        v9 = v5->f0x18_64;
        v2 = v2 - 1;
        v10 = v5->f0x20_64 - v9;
        if ((int32_t)(uint32_t)(v10 >> 3) < 1) goto continue_b11;
        v11 = (uint32_t)(v10 >> 3) & 0x7fffffff;
        v12 = (int64_t)((v10 << 29) + 0xffffffff00000000) >> 32;
        v13 = 0;
        do {
            if (v13 >= v12) {
                v14 = 0;
            } else {
                v14 = *(uint64_u *)(v9 + (v13 << 3) + 8);
            }
            if (v2 <= 1139) {
                v15 = v3 == 1139 ? 0 : v3 + 1;
                v16 = (uint64_t)local_4780 + ((int64_t)v15 << 4);
                *(uint64_u *)v16 = *(uint64_u *)(v9 + (v13 << 3));
                *(uint64_u *)(v16 + 8) = v14;
                v2 = v2 + 1;
                v3 = v15;
            }
            v13 = v13 + 1;
        } while (v11 != (uint64_t)v13);
    continue_b11:
        v1 = v4;
    } while (v2 != 0);
    return;
}

void sub_141836ac0(struct s_141836ac0_0 *a1)
{
    uint16_t v1, v3;
    void *v2, *v4, *v8, *v11, *v14, *v16, *v18, *v20, *v26;
    uint64_t v5, v6, v7, v9, v17, v24, v25, v27, v28, v29;
    uint32_t v10, v12, v13, v15, v19, v21, v22;
    struct s_141836ac0_32 *v23;
    uint8_t local_50[16];

    a1->f0x60_32 = 0;
    v1 = a1->f0x6c_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0x64_32 = 0;
        if (a1->f0x1c_32 == 0) {
            a1->f0x68_32 = 0;
            return;
        }
        v2 = (void *)a1 + 100;
        v3 = 0;
    } else {
        v4 = (void *)a1->f0x28_64;
        v5 = (uint64_t)((uint32_t)v1 << 4) * 5;
        v6 = 0;
        v7 = 0;
        do {
            v8 = v4 + v6;
            *(uint32_u *)local_50 = *(uint32_u *)(v8 + 64);
            *(uint32_u *)&local_50[4] = *(uint32_u *)(v8 + 28);
            v7 = sub_1407e0400((uint32_t)v7, local_50, 8);
            v6 = v6 + 80;
            a1->f0x60_32 = v7;
        } while (v5 != v6);
        a1->f0x64_32 = 0;
        if (a1->f0x1c_32 == 0) {
            v9 = 0;
            v10 = 0;
            do {
                v11 = v4 + v9;
                *(uint64_u *)local_50 = sub_141836d10(*(uint32_u *)(v11 + 28), *(uint32_u *)(v11 + 64));
                v12 = (uint32_t)sub_1407e0400(v10, local_50, 8);
                v9 = v9 + 80;
                a1->f0x64_32 = v12;
                v10 = v12;
            } while (v5 != v9);
            a1->f0x68_32 = 0;
            v13 = v1;
            v14 = (void *)a1 + 104;
            goto L_b17;
        }
        v2 = (void *)a1 + 100;
        v3 = v1;
    }
    v16 = (void *)a1->f0x20_64;
    v15 = a1->f0x18_32;
    if (v15 == 0) {
        v17 = 0;
    } else {
        v17 = 0;
        while (*(uint32_u *)(v16 + (v17 << 3)) == -1) {
            v17 = v17 + 1;
            if (v15 == v17) {
                v13 = v1;
                goto L_b15;
            }
        }
    }
    if ((uint32_t)v17 == v15) {
        v13 = v1;
    } else {
        v18 = (void *)a1->f0x28_64;
        *(uint64_u *)&local_50[8] = v1;
        v19 = 0;
        for (;;) {
            v20 = v18 + (uint64_t)*(uint32_u *)(v16 + ((uint64_t)(uint32_t)v17 << 3) + 4) * 80;
            *(uint64_u *)local_50 = sub_141836d10(*(uint32_u *)(v20 + 28), *(uint32_u *)(v20 + 64));
            v21 = (uint32_t)sub_1407e0400(v19, local_50, 8);
            *(uint32_u *)v2 = v21;
            for (;;) {
                v22 = (uint32_t)v17 + 1;
                if (v22 >= v15) {
                    if (v22 == v15) {
                        v13 = *(uint64_u *)&local_50[8];
                        v3 = v13;
                        goto L_b15;
                    }
                    v17 = v22;
                } else {
                    if (*(uint32_u *)(v16 + ((uint64_t)v22 << 3)) != -1) break;
                    v17 = v22;
                }
            }
            v17 = v22;
            v19 = v21;
        }
    }
L_b15:
    a1->f0x68_32 = 0;
    if (v3 == 0) {
        return;
    }
    v14 = (void *)a1 + 104;
L_b17:
    v23 = (struct s_141836ac0_32 *)(a1->f0x28_64 + 32);
    v24 = 0;
    v25 = (uint16_t)((uint16_t)v13 > 1 ? v13 : 1);
    for (;;) {
        v26 = (void *)v23 - 32;
        *(uint32_u *)local_50 = v23->f0x20_32;
        *(uint32_u *)&local_50[4] = *(uint32_u *)((void *)v23 - 4);
        v27 = sub_1407e0400((uint32_t)v24, local_50, 8);
        *(uint32_u *)v14 = v27;
        v28 = sub_1407e0400((uint32_t)v27, (void *)v23 - 16, 16);
        *(uint32_u *)v14 = v28;
        v29 = sub_1407e0400((uint32_t)v28, v26, 16);
        *(uint32_u *)v14 = v29;
        v24 = sub_1407e0400((uint32_t)v29, v23, 16);
        *(uint32_u *)v14 = v24;
        if (v25 == 1) {
            return;
        }
        v23 = (void *)v23 + 80;
        v25 = v25 - 1;
    }
}

uint64_t sub_141836d10(uint64_t a1, uint32_t a2)
{
    return ((((uint8_t)a2 & 0x70) != 0) | (a1 << 32)) + ((uint64_t)(((uint8_t)a2 & 7) != 0) << 1) + ((uint64_t)((a2 & 0x700) != 0) << 2);
}

void sub_141836d40(struct s_141836d40_0 *a1, uint32_t a2)
{
    void *v1, *v23, *v24, *v29, *v30;
    int32_t v2, v3, v25, v27;
    uint64_t v4, v6, v11, v14, v15, v17, v19, v20, v26, v28;
    uint128_t v5, v9;
    v256_t v7, v8, v10, v12, v13, v16, v18, v21, v22;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    v4 = sub_144d9c140(4, (uint64_t)v3 << 3);
    v5 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    a1->f0x0_32 = v3;
    a1->f0x8_64 = v4;
    v6 = ((uint64_t)v3 + 7) & 0xfffffffffffffff8;
    v7 = zext256_64((uint64_t)v3 - 1);
    v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
    v9 = trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000);
    v10 = xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v11 = 0;
    do {
        v12 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        v13 = or256(v12, v256(0x3, 0x2, 0x1, 0x0));
        v14 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v15 = v_truncsats32to16x4((((uint128_t)v14 << 64) | v14) ^ v5);
        if (((uint8_t)v15 & 1) != 0) {
            *(uint32_u *)(v4 + (v11 << 3)) = 0xffffffff;
        }
        if (((uint8_t)(v15 >> 16) & 1) != 0) {
            *(uint32_u *)(v4 + (v11 << 3) + 8) = 0xffffffff;
        }
        v16 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
        v17 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), 128) ^ v5);
        if (((uint8_t)v17 & 1) != 0) {
            *(uint32_u *)(v4 + (v11 << 3) + 16) = 0xffffffff;
        }
        if (((uint8_t)(v17 >> 16) & 1) != 0) {
            *(uint32_u *)(v4 + (v11 << 3) + 24) = 0xffffffff;
        }
        v18 = or256(v12, v256(0x7, 0x6, 0x5, 0x4));
        v19 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v18) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v20 = v_truncsats32to16x4((((uint128_t)v19 << 64) | v19) ^ v5);
        if (((uint8_t)(v20 >> 32) & 1) != 0) {
            *(uint32_u *)(v4 + (v11 << 3) + 32) = 0xffffffff;
        }
        if (((uint8_t)(v20 >> 48) & 1) != 0) {
            *(uint32_u *)(v4 + (v11 << 3) + 40) = 0xffffffff;
        }
        v21 = v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v22 = concat256_128(v_truncsats32to16x8(v21), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
            *(uint32_u *)(v4 + (v11 << 3) + 48) = 0xffffffff;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v21, v21, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
            *(uint32_u *)(v4 + (v11 << 3) + 56) = 0xffffffff;
        }
        v11 = v11 + 8;
    } while (v6 != v11);
    if (v2 == 0) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v23 = v1 + ((uint64_t)v2 << 3);
    v24 = v1;
    for (;;) {
        v25 = *(uint32_u *)v24;
        if (v25 != -1) {
            v26 = a1->f0x8_64;
            v27 = a1->f0x0_32 - 1;
            v28 = v27 & v25;
            v29 = (void *)(v26 + 8);
            while (*(uint32_u *)(v26 + (v28 << 3)) != -1) {
                v28 = (uint32_t)(((uint64_t)v29 + (v28 << 3) - v26) >> 3) & v27;
            }
            v30 = (void *)(v26 + (v28 << 3));
            *(uint32_u *)v30 = v25;
            *(uint32_u *)(v30 + 4) = *(uint32_u *)(v24 + 4);
            *(uint32_u *)v24 = 0xffffffff;
        }
        v24 = v24 + 8;
        if (v24 == v23) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}

void sub_141837030(struct s_141837030_0 *a1, struct s_141837030_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v4, v5, v6, v7, v8, v9, v11, v12, v17, v18, v25, v28, v32, v34;
    uint32_t v2, v3, v31, v33;
    uint128_t v10, v15, v21, v23;
    v256_t v13, v14, v16, v19, v20, v22, v24, v26, v27, v29;
    int32_t v30;
    struct s_141837030_32 *v35, *v36, *v37;
    uint8_t local_e8[8];
    uint8_t local_e0[32];
    uint32_t local_c0;
    uint32_t local_bc;
    uint8_t local_b8[72];
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm7;
    local_68 = xmm6;
    v1 = sub_1457cabb0(a1);
    if (a2 == NULL || (uint16_t)v1 != 0xffff) {
        return;
    }
    local_c0 = 0;
    *(ptr_u *)local_b8 = &local_c0;
    sub_1457cabc0(a1, local_b8);
    v2 = local_c0;
    v3 = (uint32_t)sub_1400f6200(v2 << 1);
    v4 = (uint64_t)v3 << 3;
    v5 = (v4 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v6 = (uint64_t)local_e8 - v5;
    *(uint64_u *)&local_b8[64] = v4;
    memset(v6, 0, v4);
    v7 = (int64_t)(int32_t)v2 * 24;
    v8 = (v7 + 15) & 0xfffffffffffffff0;
    ((void (*)(FD_ANYARGS))__chkstk)((int64_t)(int32_t)v2 * 3);
    v9 = v6 - v8;
    if (v2 != 1) {
        if (v2 == 0) goto L_141837235;
        v10 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        v11 = v2 > 2 ? (int64_t)(int32_t)v2 : 2;
        v12 = (v11 + 2) & 0xfffffffffffffffc;
        v13 = zext256_64(v11 - 2);
        v14 = v_shuffle64x4(v13, v13, 0, 0, 0, 0);
        v15 = trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000);
        v16 = xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v17 = 0;
        v18 = v9 + 48;
        do {
            v19 = v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v19) ^ u128(0x8000000000000000, 0x8000000000000000), v15) & 1) != 0) {
                *(uint64_u *)(v18 - 48) = v18 - 24;
            }
            v20 = or256(v19, v256(0x3, 0x2, 0x1, 0x0));
            v21 = v_sgt64x2(trunc128_256(v20) ^ u128(0x8000000000000000, 0x8000000000000000), v15);
            if (((uint8_t)((v_shuffle32x4(v21, v21, 2, 2, 2, 2) ^ v10) >> 32) & 1) != 0) {
                *(uint64_u *)(v18 - 24) = v18;
            }
            v22 = v_sgt64x4(xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16);
            v23 = extract64_256(v22, 128);
            if (((uint8_t)((v_shuffle64x2(v23, v23, 0, 0) ^ v10) >> 64) & 1) != 0) {
                *(uint64_u *)v18 = v18 + 24;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v22, 128), extract128_256(v22, 128), 2, 2, 2, 2) ^ v10) >> 96) & 1) != 0) {
                *(uint64_u *)(v18 + 24) = v18 + 48;
            }
            v17 = v17 + 4;
            v18 = v18 + 96;
        } while (v12 != v17);
    }
    *(uint64_u *)(v9 + v7 - 24) = 0;
    memset(v6, 0, *(uint64_u *)&local_b8[64]);
L_141837235:
    *(uint64_u *)&local_b8[24] = v6;
    *(uint64_u *)&local_b8[32] = v9;
    *(uint64_u *)&local_b8[40] = v9;
    *(uint32_u *)&local_b8[48] = v2;
    *(uint32_u *)&local_b8[52] = v3;
    *(uint64_u *)&local_b8[8] = 0;
    *(uint32_u *)&local_b8[16] = 0;
    *(uint32_u *)&local_b8[8] = v3;
    *(uint64_u *)local_b8 = v6;
    if (v3 != 0) {
        v24 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
        v25 = ((uint64_t)v3 + 3) & 0xfffffffffffffffc;
        v26 = zext256_64((uint64_t)v3 - 1);
        v27 = xor256(v_shuffle64x4(v26, v26, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v28 = 0;
        do {
            v29 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v28), zext256_64(v28), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27), v_eq32x8(v24, v24));
            __unknown("unlifted vpmaskmovq mem=rw",   v28,   v6,   0,   trunc128_256(v29),   0,   extract128_256(v29, 128));
            v28 = v28 + 4;
        } while (v25 != v28);
    }
    *(uint8_t *)&local_b8[56] = 0;
    *(ptr_u *)local_e0 = &local_6c;
    local_6c = 0;
    *(ptr_u *)&local_e0[8] = local_b8;
    sub_1418373c0(a1, local_e0);
    v30 = a1->f0x0_32;
    if (v30 <= 65535) {
        v31 = local_6c;
        if ((int32_t)(v31 + ((uint64_t)(uint32_t)v30 << 1) + 4) <= 65535) {
            a2->f0x0_16 = v30;
            a2->f0x2_16 = v31 + 4;
            *(ptr_u *)local_e0 = a2;
            *(ptr_u *)&local_e0[8] = local_b8;
            sub_141837610(a1, local_e0);
            v32 = a2->f0x2_16;
            local_bc = 0;
            *(ptr_u *)local_e0 = (void *)a2 + v32;
            *(ptr_u *)&local_e0[8] = &local_bc;
            *(ptr_u *)&local_e0[16] = local_b8;
            *(ptr_u *)&local_e0[24] = a2;
            sub_1457cabd0(a1, local_e0);
        }
    }
    v33 = *(uint32_u *)&local_b8[8];
    if (v33 == 0) {
        return;
    }
    v34 = 0;
    do {
        v35 = *(ptr_u *)(*(uint64_u *)local_b8 + (v34 << 3));
        if (v35 == NULL) goto continue_14183737e;
        v36 = *(ptr_u *)&local_b8[40];
        for (;;) {
            v37 = (struct s_141837030_32 *)v35->f0x10_64;
            v35->f0x0_64 = (uint64_t)v36;
            *(ptr_u *)&local_b8[40] = v35;
            if (v37 == NULL) break;
            v36 = v35;
            v35 = v37;
        }
    continue_14183737e:
        v34 = v34 + 1;
    } while (v34 != v33);
    return;
}

void sub_1418373c0(void *a1, struct s_1418373c0_1 *a2)
{
    int32_t v1, v3, v8, v9, v10, v13, v16, v26;
    uint32_t v2, v4, v34;
    struct s_1418373c0_32 *v5;
    uint8_t v6, v27;
    struct s_1418373c0_33 *v7;
    uint64_t v11, v12, v14, v17, v20, v21, v23, v24, v28, v29, v30, v33, v35;
    void *v15, *v25;
    struct s_1418373c0_35 *v18, *v19;
    struct s_1418373c0_34 *v22;
    int64_t v31, v32;
    uint8_t local_47c8[80];

    __chkstk();
    *(ptr_u *)&local_47c8[48] = a2;
    *(ptr_u *)&local_47c8[72] = a1 + 8;
    v1 = 0;
    v2 = 1;
    v3 = 1;
    do {
        v4 = v1 == 1139 ? 0 : v1 + 1;
        v5 = *(ptr_u *)(local_47c8 + ((int64_t)v4 << 4) + 56);
        v6 = v5->f0xf_8;
        if (__builtin_expect(!!((v6 < 0 ? (uint32_t)(uint8_t)v6 & 0x7f : (uint32_t)v5->f0x8_16) != 0), 0)) {
            v7 = (struct s_1418373c0_33 *)a2->f0x8_64;
            v8 = *(uint32_u *)a2->f0x0_64;
            v9 = v7->f0x8_32;
            if (__builtin_expect(!!(v9 == 0), 1)) {
                v10 = (uint32_t)sub_1400f6200(10);
                v7->f0x8_32 = v10;
                v7->f0x0_64 = v7->f0x18_64;
                if (v10 != 0) {
                    v11 = 0;
                    do {
                        *(uint64_u *)(v7->f0x0_64 + (v11 << 3)) = 0;
                        v11 = v11 + 1;
                    } while (v10 != v11);
                }
                v7->f0x38_8 = 1;
                v12 = v10;
            } else {
                v12 = v9;
            }
            v13 = v7->f0x10_32 + 1;
            v7->f0x10_32 = v13;
            if (v13 == (uint32_t)v12 && v7->f0x38_8 != 0) {
                v14 = sub_1400f6200((uint32_t)v12);
                v15 = (void *)v7->f0x18_64;
                v12 = (uint32_t)v14;
                *(ptr_u *)&local_47c8[40] = v15;
                memset(v15, 0, v12 << 3);
                v16 = v7->f0x8_32;
                if (__builtin_expect(!!(v16 != 0), 0)) {
                    v17 = 0;
                    do {
                        v18 = *(ptr_u *)(v7->f0x0_64 + (v17 << 3));
                        while (v18 != NULL) {
                            v19 = (struct s_1418373c0_35 *)v18->f0x10_64;
                            v20 = *(uint64_u *)&local_47c8[40] + ((uint64_t)(v18->f0x0_32 % (uint32_t)v14) << 3);
                            v18->f0x10_64 = *(uint64_u *)v20;
                            *(ptr_u *)v20 = v18;
                            v18 = v19;
                        }
                        v17 = v17 + 1;
                    } while (v17 != v16);
                }
                v21 = *(uint64_u *)&local_47c8[40];
                v7->f0x8_32 = v14;
                v7->f0x0_64 = v21;
            }
            v22 = (struct s_1418373c0_34 *)v7->f0x28_64;
            v23 = v7->f0x0_64 + ((uint64_t)((uint32_t)(uint64_t)v5 % (uint32_t)v12) << 3);
            v24 = *(uint64_u *)v23;
            v22->f0x0_64 = (uint64_t)v5;
            v7->f0x28_64 = v22->f0x0_64;
            v22->f0x8_16 = v8 + 4;
            v22->f0x10_64 = v24;
            *(ptr_u *)v23 = v22;
            a2 = *(ptr_u *)&local_47c8[48];
            v25 = (void *)a2->f0x0_64;
            v26 = *(uint32_u *)v25;
            *(uint32_u *)v25 = v26 + 6;
            v27 = v5->f0xf_8;
            *(uint32_u *)v25 = v26 + (uint64_t)(v27 < 0 ? (uint32_t)(uint8_t)v27 & 0x7f : (uint32_t)v5->f0x8_16) + 7;
        }
        v28 = v5->f0x18_64;
        v2 = v2 - 1;
        v29 = v5->f0x20_64 - v28;
        if ((int32_t)(uint32_t)(v29 >> 3) < 1) goto continue_b13;
        v30 = (uint32_t)(v29 >> 3) & 0x7fffffff;
        v31 = (int64_t)((v29 << 29) + 0xffffffff00000000) >> 32;
        v32 = 0;
        do {
            if (v32 >= v31) {
                v33 = 0;
            } else {
                v33 = *(uint64_u *)(v28 + (v32 << 3) + 8);
            }
            if (v2 <= 1139) {
                v34 = v3 == 1139 ? 0 : v3 + 1;
                v35 = (uint64_t)local_47c8 + ((int64_t)v34 << 4);
                *(uint64_u *)(v35 + 56) = *(uint64_u *)(v28 + (v32 << 3));
                *(uint64_u *)(v35 + 64) = v33;
                v2 = v2 + 1;
                v3 = v34;
            }
            v32 = v32 + 1;
        } while (v30 != (uint64_t)v32);
    continue_b13:
        v1 = v4;
    } while (v2 != 0);
    return;
}

void sub_141837610(void *a1, struct s_141837610_1 *a2)
{
    uint32_t v1, v3, v10, v11, v18, v19, v21, v32, v33, v35, v40, v41, v43, v48, v49;
    int32_t v2, v4, v63;
    uint64_t v5, v9, v12, v13, v14, v20, v22, v27, v34, v36, v42, v44, v51, v52, v53, v57, v58, v59, v62,
        v64;
    struct s_141837610_32 *v6, *v56;
    uint8_t v7;
    struct s_141837610_33 *v8, *v31, *v54;
    void *v15, *v25, *v37, *v47;
    struct s_141837610_34 *v16, *v17, *v38, *v39;
    struct s_141837610_35 *v23, *v24;
    struct s_141837610_36 *v26, *v50;
    uint16_t v28, v55;
    struct s_141837610_37 *v29;
    uint8_t v30;
    struct s_141837610_38 *v45, *v46;
    int64_t v60, v61;
    uint8_t local_47d8[64];
    uint8_t local_4798[40];

    __chkstk();
    *(ptr_u *)&local_47d8[48] = a2;
    *(ptr_u *)&local_4798[24] = a1 + 8;
    *(uint64_u *)&local_4798[32] = 0;
    v1 = 0;
    v2 = 1;
    v3 = 1;
    do {
        v4 = v1 == 1139 ? 0 : v1 + 1;
        v5 = (uint64_t)local_47d8 + ((int64_t)v4 << 4);
        v6 = *(ptr_u *)(v5 + 72);
        v7 = v6->f0xf_8;
        if ((v7 < 0 ? (uint32_t)(uint8_t)v7 & 0x7f : (uint32_t)v6->f0x8_16) != 0) {
            v8 = (struct s_141837610_33 *)a2->f0x8_64;
            v9 = *(uint64_u *)(v5 + 80);
            v10 = v8->f0x8_32;
            if (__builtin_expect(!!(v10 == 0), 0)) {
                v11 = (uint32_t)sub_1400f6200(10);
                v8->f0x8_32 = v11;
                v8->f0x0_64 = v8->f0x18_64;
                if (v11 != 0) {
                    v12 = 0;
                    do {
                        *(uint64_u *)(v8->f0x0_64 + (v12 << 3)) = 0;
                        v12 = v12 + 1;
                    } while (v11 != v12);
                }
                a2 = *(ptr_u *)&local_47d8[48];
                v8->f0x38_8 = 1;
                v13 = v11;
            } else {
                v13 = v10;
            }
            v14 = (uint32_t)(uint64_t)v6 % (uint32_t)v13;
            v15 = (void *)v8->f0x0_64;
            v16 = *(ptr_u *)(v15 + (v14 << 3));
            v17 = v16;
            while (v17 != NULL) {
                if ((uint64_t)v6 == v17->f0x0_64) goto L_b16;
                v17 = (struct s_141837610_34 *)v17->f0x10_64;
            }
            v18 = v8->f0x10_32;
            *(uint64_u *)&local_47d8[32] = v9;
            v19 = v18 + 1;
            v8->f0x10_32 = v19;
            if (v19 == (uint32_t)v13 && v8->f0x38_8 != 0) {
                v20 = sub_1400f6200(v13);
                v15 = (void *)v8->f0x18_64;
                memset(v15, 0, (uint64_t)(uint32_t)v20 << 3);
                v21 = v8->f0x8_32;
                if (v21 != 0) {
                    v22 = 0;
                    do {
                        v23 = *(ptr_u *)(v8->f0x0_64 + (v22 << 3));
                        while (v23 != NULL) {
                            v24 = (struct s_141837610_35 *)v23->f0x10_64;
                            v25 = v15 + ((uint64_t)(v23->f0x0_32 % (uint32_t)v20) << 3);
                            v23->f0x10_64 = *(uint64_u *)v25;
                            *(ptr_u *)v25 = v23;
                            v23 = v24;
                        }
                        v22 = v22 + 1;
                    } while (v22 != v21);
                }
                v8->f0x8_32 = v20;
                v8->f0x0_64 = (uint64_t)v15;
                v14 = (uint32_t)(uint64_t)v6 % (uint32_t)v20;
                v16 = *(ptr_u *)(v15 + (v14 << 3));
            }
            v26 = (struct s_141837610_36 *)v8->f0x28_64;
            a2 = *(ptr_u *)&local_47d8[48];
            v9 = *(uint64_u *)&local_47d8[32];
            v8->f0x28_64 = v26->f0x0_64;
            v26->f0x0_64 = (uint64_t)v6;
            v26->f0x8_16 = 0;
            v26->f0x10_64 = (uint64_t)v16;
            v27 = v14 << 3;
            *(ptr_u *)(v15 + v27) = v26;
            v17 = *(ptr_u *)(v8->f0x0_64 + v27);
        L_b16:
            v28 = v17->f0x8_16;
            v29 = (struct s_141837610_37 *)(v28 + a2->f0x0_64);
            if (v9 == 0) {
                v30 = 0;
            } else {
                v31 = (struct s_141837610_33 *)a2->f0x8_64;
                v32 = v31->f0x8_32;
                if (__builtin_expect(!!(v32 == 0), 0)) {
                    *(uint64_u *)&local_47d8[32] = v9;
                    v33 = (uint32_t)sub_1400f6200(10);
                    v31->f0x8_32 = v33;
                    v31->f0x0_64 = v31->f0x18_64;
                    if (v33 != 0) {
                        v34 = 0;
                        do {
                            *(uint64_u *)(v31->f0x0_64 + (v34 << 3)) = 0;
                            v34 = v34 + 1;
                        } while (v33 != v34);
                    }
                    v9 = *(uint64_u *)&local_47d8[32];
                    v31->f0x38_8 = 1;
                    v35 = v33;
                } else {
                    v35 = v32;
                }
                v36 = (uint32_t)v9 % v35;
                v37 = (void *)v31->f0x0_64;
                v38 = *(ptr_u *)(v37 + (v36 << 3));
                v39 = v38;
                while (v39 != NULL) {
                    if (v9 == v39->f0x0_64) goto L_b31;
                    v39 = (struct s_141837610_34 *)v39->f0x10_64;
                }
                v40 = v31->f0x10_32;
                *(uint64_u *)&local_47d8[32] = v9;
                *(ptr_u *)&local_47d8[56] = v29;
                v41 = v40 + 1;
                v31->f0x10_32 = v41;
                if (__builtin_expect(!!(v41 == v35 && v31->f0x38_8 != 0), 0)) {
                    v42 = sub_1400f6200(v35);
                    v37 = (void *)v31->f0x18_64;
                    *(uint32_u *)&local_47d8[44] = v42;
                    memset(v37, 0, (uint64_t)(uint32_t)v42 << 3);
                    v43 = v31->f0x8_32;
                    if (v43 != 0) {
                        v44 = 0;
                        do {
                            v45 = *(ptr_u *)(v31->f0x0_64 + (v44 << 3));
                            while (v45 != NULL) {
                                v46 = (struct s_141837610_38 *)v45->f0x10_64;
                                v47 = v37 + ((uint64_t)(v45->f0x0_32 % *(uint32_u *)&local_47d8[44]) << 3);
                                v45->f0x10_64 = *(uint64_u *)v47;
                                *(ptr_u *)v47 = v45;
                                v45 = v46;
                            }
                            v44 = v44 + 1;
                        } while (v44 != v43);
                    }
                    v48 = *(uint32_u *)&local_47d8[44];
                    v49 = *(uint64_u *)&local_47d8[32];
                    v31->f0x8_32 = v48;
                    v31->f0x0_64 = (uint64_t)v37;
                    v36 = v49 % v48;
                    v38 = *(ptr_u *)(v37 + (v36 << 3));
                }
                v50 = (struct s_141837610_36 *)v31->f0x28_64;
                v31->f0x28_64 = v50->f0x0_64;
                v51 = *(uint64_u *)&local_47d8[32];
                v50->f0x0_64 = v51;
                v50->f0x8_16 = 0;
                v50->f0x10_64 = (uint64_t)v38;
                v52 = v36 << 3;
                *(ptr_u *)(v37 + v52) = v50;
                v39 = *(ptr_u *)(v31->f0x0_64 + v52);
                v29 = *(ptr_u *)&local_47d8[56];
            L_b31:
                v30 = v39->f0x8_16 - (uint32_t)v28;
                a2 = *(ptr_u *)&local_47d8[48];
            }
            v29->f0x0_8 = v30;
            v53 = v6->f0x18_64;
            if (v6->f0x20_64 != v53) {
                v54 = (struct s_141837610_33 *)a2->f0x8_64;
                *(uint64_u *)local_4798 = *(uint64_u *)v53;
                v55 = *(uint16_u *)sub_145f02c80(v54, local_4798) - (uint32_t)v28;
                a2 = *(ptr_u *)&local_47d8[48];
            } else {
                v55 = 0;
            }
            v56 = (struct s_141837610_32 *)v6->f0x0_64;
            v29->f0x2_16 = v55;
            strcpy((void *)v29 + 6, (int8_t)v6->f0xf_8 < 0 ? (uint64_t)v6 : (v56 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v56));
        }
        v57 = v6->f0x18_64;
        v2 = v2 - 1;
        v58 = v6->f0x20_64 - v57;
        if ((int32_t)(uint32_t)(v58 >> 3) < 1) goto continue_b44;
        v59 = (uint32_t)(v58 >> 3) & 0x7fffffff;
        v60 = (int64_t)((v58 << 29) + 0xffffffff00000000) >> 32;
        v61 = 0;
        do {
            if (v61 >= v60) {
                v62 = 0;
            } else {
                v62 = *(uint64_u *)(v57 + (v61 << 3) + 8);
            }
            if (v2 <= 1139) {
                v63 = v3 == 1139 ? 0 : v3 + 1;
                v64 = (uint64_t)local_47d8 + ((int64_t)v63 << 4);
                *(uint64_u *)(v64 + 72) = *(uint64_u *)(v57 + (v61 << 3));
                *(uint64_u *)(v64 + 80) = v62;
                v2 = v2 + 1;
                v3 = v63;
            }
            v61 = v61 + 1;
        } while (v59 != (uint64_t)v61);
    continue_b44:
        v1 = v4;
    } while (v2 != 0);
    return;
}
