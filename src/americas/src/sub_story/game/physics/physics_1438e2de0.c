#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1438e2de0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/audio/audio_140fb0490.h"
#include "americas/src/sub_story/game/streaming/streaming_141747240.h"
#include "americas/src/sub_story/game/script/script_141adf090.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc1cc0.h"
#include "americas/src/sub_story/game/scene/scene_143cfdd80.h"
#include "americas/src/sub_story/game/physics/physics_1447f1460.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/frontend/frontend_145318170.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1438e2de0(struct s_1438e2de0_0 *a1, struct s_1438e2de0_1 *a2, struct s_1438e3690_1 *a3, struct s_1438e2de0_3 *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v7, v9, v10, v13, v31, v56, v62, v68;
    uint64_t v2, v4, v5, v11, v15, v16, v18, v20, v25, v28, v38, v42, v43, v51, v52, v64, v66, v72, v73,
        v76, v77, v80, v81, v82, v86, v90, v91, v92;
    uint16_t v3, v6, v24, v27, v30, v35, v65, v67;
    void *v8, *v26, *v29, *v32, *v55, *v69, *v75, *v89;
    int64_t v12;
    float v14, v17, v19, v21, v36, v39, v40, v41, v48;
    uint128_t v22, v23, v33, v34, v37, v44, v45, v46, v47, v49, v50, v57, v58, v59, v60, v61, v70, v71,
        v78, v79, v88, v93, v94;
    struct s_1438e2de0_33 *v53, *v83;
    struct s_143cfdd80_0 *v54;
    struct s_1438e2de0_32 *v63, *v87;
    uint8_t v74;
    struct s_140fb0490_0 *v84;
    int32_t v85;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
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
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    local_48 = xmm9;
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    if (a4 == NULL) {
        return;
    }
    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a4, 1))(a4);
    if (v1 > 7) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = *(uint64_u *)(a1->f0x78_64 + 48) + (uint64_t)a1->f0x98_16 * 22;
        v3 = *(uint16_u *)(v2 + 4);
        v4 = (uint32_t)v3 << 4;
        __chkstk();
        v5 = (uint64_t)&local_d8 - v4;
        v6 = *(uint16_u *)(v2 + 6);
        v7 = a1->f0x13c_32;
        v8 = (void *)a1->f0x140_64;
        *(uint32_u *)(v5 - 16) = v3;
        sub_141dc1fa0(v7, v8, v5, v6, __unset(stack_28));
        if (__builtin_expect(!!(v3 == 0), 0)) {
            v9 = v6;
            v10 = v3;
            v11 = v9;
            v12 = v10;
            sub_1447f7130(a1, v5, v11, v12);
            return;
        }
        v13 = a4->f0x8_32;
        v14 = 1.0f - a4->f0xc_f32;
        v15 = 0;
        do {
            if (((uint8_t)v13 & 3) != 0) {
                v16 = v5 + v15;
                v17 = *(float_u *)v16;
                if ((((uint32_t)!(0.0f > v17) + 1) & v13) != 0) {
                    *(float_u *)v16 = v17 * v14;
                }
            }
            if (((uint8_t)v13 & 0xc) != 0) {
                v18 = v5 + v15 + 4;
                v19 = *(float_u *)v18;
                if (((uint32_t)(((uint64_t)!(0.0f > v19) << 2) + 4) & v13) != 0) {
                    *(float_u *)v18 = v19 * v14;
                }
            }
            if (((uint8_t)v13 & 0x30) == 0) goto continue_1438e2f4e;
            v20 = v5 + v15 + 8;
            v21 = *(float_u *)v20;
            if (((((uint32_t)!(0.0f > v21) << 4) + 16) & v13) != 0) {
                *(float_u *)v20 = v21 * v14;
            }
        continue_1438e2f4e:
            v15 = v15 + 16;
        } while (v4 != v15);
        v9 = v6;
        v10 = v3;
        v11 = v9;
        v12 = v10;
        sub_1447f7130(a1, v5, v11, v12);
        break;
    case 1:
        v22 = a4->f0x30_32;
        v23 = v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)&a4->f0x20_32);
        *(uint32_u *)&local_88[12] = 0xffffffff;
        if (a4->f0x34_32 != 1) {
            local_98 = *(uint128_t *)&a4->f0x10_32;
            local_d8 = v_fadd32x4(v23, *(uint128_u *)&a4->f0x10_32);
            sub_1438e3630(a1, a1->f0x98_16, &local_98, local_88);
            sub_1438e3630(a1, a1->f0x98_16, &local_d8, 0);
            v23 = v_fsub32x4(local_d8, local_98);
        } else {
            sub_141747240(a1->f0x78_64, a1->f0x140_64, a1->f0x98_16, (void *)a4 + 16, local_88);
        }
        local_a8 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        local_b8 = v23;
        sub_141adf090(a1, local_88, &local_b8, 3.4028235e38f, &local_a8);
        break;
    case 2:
        v24 = a1->f0x98_16;
        v25 = *(uint64_u *)(a1->f0x78_64 + 48) + (uint64_t)v24 * 22;
        v26 = (void *)(v25 + 4);
        v27 = *(uint16_u *)v26;
        v28 = (uint32_t)v27 << 4;
        __chkstk();
        v5 = (uint64_t)&local_d8 - v28;
        v29 = (void *)(v25 + 6);
        v30 = *(uint16_u *)v29;
        v31 = a1->f0x13c_32;
        v32 = (void *)a1->f0x140_64;
        *(uint32_u *)(v5 - 16) = v27;
        sub_141dc1fa0(v31, v32, v5, v30, __unset(stack_28));
        v33 = a4->f0x30_32;
        v34 = v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)&a4->f0x20_32);
        *(uint128_t *)local_88 = *(uint128_t *)&a4->f0x10_32;
        local_98 = v_fadd32x4(v34, *(uint128_u *)&a4->f0x10_32);
        if (__builtin_expect(!!(a4->f0x38_32 != 0), 0)) {
            v35 = v27;
        } else {
            sub_1438e3630(a1, v24, local_88, 0);
            sub_1438e3630(a1, a1->f0x98_16, &local_98, 0);
            v35 = *(uint16_u *)v26;
            v34 = v_fsub32x4(local_98, *(uint128_u *)local_88);
        }
        if (v35 == 0) {
            v12 = 0;
        } else {
            v36 = a4->f0x34_f32;
            v37 = *(uint128_t *)local_88;
            v38 = (uint32_t)v35 << 4;
            v39 = v36 * v36;
            v40 = v39 * 2.25f;
            v41 = 1.0f / (v36 * 0.5f);
            v42 = 0;
            do {
                v43 = v5 + v42;
                v44 = *(uint128_t *)v43;
                v45 = v_fsub32x4(v44, v37);
                v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                v48 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)));
                if (__builtin_expect(!!(v39 >= v48), 0)) {
                    v49 = v_fadd32x4(v44, v34);
                } else {
                    if (!(v40 >= v48)) goto continue_1438e328b;
                    v50 = (uint128_t)as_u32(f32_fma(v41, v36 - f32_sqrt(v48), 1.0f));
                    v49 = v_fmuladd32x4(v34, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v44);
                }
                *(uint128_t *)v43 = v49;
            continue_1438e328b:
                v42 = v42 + 16;
            } while (v38 != v42);
            v12 = v35;
        }
        v11 = *(uint16_u *)v29;
        sub_1447f7130(a1, v5, v11, v12);
        break;
    case 3:
        if ((uint8_t)sub_1438e3690(a4->f0x24_32, a3, local_88) == 0) {
            return;
        }
        v51 = sub_145318170(a1->f0x78_64, *(uint32_u *)local_88);
        if ((uint32_t)v51 == 0xffff) {
            return;
        }
        v52 = sub_140615870(a1, (uint32_t)v51);
        if (a2 != NULL && (uint8_t)v52 != 0) {
            v53 = (struct s_1438e2de0_33 *)a2->f0x48_64;
            if (((v53 == NULL) | ((a2->f0x154_8 & 1) == 0)) == 0) {
                v54 = (struct s_143cfdd80_0 *)sub_144db7a10(v53->f0x9c_32);
                if (v54 != NULL) {
                    sub_143cfdd80(v54, (uint32_t)v51, 0);
                }
            }
        }
        v55 = (void *)a1->f0x130_64;
        if ((uint8_t)sub_14048f6d0(a1->f0x12c_32, v55, (uint32_t)v51) != 0) {
            v56 = (uint32_t)sub_1405d55f0(a1->f0x78_64, (uint32_t)v51, a4->f0x28_32);
            if (v56 != 0xffff) {
                sub_1447f6700(a1->f0xe0_64, v55, (uint32_t)v51, v56);
                return;
            }
            v57 = *(uint128_t *)((void *)a2 + 128);
            v58 = a4->f0x14_32;
            v59 = a4->f0x18_32;
            v60 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v57, v57, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v61 = a4->f0x10_32;
            v62 = a4->f0x20_32;
            local_c8 = v_fmuladd32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 112), v_fmuladd32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 96), v_fmuladd32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 80), v_fmuladd32x4(v_shuffle64x2(v60, v60, 1, 3), 0x4200000042000000, v57))));
            sub_1447f6730(a1->f0xe0_64, v55, (uint32_t)v51, a2, &local_c8, v62, 0x7f7fffff, 0, 0, 0);
        }
        break;
    case 4:
        v63 = (struct s_1438e2de0_32 *)a1->f0x78_64;
        v64 = v63->f0x30_64 + (uint64_t)a1->f0x98_16 * 22;
        v65 = *(uint16_u *)(v64 + 4);
        v66 = (uint32_t)v65 << 4;
        __chkstk();
        v5 = (uint64_t)&local_d8 - v66;
        v67 = *(uint16_u *)(v64 + 6);
        v68 = a1->f0x13c_32;
        v69 = (void *)a1->f0x140_64;
        *(uint32_u *)(v5 - 16) = v65;
        sub_141dc1fa0(v68, v69, v5, v67, __unset(stack_28));
        if (v65 == 0) {
            return;
        }
        v70 = *(uint128_t *)&a4->f0x10_32;
        v71 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)&a4->f0x20_32);
        v72 = v63->f0x40_64 + (uint64_t)v67 * 12 + 4;
        v73 = 0;
        v74 = 0;
        do {
            v75 = (void *)(v72 + v73 * 12);
            v76 = v73;
            for (;;) {
                v77 = *(uint64_u *)v75;
                v78 = *(uint32_u *)(v75 - 4);
                v79 = v_shuffle32x4(v_shuffle32x4(insert128(v78, v77, 64, 64), (uint128_t)v77, 0, 2, 5, 7), v78, 0, 1, 2, 4);
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v70, v71), v79) & v_fcmp_ole32x4(v79, v_fadd32x4(v71, v70))) & 7) == 0) break;
                v76 = v76 + 1;
                if (v76 >= v65) {
                    if ((v74 & 1) == 0) {
                        return;
                    }
                    v9 = v67;
                    v10 = v65;
                    v11 = v9;
                    v12 = v10;
                    sub_1447f7130(a1, v5, v11, v12);
                    return;
                }
                v75 = v75 + 12;
            }
            v80 = v76 << 4;
            v73 = v76 + 1;
            *(uint128_t *)(v5 + v80) = v79;
            v74 = 1;
        } while (v73 < v65);
        v9 = v67;
        v10 = v65;
        v11 = v9;
        v12 = v10;
        sub_1447f7130(a1, v5, v11, v12);
        break;
    case 5:
        if ((uint8_t)sub_1438e3690(a4->f0x8_32, a3, local_88) == 0) {
            return;
        }
        v81 = sub_145318170(a1->f0x78_64, *(uint32_u *)local_88);
        if ((uint32_t)v81 == 0xffff) {
            return;
        }
        v82 = sub_14048f6d0(a1->f0x12c_32, a1->f0x130_64, (uint32_t)v81);
        if (a2 != NULL && (uint8_t)v82 != 0) {
            v83 = (struct s_1438e2de0_33 *)a2->f0x48_64;
            if (((v83 == NULL) | ((a2->f0x154_8 & 1) == 0)) == 0) {
                v84 = (struct s_140fb0490_0 *)sub_144db7a10(v83->f0x9c_32);
                if (v84 != NULL) {
                    sub_140fb0490(v84, (uint32_t)v81, 0);
                }
            }
        }
        break;
    case 6:
        break;
    case 7:
        v85 = a1->f0x13c_32;
        v86 = (int64_t)v85 << 4;
        __chkstk();
        v5 = (uint64_t)&local_d8 - v86;
        if (v85 >= 1) {
            v87 = (struct s_1438e2de0_32 *)a1->f0x78_64;
            v88 = *(uint128_t *)v87->f0x108_64;
            v89 = (void *)(v87->f0x40_64 + 4);
            v90 = v5;
            v91 = v85;
            do {
                v92 = *(uint64_u *)v89;
                v93 = *(uint32_u *)(v89 - 4);
                v94 = v_shuffle32x4(v_shuffle32x4(insert128(v93, v92, 64, 64), (uint128_t)v92, 0, 2, 5, 7), v93, 0, 1, 2, 4);
                *(uint128_t *)v90 = v_fmuladd32x4(v_fneg32x4(v_fcmp_une32x4(v94, 0) & ((v94 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000))), v_fmin_x86_32x4(v94 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v88), v94);
                v89 = v89 + 12;
                v90 = v90 + 16;
                v91 = v91 - 1;
            } while (v91 != 0);
        }
        v11 = 0;
        v12 = 0x7fffffff;
        sub_1447f7130(a1, v5, v11, v12);
        break;
    default:
        __unreachable();
    }
    return;
}

void sub_1438e3630(struct s_1438e3630_0 *a1, uint32_t a2, void *a3, void *a4)
{
    uint8_t local_38[16];

    *(uint32_u *)&local_38[12] = 0xffffffff;
    sub_1447f32b0(a1->f0x78_64, a2, a3, local_38);
    sub_1447f32d0(a1->f0x78_64, a1->f0x140_64, local_38, a3);
    if (a4 != NULL) {
        *(uint128_t *)a4 = *(uint128_t *)local_38;
    }
    return;
}

int8_t sub_1438e3690(uint32_t a1, struct s_1438e3690_1 *a2, void *a3)
{
    uint32_t v1;
    uint8_t v2;
    uint16_t v3;
    uint64_t v4, v5, v6;

    if (a1 == 0) {
        v1 = 0xffffffff;
        v2 = 0;
        *(uint32_u *)a3 = v1;
        return v2;
    }
    v3 = a2->f0x6c_16;
    if (v3 == 0) {
        v1 = 0xffffffff;
        v2 = 0;
        *(uint32_u *)a3 = v1;
        return v2;
    }
    v4 = 48;
    v5 = 0;
    for (;;) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, *(uint64_u *)(a2->f0x28_64 + v4),   &v6);
        if ((uint32_t)v6 == a1) break;
        v5 = v5 + 1;
        if (v3 == v5) {
            v1 = 0xffffffff;
            v2 = 0;
            *(uint32_u *)a3 = v1;
            return v2;
        }
        v4 = v4 + 80;
    }
    v1 = v5;
    v2 = 1;
    *(uint32_u *)a3 = v1;
    return v2;
}
