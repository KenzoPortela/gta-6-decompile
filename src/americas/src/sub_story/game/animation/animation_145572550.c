#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145572550.h"
#include "americas/src/sub_story/game/physics/physics_1401dc4a0.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd3af0.h"
#include "americas/src/sub_story/game/scene/scene_14513f300.h"

void sub_145572550(void)
{
    uint128_t xmm4;
    float v1, v2, v4, v9, v42, v44, v45, v46;
    uint128_t v3, v7, v8, v15, v16, v17, v18, v19, v23, v28, v29, v30, v31;
    bool v5;
    v256_t v6, v10, v11, v12, v13, v14, v20, v21, v22, v24, v25, v26, v27, v32, v33, v34, v35, v36, v37,
        v38, v39, v40;
    uint32_t v41;
    uint64_t v43, v47;

    v1 = *(float_u *)&g_147f562f4;
    v2 = *(float_u *)&g_147f5632c * 0.25f;
    v3 = sub_14513f300();
    v4 = v1 + 75.0f;
    *(uint32_u *)&g_146ab4cd0 = v3;
    if (__builtin_expect(!!(1e-6f > as_f32((uint32_t)v3)), 0)) {
        v5 = v2 > 1000.0f;
        v6 = v_shuffle32x8(zext256_32(as_u32(v2)), zext256_32(as_u32(v2)), 0, 0, 0, 0, 0, 0, 0, 0);
        if (!(1000.0f > v1)) {
            v7 = trunc128_256(v6);
            v8 = extract128_256(v6, 128);
        } else {
            v9 = f32_fma(v1, -0.125f, 125.0f) + v1;
            v10 = zext256_32((uint32_t)v_select32x4(insert128(0xbe000000, (uint32_t)-(int32_t)(v9 < v2), 0, 32), trunc128_256(v6), (uint128_t)as_u32(f32_min_x86(v4, v9))));
            v11 = v_shuffle32x8(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0);
            v7 = trunc128_256(v11);
            v8 = extract128_256(v11, 128);
        }
        v12 = concat256_128(v8, v7);
        v13 = v_fcmp_uge32x8(v256(0x358637bd358637bd, 0x358637bd358637bd, 0x358637bd358637bd, 0x358637bd358637bd), v12);
        v14 = v_fcmp_olt32x8(v256(0x358637bd358637bd, 0x358637bd358637bd, 0x358637bd358637bd, 0x358637bd358637bd), v12);
        v15 = ((uint128_t)v_truncsats32to16x4(extract128_256(v13, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v13));
        v16 = ((uint128_t)v_truncsats32to16x4(extract128_256(v14, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v14));
        if (1000.0f > v1) {
            v17 = v_eq32x4(extract128_256(v14, 128), extract128_256(v14, 128));
        } else {
            v17 = v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        }
        v18 = v17 ^ v_eq32x4(xmm4, xmm4);
        v19 = v17 & v15;
        v20 = v_shl32x8(v_zext16to32x8(v17), 31);
        v21 = v_shl32x8(v_zext16to32x8(v18), 31);
        v22 = v_shl32x8(v_zext16to32x8(v19), 31);
        __unknown("unlifted vmaskmovps mem=rw",   trunc128_256(v21),   u128(0x447a0000447a0000, 0x447a0000447a0000),   extract128_256(v21, 128),   u128(0x447a0000447a0000, 0x447a0000447a0000));
        v23 = v17 & v16;
        __unknown("unlifted vmaskmovps mem=rw",   v7,   trunc128_256(v20),   v8,   extract128_256(v20, 128));
        v24 = v_select32x8(v_shl32x8(v_zext16to32x8(v23), 31), v12, v256(0x447a0000447a0000, 0x447a0000447a0000, 0x447a0000447a0000, 0x447a0000447a0000));
        v25 = v_shl32x8(v_zext16to32x8(v19 | (v23 | v18)), 31);
        v26 = v_select32x8(v22, v12, v24);
        v27 = v_fmul32x8(v26, v26);
        __unknown("unlifted vmaskmovps mem=rw",   trunc128_256(v27),   trunc128_256(v25),   extract128_256(v27, 128),   extract128_256(v25, 128));
        v28 = v_shuffle16x8(v17, 0, 0, 1, 2, 3, 4, 5, 6, 15);
        v29 = v_shuffle16x8(v18, 0, 0, 1, 2, 3, 4, 5, 6, 15);
        v30 = v28 & v16;
        v31 = v28 & v15;
        v32 = v_select32x8(v22, v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v_fdiv32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v24));
        v33 = v_shl32x8(v_zext16to32x8(v28), 31);
        __unknown("unlifted vmaskmovps mem=rw",   trunc128_256(v25),   trunc128_256(v32),   extract128_256(v25, 128),   extract128_256(v32, 128));
        v34 = v_shl32x8(v_zext16to32x8(v31), 31);
        v35 = v_shl32x8(v_zext16to32x8(v29), 31);
        __unknown("unlifted vmaskmovps mem=rw",   u128(0x447a0000447a0000, 0x447a0000447a0000),   trunc128_256(v35),   u128(0x447a0000447a0000, 0x447a0000447a0000),   extract128_256(v35, 128));
        __unknown("unlifted vmaskmovps mem=rw",   v7,   trunc128_256(v33),   v8,   extract128_256(v33, 128));
        v36 = v_select32x8(v_shl32x8(v_zext16to32x8(v30), 31), v12, v256(0x447a0000447a0000, 0x447a0000447a0000, 0x447a0000447a0000, 0x447a0000447a0000));
        v37 = v_select32x8(v34, v12, v36);
        v38 = v_shl32x8(v_zext16to32x8(v31 | (v29 | v30)), 31);
        v39 = v_fmul32x8(v37, v37);
        __unknown("unlifted vmaskmovps mem=rw",   trunc128_256(v39),   trunc128_256(v38),   extract128_256(v39, 128),   extract128_256(v38, 128));
        v40 = v_select32x8(v34, v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v_fdiv32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v36));
        __unknown("unlifted vmaskmovps mem=rw",   trunc128_256(v38),   trunc128_256(v40),   extract128_256(v38, 128),   extract128_256(v40, 128));
    } else {
        v41 = *(uint32_u *)&g_14a4a7d44;
        v42 = 1.0f / as_f32((uint32_t)v3);
        v43 = 1;
        do {
            v44 = v42 * *(float_u *)(g_147f562f0 + ((uint64_t)(v41 < (uint32_t)v43 ? v41 : (uint32_t)v43) << 2));
            if (__builtin_expect(!!(v44 > v1), 1)) {
                v45 = f32_fma(v44 - v1, 0.125f, v1);
                v46 = as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v45 < v2), 0, 32), (uint128_t)as_u32(v2), (uint128_t)as_u32(f32_min_x86(v4, v45))));
            } else {
                v46 = f32_max_x86(v2, v44);
            }
            v47 = v43 << 2;
            *(float_u *)(g_14a15e260 + v47) = v46;
            *(float_u *)(g_147f56330 + v47) = v46 * v46;
            *(uint32_u *)(g_147f562b0 + v47) = v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v46), 0, 32), insert128(0x3f800000, as_u32(1.0f / v46), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v43 = v43 + 1;
        } while (v43 != 16);
    }
    return;
}
