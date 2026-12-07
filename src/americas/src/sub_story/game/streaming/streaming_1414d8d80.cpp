#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1414d8d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140da3bf0.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/scene/scene_1414d92f0.h"
#include "americas/src/sub_story/game/network/network_1414d95b0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/audio/audio_1451db5b0.h"
#include "americas/src/sub_story/game/audio/audio_1451db8e0.h"
#include "americas/src/sub_story/game/camera/camera_1454014c0.h"

uint64_t class_1465c7350::vf4(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    struct s_1414d8d80_32 *v1;
    uint128_t v2, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v24, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v45, v47;
    struct s_1414d8d80_33 *v3;
    uint64_t v4;
    float v5, v20, v21, v22, v23, v25, v41, v42, v43, v44, v46, v48;
    void *v49;
    struct s_1414d8d80_35 *v50;
    struct s_1414d8d80_36 *v51;
    struct s_1414d8d80_34 *v52;
    struct s_140da3bf0_0 *v53;
    uint8_t local_80[8];

    v1 = (struct s_1414d8d80_32 *)sub_1454014c0(((void *)(this->f0x18_64)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    ((struct s_1451db5b0_16 * (*)(FD_ANYARGS))sub_1451db5b0)(v1->f0xc_32, v1->f0x10_64, 0xad4ee4df, 1, 1,   &v2);
    v1 = (struct s_1414d8d80_32 *)sub_144ec2d10(a3->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v3 = (struct s_1414d8d80_33 *)this->f0x20_64;
    v4 = v3->f0x10_64;
    v5 = *(float_u *)(v4 != 0 ? v4 : (uint64_t)v3 + 40);
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1414d92f0)(a3, 0.1f, 223)   != 0) {
        v6 = *(uint128_t *)(((char *)((void *)a3)) + 80);
        v7 = v_fmul32x4(v6, v6);
        v8 = (uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        v10 = rsqrtps(v9);
        v11 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v9);
        v12 = v_fcmp_olt32x4(*(uint128_t *)(((char *)((void *)a3)) + 96), 0);
        v13 = v_select32x4(v_shuffle32x4(v12, v12, 2, 2, 6, 6), v11 ^ u128(0x8000000080000000, 0x8000000080000000), v11);
        v14 = a3->f0x58_32;
        v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
        v16 = rcpps(v13);
        v17 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), v15);
        v18 = rcpps(v17);
        v19 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v20 = as_f32((uint32_t)v_select32x4(v19, v_fmuladd32x4(v_fmuladd32x4(v17, v18, u128(0xbf800000bf800000, 0xbf800000bf800000)), v18, v_fneg32x4(v18)), v17));
        v21 = v20 * v20;
        v22 = v21 * v21;
        v23 = f32_fma(v22 * v22 * v20, f32_fma(v21, f32_fma(v21, f32_fma(v21, f32_fma(v21, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v21 * v20, f32_fma(v21, f32_fma(v21, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v19 & (((uint32_t)v17 & 0x80000000) | 0x3fc90fdb)) + v20));
        v24 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v15)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v23 + as_f32((uint32_t)v_select32x4(insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v23), 0, 32)));
        v25 = as_f32((uint32_t)v24) * -2.864789f;
        v26 = ~insert128(v24, (uint32_t)-(int32_t)(v25 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v25)), 0, 32);
        v2 = insert128(v26, as_u32(as_f32((uint32_t)v26) * v5), 0, 32);
    } else if ((uint8_t)sub_140fe1490(a3, 0.1f) != 0) {
        v27 = *(uint128_t *)(((char *)((void *)a3)) + 80);
        v28 = v_fmul32x4(v27, v27);
        v29 = (uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
        v31 = rsqrtps(v30);
        v32 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v30);
        v33 = v_fcmp_olt32x4(*(uint128_t *)(((char *)((void *)a3)) + 96), 0);
        v34 = v_select32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), v32 ^ u128(0x8000000080000000, 0x8000000080000000), v32);
        v35 = a3->f0x58_32;
        v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
        v37 = rcpps(v34);
        v38 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))), v37, v37), v36);
        v39 = rcpps(v38);
        v40 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v38 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v41 = as_f32((uint32_t)v_select32x4(v40, v_fmuladd32x4(v_fmuladd32x4(v38, v39, u128(0xbf800000bf800000, 0xbf800000bf800000)), v39, v_fneg32x4(v39)), v38));
        v42 = v41 * v41;
        v43 = v42 * v42;
        v44 = f32_fma(v43 * v43 * v41, f32_fma(v42, f32_fma(v42, f32_fma(v42, f32_fma(v42, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v42 * v41, f32_fma(v42, f32_fma(v42, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v40 & (((uint32_t)v38 & 0x80000000) | 0x3fc90fdb)) + v41));
        v45 = v_select32x4(insert128(v32, (uint32_t)-(int32_t)(as_f32((uint32_t)v32) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v36)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v34, (uint32_t)-(int32_t)(as_f32((uint32_t)v34) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v44 + as_f32((uint32_t)v_select32x4(insert128(v36, (uint32_t)-(int32_t)(as_f32((uint32_t)v36) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v44), 0, 32)));
        v46 = as_f32((uint32_t)v45) * 2.864789f;
        v47 = ~insert128(v45, (uint32_t)-(int32_t)(v46 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v46)), 0, 32);
        v2 = insert128(v47, as_u32(as_f32((uint32_t)v47) * as_f32((uint32_t)((uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000)))), 0, 32);
    } else {
        sub_144ec2da0(((struct s_14006d010_1 *)(v1)), ((struct s_140005030_32 *)(local_80)), 0xaec0682700000000);
        v48 = f32_min_x86(as_f32((uint32_t)sub_144ec2d90(*(uint32_u *)local_80, *(uint32_u *)&local_80[4])), 0.0f);
        if (-0.1f > v48) {
            v2 = insert128(v2, as_u32(f32_min_x86(as_f32((uint32_t)v2), v48 * v5 * v3->f0x2c_f32)), 0, 32);
        }
    }
    v49 = (void *)sub_144f3a1d0(a2->f0x9c_32);
    if (v49 != NULL) {
        v50 = (struct s_1414d8d80_35 *)sub_144f3a0a0(v49);
        if (v50 != NULL) {
            v51 = (struct s_1414d8d80_36 *)v50->f0x28_64;
            if (v51 != NULL && v51->f0x4_32 != 1) {
                v2 = 0;
            }
        }
    }
    if (v3->f0x30_8 == 1) {
        v52 = (struct s_1414d8d80_34 *)sub_144e58980(a2->f0x9c_32);
        if (v52 != NULL) {
            v53 = (struct s_140da3bf0_0 *)sub_140565290(v52->f0x9c_32, 1);
            if (v53 != NULL) {
                if ((uint8_t)sub_1414d95b0(v53) != 0) {
                    v2 = (uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000);
                }
            }
        }
    }
    v1 = (struct s_1414d8d80_32 *)sub_1451db8e0(((struct class_1465c7450 *)(this)), 0x91c80fae, v2, a2, 0);
    return (uint64_t)v1;
}
