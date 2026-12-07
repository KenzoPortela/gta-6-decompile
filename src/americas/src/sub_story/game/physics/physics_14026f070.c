#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14026f070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/peds/peds_140fd2030.h"
#include "americas/src/sub_story/game/physics/physics_145180510.h"
#include "americas/src/sub_story/game/scene/scene_14542e890.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14026f070(struct s_14026f070_0 *a1, float a2, void *a3, void *a4, uint8_t a5, uint8_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    uint8_t v1, v49, v70;
    uint64_t v2, v4, v5, v8, v9, v10, v19, v28, v38, v44, v46, v60;
    void *v3, *v6, *v11, *v14, *v15, *v31, *v32, *v35, *v39, *v45, *v47, *v65, *v66, *v67, *v68, *v69,
        *v84;
    uint128_t v7, v12, v13, v17, v20, v21, v22, v23, v29, v33, v34, v36, v40, v48, v51, v52, v53, v54,
        v55, v61, v62, v63, v64, v74, v75, v76, v77, v79, v80, v81;
    uint32_t v16, v30, v41, v43, v50, v82, v85;
    bool v18, v37, v71;
    struct s_14026f070_35 *v24;
    struct s_14026f070_37 *v25;
    uint16_t v26, v27, v58, v59;
    float v42, v72, v73, v78;
    struct s_14026f070_39 *v56;
    struct s_14026f070_41 *v57;
    struct s_14542efa0_2 *v83, *v86;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a6;
    v2 = sub_140104a30(a1);
    v3 = (void *)a1 + 128;
    v4 = (uint8_t)v2 != 0 ? (uint64_t)v3 : (uint64_t)a1 + 512;
    v5 = sub_140104a30(a1);
    v6 = (void *)(v4 + 112);
    v7 = v_fcmp_oeq32x4(0, *(uint128_u *)v6);
    v8 = (uint8_t)v5 == 0 ? (uint64_t)v3 : (uint64_t)a1 + 704;
    v9 = sub_140104a30(a1);
    if (((uint8_t)v9 & v1) != 1) {
        v10 = (v9 & 0xffffffffffffff00) | 1;
    } else {
        if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14a01fe48);
            if (*(uint32_u *)&g_14a01fe48 == -1) {
                sub_140d993b0(&g_14a01fe50);
                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                sub_1455db934(&g_14a01fe48);
            }
        }
        v11 = (void *)a1->f0x1188_64;
        if (v11 == NULL) {
            v11 = *(ptr_u *)&g_14a01fe40;
        }
        v12 = *(uint128_t *)(v11 + 80);
        v13 = *(uint128_t *)((void *)a1 + 752);
        local_d8 = *(uint128_t *)((void *)a1 + 816);
        local_c8 = v13;
        local_e8 = v12;
        v10 = sub_140fd2030(v3, &local_c8, &local_d8, &local_e8);
    }
    v14 = (void *)(v8 + 112);
    v15 = (void *)(v4 + 152);
    v16 = *(uint32_u *)v15;
    v17 = *(uint128_t *)(v4 + 80);
    v18 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v14)) & 7) != 0;
    v19 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v16 << 4);
    if (*(uint16_u *)(v19 + 8) != (uint16_t)(v16 >> 16)) {
        v20 = 0x3f800000;
        v21 = 0;
        v22 = 0x3f80000000000000;
        v23 = u128(0x3f800000, 0x0);
    } else {
        v24 = *(ptr_u *)v19;
        if (v24 == NULL) {
            v20 = 0x3f800000;
            v21 = 0;
            v22 = 0x3f80000000000000;
            v23 = u128(0x3f800000, 0x0);
        } else {
            v25 = *(ptr_u *)(v24->f0x8_64 + 32);
            if (v25 == NULL) {
                v20 = 0x3f800000;
                v21 = 0;
                v22 = 0x3f80000000000000;
                v23 = u128(0x3f800000, 0x0);
            } else if (v25->f0x10_8 != 6) {
                v20 = 0x3f800000;
                v21 = 0;
                v22 = 0x3f80000000000000;
                v23 = u128(0x3f800000, 0x0);
            } else {
                v26 = *(uint16_u *)(v4 + 156);
                if (v26 == 0xfffe) {
                    v20 = 0x3f800000;
                    v21 = 0;
                    v22 = 0x3f80000000000000;
                    v23 = u128(0x3f800000, 0x0);
                } else {
                    v27 = (uint16_t)sub_1403dc2f0(v24, v26);
                    if (v27 == 0xffff) {
                        v20 = 0x3f800000;
                        v21 = 0;
                        v22 = 0x3f80000000000000;
                        v23 = u128(0x3f800000, 0x0);
                        v10 = (uint32_t)v10;
                    } else {
                        v10 = (uint32_t)v10;
                        if (v27 >= v25->f0x9a_16) {
                            v20 = 0x3f800000;
                            v21 = 0;
                            v22 = 0x3f80000000000000;
                            v23 = u128(0x3f800000, 0x0);
                        } else {
                            v28 = v25->f0x78_64 + ((uint32_t)v27 << 6);
                            v20 = *(uint128_t *)v28;
                            v21 = *(uint128_t *)(v28 + 48);
                            v22 = *(uint128_t *)(v28 + 16);
                            v23 = *(uint128_t *)(v28 + 32);
                        }
                    }
                }
            }
        }
    }
    v29 = (uint32_t)v17;
    v30 = *(uint32_u *)(v8 + 152);
    v31 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v32 = v31 + ((uint32_t)(uint16_t)v30 << 4);
    v33 = v_fmuladd32x4(v23, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmuladd32x4(v20, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v21)));
    v34 = (uint32_t)v33;
    v35 = a3 + 48;
    v36 = v_fmuladd32x4(*(uint128_t *)a3, v_shuffle32x4(v34, v34, 0, 0, 0, 0), *(uint128_u *)v35);
    v37 = *(uint16_u *)(v32 + 8) != (uint16_t)(v30 >> 16);
    if (v37) {
        v38 = 0;
    } else {
        v38 = *(uint64_u *)v32;
    }
    v39 = a3 + 16;
    v40 = v_fmuladd32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), *(uint128_u *)v39, v36);
    v41 = *(uint32_u *)v15;
    v42 = f32_min_x86(1.0f, a2);
    v43 = -(int32_t)(a2 < 0.0f);
    v44 = (uint32_t)(uint16_t)v41 << 4;
    v45 = v31 + v44;
    if (*(uint16_u *)(v45 + 8) != (uint16_t)(v41 >> 16)) {
        v46 = 0;
    } else {
        v46 = *(uint64_u *)v45;
    }
    v47 = a3 + 32;
    v48 = v_fmuladd32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), *(uint128_u *)v47, v40);
    v49 = (uint8_t)movemask32x4(v7) & 7;
    v50 = (v10 & 0xffffffffffffff00) | ((uint8_t)v10 & v18);
    if (v38 == v46) {
        v51 = *(uint128_t *)(v8 + 80);
        if (v37) {
            v52 = 0x3f800000;
            v53 = 0;
            v54 = 0x3f80000000000000;
            v55 = u128(0x3f800000, 0x0);
        } else {
            v56 = *(ptr_u *)v32;
            if (v56 == NULL) {
                v52 = 0x3f800000;
                v53 = 0;
                v54 = 0x3f80000000000000;
                v55 = u128(0x3f800000, 0x0);
            } else {
                v57 = *(ptr_u *)(v56->f0x8_64 + 32);
                if (v57 == NULL) {
                    v52 = 0x3f800000;
                    v53 = 0;
                    v54 = 0x3f80000000000000;
                    v55 = u128(0x3f800000, 0x0);
                } else if (v57->f0x10_8 != 6) {
                    v52 = 0x3f800000;
                    v53 = 0;
                    v54 = 0x3f80000000000000;
                    v55 = u128(0x3f800000, 0x0);
                } else {
                    v58 = *(uint16_u *)(v8 + 156);
                    if (v58 == 0xfffe) {
                        v52 = 0x3f800000;
                        v53 = 0;
                        v54 = 0x3f80000000000000;
                        v55 = u128(0x3f800000, 0x0);
                    } else {
                        v59 = (uint16_t)sub_1403dc2f0(v56, v58);
                        if (v59 == 0xffff) {
                            v52 = 0x3f800000;
                            v53 = 0;
                            v54 = 0x3f80000000000000;
                            v55 = u128(0x3f800000, 0x0);
                            v44 = __clobbered_r11;
                            v50 = v50;
                        } else {
                            v50 = v50;
                            if (v59 >= v57->f0x9a_16) {
                                v52 = 0x3f800000;
                                v53 = 0;
                                v54 = 0x3f80000000000000;
                                v55 = u128(0x3f800000, 0x0);
                                v44 = __clobbered_r11;
                            } else {
                                v60 = v57->f0x78_64 + ((uint32_t)v59 << 6);
                                v52 = *(uint128_t *)v60;
                                v53 = *(uint128_t *)(v60 + 48);
                                v54 = *(uint128_t *)(v60 + 16);
                                v55 = *(uint128_t *)(v60 + 32);
                                v44 = __clobbered_r11;
                            }
                        }
                    }
                }
            }
        }
        v61 = (uint32_t)v51;
        v62 = v_fmuladd32x4(v55, v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fmuladd32x4(v54, v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmuladd32x4(v52, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v53)));
        v63 = (uint32_t)v62;
        v64 = v_fmuladd32x4(v_shuffle32x4(v62, v62, 2, 2, 6, 6), *(uint128_u *)v47, v_fmuladd32x4(v_shuffle32x4(v62, v62, 1, 1, 5, 5), *(uint128_u *)v39, v_fmuladd32x4(*(uint128_t *)a3, v_shuffle32x4(v63, v63, 0, 0, 0, 0), *(uint128_u *)v35)));
    } else {
        v64 = *(uint128_t *)(v8 + 48);
    }
    v65 = (void *)a11;
    v66 = (void *)a10;
    v67 = (void *)a9;
    v68 = (void *)a8;
    v69 = (void *)a7;
    v70 = a5;
    v71 = v49 == 7;
    v72 = as_f32(~v43 & as_u32(v42));
    if (((f32_lessgreater(v72, 0.0f) | f32_unordered(v72, 0.0f) | v71) & (uint8_t)v50) != 1) {
        *(uint128_t *)v69 = v48;
        *(uint128_t *)v68 = *(uint128_t *)(v4 + 64);
        *(uint128_t *)v67 = *(uint128_t *)v6;
        *(uint128_t *)v66 = *(uint128_t *)(v4 + 128);
        v73 = *(float_u *)v4;
    } else if (v72 != 1.0f && !v71) {
        v74 = v_shuffle32x4((uint128_t)as_u32(v72), (uint128_t)as_u32(v72), 0, 0, 0, 0);
        *(uint128_t *)v69 = v_fmuladd32x4(v74, v_fsub32x4(v64, v48), v48);
        v75 = *(uint128_t *)(v4 + 64);
        *(uint128_t *)v68 = v_fmuladd32x4(v74, v_fsub32x4(*(uint128_t *)(v8 + 64), v75), v75);
        v76 = *(uint128_t *)v14;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v76)) & 7) == 0) {
            v76 = u128(0x3f800000, 0x0);
        }
        local_108 = *(uint128_t *)v6;
        local_f8 = v74;
        local_118 = v76;
        sub_145180510(&local_178, &local_f8, &local_108, &local_118);
        *(uint128_t *)v67 = local_178;
        v77 = *(uint128_t *)(v8 + 128);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v77)) & 7) == 0) {
            v77 = u128(0x3f800000, 0x0);
        }
        local_138 = *(uint128_t *)(v4 + 128);
        local_128 = v74;
        local_148 = v77;
        sub_145180510(&local_178, &local_128, &local_138, &local_148);
        v70 = a5;
        *(uint128_t *)v66 = local_178;
        v78 = *(float_u *)v4;
        v73 = f32_fma(f32_max_x86(0.0f, v72), *(float_u *)v8 - v78, v78);
    } else {
        *(uint128_t *)v69 = v64;
        *(uint128_t *)v68 = *(uint128_t *)(v8 + 64);
        v79 = *(uint128_t *)v14;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v79, 0)) & 7) == 0) {
            v79 = u128(0x3f800000, 0x0);
        }
        *(uint128_t *)v67 = v79;
        v80 = *(uint128_t *)(v8 + 128);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v80, 0)) & 7) == 0) {
            v80 = u128(0x3f800000, 0x0);
        }
        *(uint128_t *)v66 = v80;
        v73 = *(float_u *)v8;
    }
    *(float_u *)v65 = v73;
    v81 = *(uint128_t *)a4;
    if ((((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v81, 0)) & 7) == 0) | v70) == 0) {
        v82 = a1->f0x220_32;
        v83 = (struct s_14542efa0_2 *)a1->f0x1160_64;
        v84 = (void *)a1 + 4656;
        local_158 = v81;
        sub_14542efa0(&local_178, v82, v83, v67, &local_158, v84, 0x3f333333);
        *(uint128_t *)v67 = local_178;
        v85 = a1->f0x220_32;
        v86 = (struct s_14542efa0_2 *)a1->f0x1160_64;
        local_168 = *(uint128_t *)a4;
        sub_14542efa0(&local_178, v85, v86, v66, &local_168, v84, 0x3f333333);
        *(uint128_t *)v66 = local_178;
    }
    return;
}
