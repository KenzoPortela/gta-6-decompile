#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140320ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400739a0.h"
#include "americas/src/sub_story/game/task/ai_1411f9740.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/audio/audio_1451db8e0.h"

uint64_t class_1465c7450::vf4(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    struct s_144e409c0_0 *v1;
    uint128_t v2, v5, v8, v11, v12, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v52, v53, v54, v55,
        v56, v57, v58, v60, v61, v62, v63, v64, v65, v66;
    uint32_t v3, v6, v9, v13;
    uint8_t v4, v7, v10, v14, v59;
    float v44, v45, v46, v47, v48, v49, v50, v51, v68;
    struct s_140320ef0_32 *v67;
    uint8_t local_e8[16];
    uint128_t local_d8;

    v1 = (struct s_144e409c0_0 *)sub_144db7a10(a3->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = *(uint128_t *)(((char *)((void *)a3)) + 64);
    v3 = movemask32x4(v_fcmp_olt32x4(v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v4 = ~(uint8_t)v3;
    if ((v4 & 7) != 0) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | v4;
    }
    v5 = *(uint128_t *)(((char *)((void *)a3)) + 80);
    v6 = movemask32x4(v_fcmp_olt32x4(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v7 = ~(uint8_t)v6;
    if ((v7 & 7) != 0) {
        return ((uint64_t)v6 & 0xffffffffffffff00) | v7;
    }
    v8 = *(uint128_t *)(((char *)((void *)a3)) + 96);
    v9 = movemask32x4(v_fcmp_olt32x4(v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v10 = ~(uint8_t)v9;
    if ((v10 & 7) != 0) {
        return ((uint64_t)v9 & 0xffffffffffffff00) | v10;
    }
    v11 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = movemask32x4(v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v14 = ~(uint8_t)v13;
    if ((v14 & 7) != 0) {
        return ((uint64_t)v13 & 0xffffffffffffff00) | v14;
    }
    sub_144f7ac60(local_e8);
    v15 = *(uint32_u *)local_e8;
    v16 = *(uint32_u *)&local_e8[4];
    v17 = *(uint32_u *)&local_e8[8];
    v18 = v_fmuladd32x4(v8, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v15, v15, 0, 0, 0, 0))));
    sub_144f7ac60(&local_d8);
    v19 = local_d8;
    v20 = v_shuffle32x4(v_fmul32x4(v18, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v22, u128(0x358637bd358637bd, 0x358637bd358637bd));
    if ((v_fcmp_ugt32x4(v23, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v24 = v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v25 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v24);
        v26 = rsqrtps(v25);
        v27 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25);
        v28 = v_fmul32x4(v22, v22);
        v29 = v_fmuladd32x4(v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v28, v28), v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v30 = v_fcmp_olt32x4(v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f13cd3a3f13cd3a, 0x3f13cd3a3f13cd3a));
        v31 = (uint32_t)v30;
        v32 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v24), v_select32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), 0x3f800000, v_select32x4(v_shuffle32x4(v30, v30, 1, 1, 5, 5), 0x3f80000000000000, u128(0x3f800000, 0x0))), v19);
        v33 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v32, v32, 1, 2, 4, 7)), v_shuffle32x4(v18, v18, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7), v_shuffle32x4(v18, v18, 1, 2, 4, 7)));
        v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = rsqrtps(v36);
        v38 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v23)), 0, 32) & v_select32x4(insert128(v22, (uint32_t)-(int32_t)(as_f32((uint32_t)v22) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v22, v_fmuladd32x4(v_fneg32x4(v27), v29, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v29, v27)));
        v39 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v33);
        v40 = v_shuffle32x4(v39, v39, 1, 1, 3, 3);
        v41 = v_shuffle64x2(v39, v39, 1, 2);
        v42 = cosf(v38);
        v43 = sinf(v38);
        v44 = 1.0f - as_f32((uint32_t)v42);
        v45 = as_f32((uint32_t)v39) * v44;
        v46 = as_f32((uint32_t)v41) * as_f32((uint32_t)v43);
        v47 = as_f32((uint32_t)v40) * v45;
        v48 = as_f32((uint32_t)v41) * v45;
        v49 = as_f32((uint32_t)v41) * (as_f32((uint32_t)v40) * v44);
        v50 = as_f32((uint32_t)v40) * as_f32((uint32_t)v43);
        v51 = as_f32((uint32_t)v39) * as_f32((uint32_t)v43);
        v52 = (uint32_t)v2;
        v53 = v_shuffle32x4(v_shuffle32x4(insert128(v39, as_u32(f32_fma(v44, as_f32((uint32_t)v39) * as_f32((uint32_t)v39), as_f32((uint32_t)v42))), 0, 32), insert128(v40, as_u32(v47 + v46), 0, 32), 0, 4, 2, 3), insert128(v41, as_u32(v48 - v50), 0, 32), 0, 1, 4, 3);
        v54 = v_shuffle32x4(v_shuffle32x4(insert128(v40, as_u32(v47 - v46), 0, 32), insert128(v40, as_u32(f32_fma(v44, as_f32((uint32_t)v40) * as_f32((uint32_t)v40), as_f32((uint32_t)v42))), 0, 32), 0, 4, 2, 3), insert128(v41, as_u32(v49 + v51), 0, 32), 0, 1, 4, 3);
        v55 = v_shuffle32x4(v_shuffle32x4(insert128(v41, as_u32(v48 + v50), 0, 32), insert128(v41, as_u32(v49 - v51), 0, 32), 0, 4, 2, 3), insert128(v41, as_u32(f32_fma(v44, as_f32((uint32_t)v41) * as_f32((uint32_t)v41), as_f32((uint32_t)v42))), 0, 32), 0, 1, 4, 3);
        v56 = (uint32_t)v5;
        v57 = (uint32_t)v8;
        v2 = v_fmuladd32x4(v55, v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_fmuladd32x4(v54, v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_fmul32x4(v53, v_shuffle32x4(v52, v52, 0, 0, 0, 0))));
        v5 = v_fmuladd32x4(v55, v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v54, v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmul32x4(v53, v_shuffle32x4(v56, v56, 0, 0, 0, 0))));
        v8 = v_fmuladd32x4(v55, v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v54, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmul32x4(v53, v_shuffle32x4(v57, v57, 0, 0, 0, 0))));
    }
    sub_144e409c0(v1, local_e8);
    v58 = *(uint128_t *)local_e8;
    v59 = a3->f0xfa_8;
    v60 = v_shuffle32x4(v_fmul32x4(v2, v58), 0, 0, 1, 2, 7);
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v63 = v_shuffle32x4(v_fmul32x4(v5, v58), 0, 0, 1, 2, 7);
    v64 = v_shuffle32x4(v_fmul32x4(v8, v58), 0, 0, 1, 2, 7);
    v65 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v66 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    if ((uint8_t)(((__clobbered_rdx & 0xffffffffffffff00) | v59) - 7) >= 2) {
        if ((uint8_t)sub_144e24560(((struct class_1463e5de0 *)(a3->f0x20_64)), v59) == 0) goto L_b9;
    }
    v67 = (struct s_140320ef0_32 *)sub_14000b830(a3);
    if (v67 != NULL) {
        v68 = v67->f0x34_f32;
        if (v68 > 0.0f) {
            if ((uint8_t)sub_1411f9da0(a2->f0x9c_32) == 0) {
                v62 = (uint128_t)as_u32(f32_min_x86(v68, as_f32((uint32_t)v62 & 0x7fffffff)) * as_f32((uint32_t)v_select32x4(insert128(v62, (uint32_t)-(int32_t)(as_f32((uint32_t)v62) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v62, (uint32_t)-(int32_t)(as_f32((uint32_t)v62) == 0.0f), 0, 32) & 0x3f800000)));
            }
        }
    }
L_b9:
    sub_1451db8e0(this, 0xa6ffa6cc, v62, a2, 0);
    sub_1451db8e0(this, 0x99318b30, v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)), a2, ((uint64_t)(a3)));
    v1 = (struct s_144e409c0_0 *)sub_1451db8e0(this, 0xb41ef47, v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)), a2, 0);
    return (uint64_t)v1;
}
