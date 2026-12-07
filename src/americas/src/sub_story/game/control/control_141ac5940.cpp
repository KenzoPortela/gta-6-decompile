#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141ac5940.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8100.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/control/control_141ac60e0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_1465e3740::vf11(void *a2)
{
    struct s_141ac5940_32 *v1;
    uint8_t v2, v6, v44, v46, v49, v53, v56, v57;
    uint64_t v3, v7, v15, v33, v48, v75;
    struct class_146696f80 *v4;
    uint32_t v5, v9, v12, v30, v45, v52, v74;
    struct class_146696f80 *v8;
    struct s_141ac5940_41 *v10;
    uint128_t v11, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v29, v31, v32,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v47, v51, v54, v55, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v76, v77, v78, v79, v80, v81, v82, v83,
        v84;
    struct s_141ac5940_42 *v28;
    struct s_141ac5940_43 *v50;
    struct class_1463ce850 *v85;
    uint8_t local_3cb8[64];
    uint8_t local_3c70[20];
    uint128_t local_3c58;
    uint8_t local_3c48[12];
    uint8_t local_3c38[64];
    uint8_t local_3bf8[16];
    uint8_t local_3be8[15144];

    __chkstk();
    v1 = ((struct s_1400c7c00_0 *)(*(ptr_u *)a2));
    ((struct class_1466998a0 *)((struct class_1466998a0 *)local_3bf8))->ctor_2(((struct class_146696f80 *)(((char *)((void *)v1)) + 32)), ((struct s_140034e90_1 *)(sub_1400c8100(v1))));
    v2 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3be8[15136] + 8)))) + 144);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_3cb8))->ctor_2(local_3bf8, v2, 0);
    *(ptr_u *)local_3cb8 = (void *)&g_14669b0e0;
    v3 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3cb8[8] + 0x3b30) + 8))));
    v4 = ((struct class_146696f80 *)(*(ptr_u *)&local_3cb8[8]));
    v5 = *(uint32_u *)(v3 + ((int64_t)*(int32_u *)&local_3cb8[24] << 2) + 76);
    v6 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3be8[15136] + 8)))) + 145);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_3cb8))->ctor_2(local_3bf8, v6, 1);
    *(ptr_u *)local_3cb8 = (void *)&g_14669b0e0;
    v7 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3cb8[8] + 0x3b30) + 8))));
    v8 = ((struct class_146696f80 *)(*(ptr_u *)&local_3cb8[8]));
    v9 = *(uint32_u *)(v7 + ((int64_t)*(int32_u *)&local_3cb8[24] << 2) + 76);
    sub_1451e9330(v4, v5, ((struct s_14031f560_33 *)(local_3c70)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_3c70)), *(uint64_u *)&local_3c70[8], ((struct s_14029a420_1 *)(local_3cb8)));
    v10 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_3c70));
    v11 = *(uint128_t *)&local_3cb8[48];
    v12 = *(uint32_u *)&local_3c70[16];
    if (v12 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v10->f0x8_64)))) {
        v13 = u128(0x3f80000000000000, 0x0);
        v14 = 0;
    } else {
        v15 = VCALL(v10, 30)(v10, v12);
        VCALL(v10, 33)(v10, (uint32_t)v15, local_3c38);
        v13 = *(uint128_t *)local_3c38;
        v14 = *(uint128_t *)&local_3c38[16];
    }
    v16 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
    v17 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
    v18 = v_fneg32x4(v17);
    v19 = v_fmuladd32x4(v18, v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v16, v_shuffle32x4(v11, v11, 2, 0, 5, 7)));
    v20 = v_fadd32x4(v19, v19);
    v21 = v_fmuladd32x4(v18, v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v16));
    v22 = v_fadd32x4(v_fmuladd32x4(v20, v_shuffle32x4(v13, v13, 3, 3, 7, 7), v_fadd32x4(v14, v11)), v21);
    VCALL(local_3bf8, 17)(local_3bf8, local_3cb8, v21, v17);
    v23 = *(uint128_u *)&local_3cb8[16];
    VCALL(local_3bf8, 17)(local_3bf8, local_3cb8);
    v24 = (uint32_t)v22;
    v25 = v_shuffle32x4(v22, v22, 2, 2, 6, 6);
    v26 = v_fmuladd32x4(v25, *(uint128_u *)&local_3cb8[32], v_fmuladd32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), *(uint128_u *)&local_3cb8[16], v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)local_3cb8)));
    VCALL(local_3bf8, 17)(local_3bf8, local_3cb8, v25);
    v27 = *(uint32_u *)&local_3cb8[56];
    sub_1451e9330(v8, v9, ((struct s_14031f560_33 *)(local_3c70)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_3c70)), *(uint64_u *)&local_3c70[8], ((struct s_14029a420_1 *)(local_3cb8)));
    v28 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_3c70));
    v29 = *(uint128_t *)&local_3cb8[48];
    v30 = *(uint32_u *)&local_3c70[16];
    if (v30 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v28->f0x8_64)))) {
        v31 = u128(0x3f80000000000000, 0x0);
        v32 = 0;
    } else {
        v33 = VCALL(v28, 30)(v28, v30);
        VCALL(v28, 33)(v28, (uint32_t)v33, local_3c38);
        v31 = *(uint128_t *)local_3c38;
        v32 = *(uint128_t *)&local_3c38[16];
    }
    v34 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
    v35 = v_fneg32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 7));
    v36 = v_fmuladd32x4(v35, v_shuffle32x4(v29, v29, 1, 2, 4, 7), v_fmul32x4(v34, v_shuffle32x4(v29, v29, 2, 0, 5, 7)));
    v37 = v_fadd32x4(v36, v36);
    v38 = v_fmuladd32x4(v37, v_shuffle32x4(v31, v31, 3, 3, 7, 7), v_fadd32x4(v32, v29));
    v39 = v_fadd32x4(v38, v_fmuladd32x4(v35, v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 7), v34)));
    VCALL(local_3bf8, 17)(local_3bf8, local_3cb8, v37, v38);
    v40 = *(uint128_u *)&local_3cb8[16];
    VCALL(local_3bf8, 17)(local_3bf8, local_3cb8);
    v41 = (uint32_t)v39;
    v42 = v_shuffle32x4(v39, v39, 2, 2, 6, 6);
    v43 = v_fmuladd32x4(v42, *(uint128_u *)&local_3cb8[32], v_fmuladd32x4(v_shuffle32x4(v39, v39, 1, 1, 5, 5), *(uint128_u *)&local_3cb8[16], v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), *(uint128_u *)local_3cb8)));
    VCALL(local_3bf8, 17)(local_3bf8, local_3cb8, v42);
    v44 = 1;
    this->f0x7f8_f32 = f32_min_x86(as_f32((uint32_t)v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v23, v23, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_shuffle32x4(v27, v27, 0, 0, 0, 0))), f32_fma(as_f32((uint32_t)v_shuffle32x4(v43, v43, 2, 2, 6, 6)), as_f32((uint32_t)v_shuffle32x4(v40, v40, 3, 3, 3, 3)) + 1.0f, *(float_u *)&local_3cb8[56]));
    v45 = this->f0xb8_32;
    if (v45 == 0) {
        v46 = 1;
        v47 = 0;
    } else {
        v48 = 0;
        v49 = 0;
        v47 = 0;
        for (;;) {
            v50 = ((struct s_141ac5940_43 *)(*(ptr_u *)(((char *)((void *)this)) + (v48 << 3) + 120)));
            v51 = v50->f0x30_64;
            v52 = v50->f0x3c_32;
            v53 = v49 | (v50->f0x3d_8 ^ 1);
            v54 = v_shuffle32x4(v51, v51, 0, 1, 4, 4);
            v44 = v44 > (uint8_t)v52 ? (uint32_t)v44 : v52;
            v48 = v48 + 1;
            v55 = (uint32_t)-(int32_t)((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v54, 0)) & 3) == 0);
            v47 = v_select32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v47, v54);
            if (v45 != v48) {
                v49 = v53;
            } else {
                break;
            }
        }
        v46 = ~v53 & 1;
    }
    this->f0x7fc_8 = v44;
    v56 = (this->f0x7fd_8 & 0xfe) | v46;
    v57 = v56;
    this->f0x7fd_8 = v56;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v47, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v47, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 3) != 0) {
        v58 = v_fmul32x4(v47, v47);
        v59 = (uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
        v61 = rsqrtps(v60);
        v62 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v47);
    } else {
        ((struct class_146699e40 *)((struct class_146699e40 *)local_3bf8))->vf22(local_3c48);
        v63 = *(uint32_u *)local_3c48;
        v64 = *(uint32_u *)&local_3c48[4];
        v65 = *(uint32_u *)&local_3c48[8];
        VCALL(local_3bf8, 17)(local_3bf8, local_3cb8);
        v66 = v_fmuladd32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), *(uint128_u *)&local_3cb8[32], v_fmuladd32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), *(uint128_u *)&local_3cb8[16], v_fmul32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), *(uint128_u *)local_3cb8)));
        v67 = v_fmul32x4(v66, v66);
        v68 = (uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
        v70 = rsqrtps(v69);
        v71 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v69) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70), v69);
        if ((v_fcmp_uge32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v71) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            this->f0x7fd_8 = this->f0x7fd_8 & 0xfd;
            goto L_b16;
        }
        v72 = rcpps(v71);
        v57 = this->f0x7fd_8;
        v62 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v72, v71, u128(0xbf800000bf800000, 0xbf800000bf800000))), v72, v72), v66);
    }
    this->f0x7fd_8 = v57 | 2;
    *(uint128_t *)(((char *)((void *)this)) + 208) = v62;
    if ((v57 & 1) == 0) {
        sub_141ac60e0(((struct class_1466998a0 *)(local_3bf8)), &local_3c58);
        v73 = local_3c58;
    } else {
        v74 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3be8[15136] + 8)))) + 56);
        if (v74 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_3bf8[8])))) {
            v73 = 0;
        } else {
            v75 = VCALL(local_3bf8, 30)(local_3bf8, v74);
            VCALL(local_3bf8, 33)(local_3bf8, (uint32_t)v75, local_3cb8);
            v73 = *(uint128_t *)&local_3cb8[16];
        }
    }
    VCALL(local_3bf8, 17)(local_3bf8, local_3cb8);
    v76 = *(uint128_t *)&local_3cb8[16];
    v77 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v76, v_shuffle32x4(v76, *(uint128_u *)&local_3cb8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v73);
    VCALL(local_3bf8, 17)(local_3bf8, local_3c38);
    v78 = *(uint128_t *)&local_3c38[48];
    v79 = (uint32_t)v77;
    v80 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v81 = v_fmuladd32x4(v_shuffle32x4(v77, v77, 2, 2, 6, 6), *(uint128_u *)&local_3c38[32], v_fmuladd32x4(v_shuffle32x4(v77, v77, 1, 1, 5, 5), *(uint128_u *)&local_3c38[16], v_fmuladd32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), *(uint128_u *)local_3c38, v78)));
    v82 = v_shuffle32x4(v81, v78, 0, 1, 2, 7);
    v83 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v80), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v80, v80), v82));
    v84 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v83));
    *(uint128_t *)(((char *)((void *)this)) + 192) = v_shuffle32x4(v_shuffle32x4(v81, v_fmuladd32x4(v_fneg32x4(v83), u128(0x4200000042000000, 0x4200000042000000), v82), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v78), 0, 1, 2, 7);
    this->f0x3f4_32 = 0;
    v85 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v85->vt->vf45(v85, v1->f0x8_64, ((char *)((void *)this)) + 1008, 0, 0);
L_b16:
    *(ptr_u *)local_3bf8 = (void *)&g_146696f80;
    return sub_144e2aa90(local_3be8);
}
