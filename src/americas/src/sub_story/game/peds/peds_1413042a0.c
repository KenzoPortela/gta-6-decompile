#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1413042a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/script/script_14089d000.h"
#include "americas/src/sub_story/game/script/script_1414a06c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e56d0.h"
#include "americas/src/sub_story/game/audio/audio_144f87be0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/control/control_145355850.h"
#include "americas/src/sub_story/game/frontend/frontend_145432030.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1413042a0(void)
{
    sub_1413042c0(0, *(uint32_u *)&g_14980faa4, 0); return;
}

void sub_1413042c0(uint32_t a1, float a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v7, v10, v13, v23, v27, v49, v55, v59, v69, v75, v76, v78, v79, v81, v82, v86;
    float v4, v16, v17, v18, v20, v22, v30, v47, v51, v64;
    uint128_t v5, v6, v8, v9, v11, v12, v25, v26, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v62, v65;
    struct s_1413042c0_34 *v14;
    void *v15, *v21, *v24, *v28, *v52, *v68, *v70;
    uint16_t v19, v48, v56, v57, v61, v77, v83, v84, v87;
    struct s_1413042c0_36 *v50, *v71, *v85;
    bool v53, v63;
    uint32_t v54, v80;
    uint8_t v58, v66, v73, v74;
    struct s_145003f30_0 *v60;
    struct s_1454793f0_0 *v67;
    struct s_1413042c0_48 *v72;
    uint32_t local_fe0;
    uint32_t local_fdc;
    uint64_t local_fd8;
    uint64_t local_fd0;
    uint128_t local_fc8;
    uint128_t local_fb8;
    uint8_t local_fa8[64];
    uint8_t local_f68[24];
    uint8_t local_f48[1456];
    uint8_t local_948[216];
    uint8_t local_818[1832];

    v1 = (uint64_t)a1 << 4;
    v2 = v1 + (uint64_t)g_14980fa80;
    *(uint16_u *)v2 = 0;
    if (*(uint8_t *)&g_14980fa30 != 1) {
        return;
    }
    if (*(uint8_t *)&g_14980fa31 != 0) {
        return;
    }
    v3 = v1 + (uint64_t)g_14980fa60;
    if (*(uint16_u *)v3 == 0) {
        return;
    }
    v4 = *(float_u *)&g_14980fa98;
    local_fe0 = a1;
    v5 = *(uint32_u *)&g_14980fa98;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = v1 + (uint64_t)g_14980fa58;
    *(uint64_u *)local_fa8 = 0x3f800000;
    *(uint64_u *)&local_fa8[8] = 0;
    v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v9 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8), 0));
    v10 = v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
    *(uint128_t *)&local_fa8[48] = v_shuffle32x4(v_fmul32x4(v9, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v10 << 64) | v10, 0, 1, -1, 4);
    v11 = (uint128_t)as_u32(v4 + -1.0f);
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    *(uint128_t *)&local_fa8[16] = v_shuffle32x4(v12, 0x3f80000000000000, 4, 5, 6, 3);
    *(uint128_t *)&local_fa8[32] = v_shuffle32x4(v12, u128(0x3f800000, 0x0), 4, 5, 6, 3);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = v1 + (uint64_t)g_14980fa78;
    v14 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v15 = (void *)v14->f0x12b8_64;
    local_fd0 = (uint64_t)v14;
    memcpy(local_f48, v15, 1840);
    v16 = *(float_u *)&local_948[212];
    v17 = *(float_u *)&g_14980faa8;
    v18 = f32_max_x86(*(float_u *)&local_948[208], f32_fma(-a2, v16, v16));
    local_fdc = as_u32(v18);
    sub_145432030(local_f48, v18, v17);
    v19 = *(uint16_u *)v3;
    local_fd8 = v7;
    if (v19 == 0) {
        v20 = 0.0f;
    } else {
        v21 = *(ptr_u *)v7;
        v22 = *(float_u *)&local_948[208];
        v23 = 0;
        v20 = 0.0f;
        do {
            v24 = *(ptr_u *)(v21 + (v23 << 3));
            v25 = v_fmul32x4(v6, *(uint128_u *)(v24 + 48));
            v26 = v_fmul32x4(v6, *(uint128_u *)(v24 + 64));
            local_fc8 = v26;
            local_fb8 = v25;
            if (__builtin_expect(!!((uint32_t)sub_144f87e50(&local_fb8, &local_fc8, local_948) != 0), 0)) {
                v28 = *(ptr_u *)v13;
                v27 = *(uint16_u *)v2;
                *(uint16_u *)v2 = v27 + 1;
                *(uint32_u *)(v28 + (v27 << 2)) = v23;
                v29 = *(uint128_t *)&local_f48[1440];
                v30 = *(float_u *)&local_f48[1452];
                v31 = v_shuffle32x4(v_fmul32x4(v25, v29), 0, 0, 1, 2, 7);
                v32 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v25, v26, 4, 1, 2, 3), v29), 0, 0, 1, 2, 7);
                v33 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v25, v26, 0, 5, 2, 3), v29), 0, 0, 1, 2, 7);
                v34 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v26, v25, 4, 1, 2, 3), v29), 0, 0, 1, 2, 7);
                v35 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v26, v25, 0, 5, 2, 3), v29), 0, 0, 1, 2, 7);
                v36 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v37 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v38 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                v39 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                v40 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                v41 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v26, v25, 4, 5, 2, 3), v29), 0, 0, 1, 2, 7);
                v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                v43 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v25, v26, 4, 5, 2, 3), v29), 0, 0, 1, 2, 7);
                v44 = v_shuffle32x4(v_fmul32x4(v26, v29), 0, 0, 1, 2, 7);
                v45 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                v46 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                v47 = v22 + f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7))) + v30, f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))) + v30, f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))) + v30, f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))) + v30, f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))) + v30, f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) + v30, f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))) + v30, f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))) + v30, 0.0f))))))));
                v20 = f32_max_x86(v20, v47);
            }
            v23 = v23 + 1;
        } while (v19 != v23);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v48 = *(uint16_u *)&g_149c3d7e8;
    v49 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v50 = *(ptr_u *)v49;
    if (v50->f0x12378_16 != v48) {
        v50->f0x12378_16 = v48;
        v50->f0x12522_8 = v50->f0x12522_8 | 0x20;
    }
    v51 = as_f32(local_fdc);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v50 = *(ptr_u *)v49;
    }
    v52 = (void *)v50 + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v52) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v52 = 0x3f8000003f800000;
        *(uint64_u *)(v52 + 8) = 0x3f8000003f800000;
        v50->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v50 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v50->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v50 = *(ptr_u *)v49;
    }
    if (v50->f0x12360_64 != -1) {
        v50->f0x12360_64 = 0xffffffffffffffff;
        v50->f0x12522_8 = v50->f0x12522_8 | 0x20;
    }
    v53 = (uint8_t)a3 != 0;
    v54 = v53 ? (uint32_t)0 : 7;
    v55 = (uint64_t)(uint8_t)a3 << 1;
    v56 = *(uint16_u *)(g_14980fa9c + v55);
    v57 = *(uint16_u *)(v53 ? (uint64_t)&g_14980faa2 : (uint64_t)&g_149c3d7e8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v50 = *(ptr_u *)v49;
    }
    if (v50->f0x1236e_16 != v56) {
        v50->f0x1236e_16 = v56;
        v50->f0x12520_64 = ((uint32_t)(v50->f0x123ee_16 != v56) << 20) | (v50->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v50 = *(ptr_u *)v49;
    }
    if (v50->f0x12368_32 != v54) {
        v50->f0x12368_32 = v54;
        v50->f0x12520_64 = ((uint32_t)(v50->f0x123e8_32 != v54) << 25) | (v50->f0x12520_64 & 0xfffffffffdffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v50 = *(ptr_u *)v49;
    }
    if (v50->f0x12378_16 != v57) {
        v50->f0x12378_16 = v57;
        v50->f0x12522_8 = v50->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v50 = *(ptr_u *)v49;
    }
    v58 = *(uint8_t *)&g_149c3d7e4;
    if (v50->f0x1236c_8 != v58) {
        v50->f0x1236c_8 = v58;
        v50->f0x12520_64 = ((uint32_t)(v50->f0x123ec_8 != v58) << 19) | (v50->f0x12520_64 & 0xfffffffffff7ffff);
    }
    v59 = local_fd0 + 4792;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v60 = *(ptr_u *)v59;
    memcpy(local_818, v60, 1840);
    sub_145003f30(local_818, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    sub_145355850(local_818, (uint8_t)a3 ^ 1);
    sub_145432030(local_818, v51, v17);
    v61 = *(uint16_u *)v2;
    if (v61 != 0) {
        v62 = *(uint128_u *)&local_818[1816];
        v63 = local_fe0 == 1;
        qsort(*(uint64_u *)v13, v63 ? *(uint16_u *)&g_14980fa90 : v61, 4, v63 ? (uint64_t)sub_1425e56d0 : (uint64_t)sub_1425e56f0);
        v64 = f32_min_x86(v20, v17);
        if (v64 >= v51) {
            sub_145432030(local_818, v51, v64);
            v65 = (uint8_t)a3;
            *(uint128_t *)local_f68 = v_fround_rtz32x4(v_fadd32x4(v62, u128(0x3f0000003f000000, 0x3f0000003f000000)));
            *(uint64_u *)&local_f68[16] = v_select32x4(v_shl32x4(v_shuffle8x16(v65, v65, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 0x3f7fffff3f7ffffc, 0x3480000033800000);
            sub_1451d1b40(local_818, local_f68);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_1452d22e0(*(uint64_u *)v49, 26);
            v66 = *(uint8_t *)(g_14980fa41 + v55);
            v67 = *(ptr_u *)&g_14980fa38;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_1454793f0(v67, *(uint64_u *)v49, v66, 0);
            v68 = (void *)local_fd8;
            if (*(uint16_u *)v2 != 0) {
                v69 = 0;
                do {
                    v70 = *(ptr_u *)(*(uint64_u *)v68 + ((uint64_t)*(uint32_u *)(*(uint64_u *)v13 + (v69 << 2)) << 3));
                    VCALL(v70, 4)(v70, local_fa8, local_fa8, 0xff01, 0);
                    v69 = v69 + 1;
                } while (v69 < *(uint16_u *)v2);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v71 = *(ptr_u *)v49;
            v72 = (struct s_1413042c0_48 *)v71->f0x12748_64;
            if (v72 != NULL) {
                v73 = v72->f0xa_8;
                if ((v73 & 0xf) != 0) {
                    if ((v73 & 1) != 0) {
                        v74 = v71->f0x12750_8;
                        if (v71->f0x1236c_8 != v74) {
                            v71->f0x1236c_8 = v74;
                            v75 = v71->f0x12520_64;
                            if (v71->f0x123ec_8 == v74) {
                                v76 = v75 & 0xfffffffffff7ffff;
                            } else {
                                v76 = v75 | 0x80000;
                            }
                            v71->f0x12520_64 = v76;
                        }
                    }
                    if ((v73 & 2) != 0) {
                        v77 = v71->f0x12752_16;
                        if (v71->f0x1236e_16 != v77) {
                            v71->f0x1236e_16 = v77;
                            v78 = v71->f0x12520_64;
                            if (v71->f0x123ee_16 == v77) {
                                v79 = v78 & 0xffffffffffefffff;
                            } else {
                                v79 = v78 | 0x100000;
                            }
                            v71->f0x12520_64 = v79;
                        }
                    }
                    if ((v73 & 8) != 0) {
                        v80 = v71->f0x12758_32;
                        if (v71->f0x12368_32 != v80) {
                            v71->f0x12368_32 = v80;
                            v81 = v71->f0x12520_64;
                            if (v71->f0x123e8_32 == v80) {
                                v82 = v81 & 0xfffffffffdffffff;
                            } else {
                                v82 = v81 | 0x2000000;
                            }
                            v71->f0x12520_64 = v82;
                        }
                    }
                    if ((v73 & 4) != 0) {
                        v83 = v71->f0x12754_16;
                        if (v71->f0x12378_16 != v83) {
                            v71->f0x12378_16 = v83;
                            v71->f0x12522_8 = v71->f0x12522_8 | 0x20;
                        }
                    }
                }
            }
            v71->f0x12748_64 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v71 = *(ptr_u *)v49;
            }
            sub_144fa7ab0(v71);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v84 = *(uint16_u *)&g_148fcf8c8;
    v85 = *(ptr_u *)v49;
    if (v85->f0x1236e_16 != v84) {
        v85->f0x1236e_16 = v84;
        v85->f0x12520_64 = ((uint32_t)(v85->f0x123ee_16 != v84) << 20) | (v85->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v85 = *(ptr_u *)v49;
    }
    if (v85->f0x12368_32 != 255) {
        v85->f0x12368_32 = 255;
        v85->f0x12520_64 = ((uint32_t)(v85->f0x123e8_32 != 255) << 25) | (v85->f0x12520_64 & 0xfffffffffdffffff);
    }
    v86 = *(uint64_t __seg_gs *)0x58;
    if (*(uint8_t *)(*(uint64_u *)(v86 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v85 = *(ptr_u *)v49;
        v86 = __clobbered_rdx;
    }
    v87 = *(uint16_u *)&g_149c3d7e8;
    if (v85->f0x12378_16 != v87) {
        v85->f0x12378_16 = v87;
        v85->f0x12522_8 = v85->f0x12522_8 | 0x20;
    }
    sub_145003f30(v60, (v86 & 0xffffffffffffff00) | 1);
    return;
}
