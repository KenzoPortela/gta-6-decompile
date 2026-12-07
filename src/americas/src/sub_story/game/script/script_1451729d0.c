#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1451729d0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/physics/physics_141f74880.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/script/script_1451730b0.h"
#include "americas/src/sub_story/game/script/script_1451730d0.h"
#include "americas/src/sub_story/game/script/script_145173100.h"
#include "americas/src/sub_story/game/script/script_145173180.h"
#include "americas/src/sub_story/game/script/script_145173200.h"

void sub_1451729d0(struct s_1451729d0_0 *a1, struct s_144da31b0_0 *a2, float a3, float a4)
{
    uint32_t v1, v7, v8, v36, v50;
    uint128_t v2, v3, v4, v5, v10, v11, v12, v13, v18, v19, v20, v21, v26, v27, v28, v30, v40, v42, v43,
        v44, v48;
    float v6, v9, v14, v16, v17, v22, v24, v25, v29, v31, v32, v33, v34, v35, v37, v38, v39, v41, v45,
        v47;
    uint16_t v15, v23;
    uint64_t v46;
    struct s_1451729d0_32 *v49;
    void *v51;
    struct s_1451729d0_33 *v52;
    struct s_1451729d0_34 *v53;
    struct s_1451729d0_35 *v54;
    struct s_1451729d0_36 *v55;
    struct s_1451729d0_37 *v56;
    struct s_1451729d0_38 *v57;
    struct s_1451729d0_39 *v58;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint8_t local_134[30];
    uint32_t local_114;
    uint8_t local_110[56];

    if (a1 == NULL) {
        return;
    }
    if (sub_144da31b0(a2) == 0) {
        return;
    }
    v1 = a1->f0x30_32;
    local_138 = as_u32(a4);
    local_13c = v1;
    local_144 = a1->f0x34_32;
    local_140 = a1->f0x38_32;
    local_148 = a1->f0x3c_32;
    v2 = a1->f0x40_64;
    v3 = v_fmul32x4(v2, u128(0x3851b7173851b717, 0x3851b7173851b717));
    v4 = (v3 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v5 = v_fcmp_olt32x4(0, v2) & v_fmuladd32x4(u128(0x3db1e1553db1e155, 0x3db1e1553db1e155), v_fmuladd32x4(v4, v_fmuladd32x4(v4, u128(0xbeb08fdfbeb08fdf, 0xbeb08fdfbeb08fdf), u128(0x4001946040019460, 0x4001946040019460)), v_fadd32x4(v_sitof32x4(v_add32x4(v_lshr32x4(v3, 23), u128(0xffffff81ffffff81, 0xffffff81ffffff81))), u128(0xbfd6633dbfd6633d, 0xbfd6633dbfd6633d))), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v6 = f32_fma(a3, as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 7, 7)) - as_f32((uint32_t)v5), as_f32((uint32_t)v5));
    if (!(v6 > 0.0f)) {
        v7 = 0;
    } else {
        v7 = f32_to_i64_trunc(as_f32((uint32_t)as_u128(exp2f(f32_fma(v6, 11.513367f, -11.513367f)))) * 20000.0f);
    }
    v8 = a1->f0x4c_32;
    v9 = a1->f0x48_f32;
    *(uint32_u *)local_134 = 10;
    *(uint32_u *)&local_134[16] = 10;
    local_14c = v8;
    v10 = a1->f0x50_64;
    v11 = v_fmul32x4(v10, u128(0x3851b7173851b717, 0x3851b7173851b717));
    v12 = (v11 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v13 = v_fcmp_olt32x4(0, v10) & v_fmuladd32x4(u128(0x3db1e1553db1e155, 0x3db1e1553db1e155), v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbeb08fdfbeb08fdf, 0xbeb08fdfbeb08fdf), u128(0x4001946040019460, 0x4001946040019460)), v_fadd32x4(v_sitof32x4(v_add32x4(v_lshr32x4(v11, 23), u128(0xffffff81ffffff81, 0xffffff81ffffff81))), u128(0xbfd6633dbfd6633d, 0xbfd6633dbfd6633d))), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v14 = f32_fma(a3, as_f32((uint32_t)v_shuffle32x4(v13, v13, 1, 1, 7, 7)) - as_f32((uint32_t)v13), as_f32((uint32_t)v13));
    if (!(v14 > 0.0f)) {
        v15 = 0;
    } else {
        v15 = f32_to_i32_trunc(as_f32((uint32_t)as_u128(exp2f(f32_fma(v14, 11.513367f, -11.513367f)))) * 20000.0f);
    }
    *(uint16_u *)&local_134[12] = v15;
    v16 = a1->f0x58_f32;
    *(float_u *)&local_134[4] = f32_fma(a3, a1->f0x5c_f32 - v16, v16);
    v17 = a1->f0x60_f32;
    *(float_u *)&local_134[8] = f32_fma(a3, a1->f0x64_f32 - v17, v17);
    v18 = a1->f0x68_64;
    v19 = v_fmul32x4(v18, u128(0x3851b7173851b717, 0x3851b7173851b717));
    v20 = (v19 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v21 = v_fcmp_olt32x4(0, v18) & v_fmuladd32x4(u128(0x3db1e1553db1e155, 0x3db1e1553db1e155), v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbeb08fdfbeb08fdf, 0xbeb08fdfbeb08fdf), u128(0x4001946040019460, 0x4001946040019460)), v_fadd32x4(v_sitof32x4(v_add32x4(v_lshr32x4(v19, 23), u128(0xffffff81ffffff81, 0xffffff81ffffff81))), u128(0xbfd6633dbfd6633d, 0xbfd6633dbfd6633d))), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v22 = f32_fma(a3, as_f32((uint32_t)v_shuffle32x4(v21, v21, 1, 1, 7, 7)) - as_f32((uint32_t)v21), as_f32((uint32_t)v21));
    if (!(v22 > 0.0f)) {
        v23 = 0;
    } else {
        v23 = f32_to_i32_trunc(as_f32((uint32_t)as_u128(exp2f(f32_fma(v22, 11.513367f, -11.513367f)))) * 20000.0f);
    }
    *(uint16_u *)&local_134[28] = v23;
    v24 = a1->f0x70_f32;
    *(float_u *)&local_134[20] = f32_fma(a3, a1->f0x74_f32 - v24, v24);
    v25 = a1->f0x78_f32;
    *(float_u *)&local_134[24] = f32_fma(a3, a1->f0x7c_f32 - v25, v25);
    v26 = a1->f0x80_64;
    v27 = v_fmul32x4(v26, u128(0x3851b7173851b717, 0x3851b7173851b717));
    v28 = (v27 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v29 = as_f32(local_140);
    v30 = v_fmuladd32x4(v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbeb08fdfbeb08fdf, 0xbeb08fdfbeb08fdf), u128(0x4001946040019460, 0x4001946040019460)), v_fadd32x4(v_sitof32x4(v_add32x4(v_lshr32x4(v27, 23), u128(0xffffff81ffffff81, 0xffffff81ffffff81))), u128(0xbfd6633dbfd6633d, 0xbfd6633dbfd6633d))), u128(0x3db1e1553db1e155, 0x3db1e1553db1e155), u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_olt32x4(0, v26);
    v31 = as_f32(local_148) - v29;
    v32 = as_f32(local_14c) - v9;
    v33 = f32_fma(a3, as_f32((uint32_t)v_shuffle32x4(v30, v30, 1, 1, 7, 7)) - as_f32((uint32_t)v30), as_f32((uint32_t)v30));
    v34 = as_f32(local_13c);
    v35 = as_f32(local_144) - v34;
    if (!(v33 > 0.0f)) {
        v36 = 0;
    } else {
        v36 = f32_to_i64_trunc(as_f32((uint32_t)as_u128(exp2f(f32_fma(v33, 11.513367f, -11.513367f)))) * 20000.0f);
    }
    v37 = a1->f0x88_f32;
    v38 = f32_fma(a3, v35, v34);
    v39 = a1->f0x90_f32;
    v40 = (uint128_t)as_u32(f32_fma(a3, v32, v9));
    v41 = a1->f0x98_f32;
    v42 = (uint128_t)as_u32(f32_fma(a3, v31, v29));
    v43 = (uint128_t)as_u32(f32_fma(a3, a1->f0x8c_f32 - v37, v37));
    v44 = (uint128_t)as_u32(f32_fma(a3, a1->f0x94_f32 - v39, v39));
    v45 = f32_fma(a3, a1->f0x9c_f32 - v41, v41);
    v46 = sub_144e66270(a1->f0xa0_32);
    v47 = as_f32(local_138);
    if ((uint32_t)v46 != 0) {
        sub_144f86dc0(local_110);
        sub_144dd3330(a1->f0xa0_32, &local_114);
        sub_144f86e10(local_110, local_114);
        v47 = as_f32((uint32_t)sub_144d9ff70(local_110, v47));
    }
    v48 = (uint128_t)as_u32(f32_fma(v47, v45, v38));
    v49 = (struct s_1451729d0_32 *)sub_144da31b0(a2);
    v50 = *(uint32_u *)&g_14ab73a8c;
    v51 = *(ptr_u *)&g_14ab73aa0;
    sub_144e63040(v49->f0xd4_16 * v50 + *(uint64_u *)(v51 + (uint64_t)v49->f0x7e_8 * 0x8ad0 + 0x8ac0), v48);
    v52 = (struct s_1451729d0_33 *)sub_144da31b0(a2);
    sub_1451730b0(v52->f0xd4_16 * v50 + *(uint64_u *)(v51 + (uint64_t)v52->f0x7e_8 * 0x8ad0 + 0x8ac0), v42);
    v53 = (struct s_1451729d0_34 *)sub_144da31b0(a2);
    sub_145020b00(v53->f0xd4_16 * v50 + *(uint64_u *)(v51 + (uint64_t)v53->f0x7e_8 * 0x8ad0 + 0x8ac0), v7);
    v54 = (struct s_1451729d0_35 *)sub_144da31b0(a2);
    sub_145173100(v54->f0xd4_16 * v50 + *(uint64_u *)(v51 + (uint64_t)v54->f0x7e_8 * 0x8ad0 + 0x8ac0), v40);
    v55 = (struct s_1451729d0_36 *)sub_144da31b0(a2);
    sub_145173200(v55->f0xd4_16 * v50 + *(uint64_u *)(v51 + (uint64_t)v55->f0x7e_8 * 0x8ad0 + 0x8ac0), local_134);
    v56 = (struct s_1451729d0_37 *)sub_144da31b0(a2);
    sub_145021a20(v56->f0xd4_16 * v50 + *(uint64_u *)(v51 + (uint64_t)v56->f0x7e_8 * 0x8ad0 + 0x8ac0), v36);
    v57 = (struct s_1451729d0_38 *)sub_144da31b0(a2);
    sub_145173180(v57->f0xd4_16 * v50 + *(uint64_u *)(v51 + (uint64_t)v57->f0x7e_8 * 0x8ad0 + 0x8ac0), v43);
    v58 = (struct s_1451729d0_39 *)sub_144da31b0(a2);
    sub_1451730d0(v58->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v58->f0x7e_8 * 0x8ad0 + 0x8ac0), v44);
    return;
}
