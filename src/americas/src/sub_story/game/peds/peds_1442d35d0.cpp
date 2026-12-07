#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442d35d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140007f90.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_140a53050.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/text/text_140bdc940.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/script/script_1414a32c0.h"
#include "americas/src/sub_story/game/peds/peds_1417b13a0.h"
#include "americas/src/sub_story/game/peds/peds_141b40fc0.h"
#include "americas/src/sub_story/game/peds/peds_1442d3350.h"
#include "americas/src/sub_story/game/peds/peds_1442d3d10.h"
#include "americas/src/sub_story/game/peds/peds_1442d4150.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/task/ai_14523f890.h"

uint64_t class_1465ccbd0::vf4()
{
    struct s_1442d35d0_32 *v1;
    struct s_1442d35d0_33 *v2;
    struct class_1462f7170 *v3;
    struct s_1442d35d0_35 *v4;
    struct s_1442d35d0_34 *v5;
    uint32_t v6, v13, v14, v15, v17, v20, v21, v22, v26, v27, v28, v31, v32;
    void *v7, *v12;
    uint64_t v8, v9, v10, v18, v23, v29, v62, v85;
    struct s_1442d35d0_36 *v11;
    struct s_1442d35d0_37 *v16;
    struct s_1442d35d0_38 *v19;
    uint128_t v24, v33, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v60, v61, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v84;
    struct s_1442d35d0_40 *v25;
    struct s_1442d35d0_39 *v30;
    struct s_1442d35d0_41 *v34;
    float v35, v59;
    struct s_1442d35d0_42 *v83;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[48];
    uint8_t local_198[64];
    uint64_t local_158;
    uint64_t local_150;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[12];
    uint8_t local_118[32];
    uint8_t local_f8[32];

    sub_140bdc940(this);
    v1 = (struct s_1442d35d0_32 *)this->f0x10_64;
    v2 = (struct s_1442d35d0_33 *)this->f0x8_64;
    v3 = (struct class_1462f7170 *)sub_144db7a60(v1);
    if (v1 == NULL) {
        v4 = NULL;
    } else {
        v5 = (struct s_1442d35d0_34 *)v1->f0x20_64;
        for (;;) {
            v6 = v5->f0xc_32;
            if (v6 == 0) goto continue_b7;
            v7 = (void *)v5->f0x10_64;
            v8 = (uint64_t)v6 << 3;
            v9 = 0;
            do {
                v4 = ((struct s_1442d35d0_35 *)(*(ptr_u *)(((char *)(v7)) + v9)));
                if (v4 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 0))(v4, 0xc5a55dbb)   != 0) goto break_b10;
                }
                v9 = v9 + 8;
            } while (v8 != v9);
        continue_b7:
            v5 = (struct s_1442d35d0_34 *)v5->f0x28_64;
            if (v5 == NULL) {
                v4 = NULL;
                break;
            }
        }
    }
break_b10:
    v10 = v4->f0x38_64;
    v11 = (struct s_1442d35d0_36 *)v4->f0x40_64;
    if (v11 == NULL) {
        this->f0x68_64 = v10;
        v12 = ((char *)((void *)this)) + 104;
    } else {
        v13 = atomic_add32((uint64_t)&v11->f0x8_32, 1);
        this->f0x68_64 = v10;
        v14 = atomic_add32((uint64_t)&v11->f0x8_32, 0xffffffff);
        if (v14 != 1) {
            v12 = ((char *)((void *)this)) + 104;
        } else {
            VCALL(v11, 1)(v11);
            v15 = atomic_add32((uint64_t)&v11->f0xc_32, 0xffffffff);
            if (v15 != 1) {
                v12 = ((char *)((void *)this)) + 104;
            } else {
                VCALL(v11, 2)(v11);
                v12 = ((char *)((void *)this)) + 104;
            }
        }
    }
    v16 = ((struct s_1414a3c10_33 *)(*(ptr_u *)v12));
    v17 = v16->f0x328_32;
    v18 = (uint64_t)v17 & 0x1ffff;
    if (v18 == 0x1ffff) {
        local_1f8 = *(uint128_t *)(((char *)((void *)v16)) + 48);
    } else {
        v19 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
        if (v19 == NULL) {
            local_1f8 = *(uint128_t *)(((char *)((void *)v16)) + 48);
        } else {
            v20 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
            if (((v20 >> 17) & 0x3ff) != v17 >> 22) {
                local_1f8 = *(uint128_t *)(((char *)((void *)v16)) + 48);
            } else {
                v21 = v19->f0x30_32;
                if ((v20 & v21) != v21) {
                    local_1f8 = *(uint128_t *)(((char *)((void *)v16)) + 48);
                } else if (v19->f0x0_64 == 0) {
                    local_1f8 = *(uint128_t *)(((char *)((void *)v16)) + 48);
                } else {
                    *(uint128_t *)local_198 = *(uint128_t *)(((char *)((void *)v16)) + 96);
                    sub_1417b1710(v17, v16->f0x330_64, ((struct s_140005a50_0 *)(&local_1f8)), local_198);
                    v16 = ((struct s_1414a3c10_33 *)(*(ptr_u *)v12));
                }
            }
        }
    }
    if ((v4->f0x68_8 & 4) != 0) {
        v22 = v16->f0x328_32;
        v23 = (uint64_t)v22 & 0x1ffff;
        if (v23 == 0x1ffff) {
            local_1e8 = *(uint128_t *)(((char *)((void *)v16)) + 368);
            v24 = local_1e8;
        } else {
            v25 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
            if (v25 == NULL) {
                local_1e8 = *(uint128_t *)(((char *)((void *)v16)) + 368);
            } else {
                v26 = *(uint32_u *)(v25->f0x28_64 + (v23 << 2));
                if (((v26 >> 17) & 0x3ff) != v22 >> 22) {
                    local_1e8 = *(uint128_t *)(((char *)((void *)v16)) + 368);
                } else {
                    v27 = v25->f0x30_32;
                    if ((v26 & v27) != v27) {
                        local_1e8 = *(uint128_t *)(((char *)((void *)v16)) + 368);
                    } else if (v25->f0x0_64 == 0) {
                        local_1e8 = *(uint128_t *)(((char *)((void *)v16)) + 368);
                    } else {
                        *(uint128_t *)local_198 = *(uint128_t *)(((char *)((void *)v16)) + 368);
                        sub_141b40fc0(v22, v16->f0x330_64, ((struct s_140005a50_0 *)(&local_1e8)), local_198);
                    }
                }
            }
            v24 = local_1e8;
        }
    } else {
        v28 = v16->f0x328_32;
        v29 = (uint64_t)v28 & 0x1ffff;
        if (v29 == 0x1ffff) {
            *(uint128_t *)local_1d8 = *(uint128_t *)(((char *)((void *)v16)) + 64);
            v24 = *(uint128_u *)local_1d8 ^ u128(0x8000000080000000, 0x8000000080000000);
        } else {
            v30 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v28 >> 17) & 0x1f) << 3))));
            if (v30 == NULL) {
                *(uint128_t *)local_1d8 = *(uint128_t *)(((char *)((void *)v16)) + 64);
            } else {
                v31 = *(uint32_u *)(v30->f0x28_64 + (v29 << 2));
                if (((v31 >> 17) & 0x3ff) != v28 >> 22) {
                    *(uint128_t *)local_1d8 = *(uint128_t *)(((char *)((void *)v16)) + 64);
                } else {
                    v32 = v30->f0x30_32;
                    if ((v31 & v32) != v32) {
                        *(uint128_t *)local_1d8 = *(uint128_t *)(((char *)((void *)v16)) + 64);
                    } else if (v30->f0x0_64 == 0) {
                        *(uint128_t *)local_1d8 = *(uint128_t *)(((char *)((void *)v16)) + 64);
                    } else {
                        *(uint128_t *)local_198 = *(uint128_t *)(((char *)((void *)v16)) + 112);
                        sub_141b40fc0(v28, v16->f0x330_64, ((struct s_140005a50_0 *)(local_1d8)), local_198);
                    }
                }
            }
            v24 = *(uint128_u *)local_1d8 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
    }
    ((struct s_140b962f0_16 * (*)(FD_ANYARGS))sub_140b962f0)(v3,   &v33);
    v34 = (struct s_1442d35d0_41 *)this->f0x68_64;
    v35 = as_f32((uint32_t)v33) + *(float_u *)(((char *)((void *)v34)) + ((uint32_t)((v4->f0x68_8 & 4) >> 2) << 5) + 516) + v2->f0x1c_f32;
    *(v256_u *)local_198 = v256(0, 0, 0, 0);
    *(v256_u *)&local_198[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_198 = 0x3f800000;
    *(uint32_u *)&local_198[20] = 0x3f800000;
    *(uint32_u *)&local_198[40] = 0x3f800000;
    sub_1417b17d0(v34->f0x328_32, v34->f0x330_64, ((struct s_140066da0_32 *)(local_198)));
    v36 = *(uint128_t *)&local_198[16];
    v37 = *(uint128_t *)local_198;
    v38 = *(uint128_t *)&local_198[32];
    v39 = local_1f8;
    v40 = *(uint128_t *)&local_198[48];
    v41 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
    v42 = v_shuffle32x4(v36, v36, 2, 0, 5, 7);
    v43 = v_shuffle32x4(v37, v37, 2, 0, 5, 7);
    v44 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
    v45 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
    v46 = v_shuffle32x4(v38, v38, 2, 0, 5, 7);
    v47 = v_fmuladd32x4(v24, v_shuffle32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v35), 0, 0, 0, 0), v39);
    v48 = v_fmuladd32x4(v_fneg32x4(v44), v43, v_fmul32x4(v41, v42));
    v49 = v_fmuladd32x4(v_fneg32x4(v41), v46, v_fmul32x4(v45, v43));
    v50 = v_fmuladd32x4(v_fneg32x4(v45), v42, v_fmul32x4(v46, v44));
    v51 = v_shuffle32x4(v_fmul32x4(v38, v48), 0, 0, 1, 2, 7);
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = rcpps(v53);
    v55 = v_shuffle32x4(v49, 0, 0, 4, 1, 5);
    v56 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v54, v53, u128(0xbf800000bf800000, 0xbf800000bf800000)), v54, v_fneg32x4(v54)), v_fsub32x4(v40, v39));
    v57 = v_shuffle32x4(v50, v48, 0, 4, 1, 5);
    v58 = (uint32_t)v56;
    *(uint128_t *)(((char *)((void *)this)) + 112) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v50, v48, 2, 6, 3, 7), v_shuffle32x4(v49, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v57, v55, 2, 6, 3, 7), v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_shuffle32x4(v57, v55, 0, 4, 1, 5))));
    v59 = *(float_u *)(this->f0x68_64 + 644);
    *(v256_u *)&local_1d8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1d8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_1d8[40] = 0xffff;
    if ((uint8_t)sub_144e2c670(0xf786ff4a) == 0) {
        v60 = v_fsub32x4(v47, v40);
    } else {
        v61 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
        local_138 = local_1f8;
        local_148 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v59), (uint128_t)as_u32(v59), 0, 0, 0, 0), u128(0x80000000bf800000, 0x8000000080000000)), v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v61), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v61, v61), v47);
        v62 = sub_1442d3d10(v3, ((uint64_t)(&local_148)), &local_138, v59 * 0.5f, ((uint64_t)(local_1d8)), 2);
        v36 = *(uint128_t *)&local_198[16];
        v38 = *(uint128_t *)&local_198[32];
        v63 = *(uint128_t *)&local_198[48];
        if ((uint8_t)v62 == 0) {
            v60 = v_fsub32x4(v47, v63);
        } else {
            v64 = (uint128_t)as_u32(as_f32((uint32_t)v33) + v2->f0x1c_f32);
            v60 = v_fmuladd32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v24, v_fsub32x4(v_shuffle32x4(*(uint128_t *)local_1d8, v39, 0, 1, 6, 6), v63));
        }
    }
    v65 = *(uint128_t *)local_198;
    v66 = v_shuffle32x4(v36, v36, 2, 0, 5, 7);
    v67 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
    v68 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
    v69 = v_shuffle32x4(v38, v38, 2, 0, 5, 7);
    v70 = v_shuffle32x4(v65, v65, 1, 2, 4, 7);
    v71 = v_shuffle32x4(v65, v65, 2, 0, 5, 7);
    v72 = v_fmuladd32x4(v_fneg32x4(v67), v71, v_fmul32x4(v70, v66));
    v73 = v_fmuladd32x4(v_fneg32x4(v70), v69, v_fmul32x4(v71, v68));
    v74 = v_fmuladd32x4(v_fneg32x4(v68), v66, v_fmul32x4(v67, v69));
    v75 = v_shuffle32x4(v_fmul32x4(v38, v72), 0, 0, 1, 2, 7);
    v76 = v_shuffle32x4(v73, 0, 0, 4, 1, 5);
    v77 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
    v79 = rcpps(v78);
    v80 = v_shuffle32x4(v74, v72, 0, 4, 1, 5);
    v81 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v79, v78, u128(0xbf800000bf800000, 0xbf800000bf800000))), v79, v79), v60);
    v82 = (uint32_t)v81;
    *(uint128_t *)(((char *)((void *)this)) + 128) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v74, v72, 2, 6, 3, 7), v_shuffle32x4(v73, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v81, v81, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v80, v76, 2, 6, 3, 7), v_shuffle32x4(v81, v81, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_shuffle32x4(v80, v76, 0, 4, 1, 5))));
    v83 = (struct s_1442d35d0_42 *)sub_14523f890(((void *)(this->f0x10_64)));
    *(ptr_u *)local_128 = (void *)sub_1442d4150;
    *(uint32_u *)&local_128[8] = 0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_f8)), this, 0, local_128, 16);
    *(ptr_u *)&local_f8[24] = (void *)sub_1403b5120;
    v84 = *(uint128_u *)local_f8;
    v85 = *(uint64_u *)&local_f8[24];
    *(uint64_u *)&local_118[16] = *(uint64_u *)&local_f8[16];
    *(uint64_u *)&local_118[24] = v85;
    *(uint128_u *)local_118 = v84;
    sub_140a53050(((struct s_14020d810_34 *)(v83->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 48)), 0x1d52ef13, local_118, 1, 0);
    local_150 = 0;
    local_158 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_1442d4170)), 0, &local_150)));
    return sub_140f87d60(((void *)(this->f0x10_64)), &local_158, 0);
}
