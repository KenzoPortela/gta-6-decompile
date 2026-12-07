#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142c23090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/camera/camera_1451585e0.h"
#include "americas/src/sub_story/game/camera/camera_145158630.h"
#include "americas/src/sub_story/game/camera/camera_1451586a0.h"

uint128_t sub_142c23090(struct s_142c23090_0 *a1, struct s_142c23090_1 *a2, uint128_t a3)
{
    uint128_t xmm9;
    float v1, v3, v4, v6, v7, v8, v9, v10, v13, v14, v18, v19, v20, v21, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46;
    bool v2, v12;
    uint128_t v5, v11, v22, v33, v35;
    struct s_142c23090_32 *v15;
    int32_t v16, v17;
    void *v32;

    v1 = a2->f0x28_f32;
    v2 = a2->f0x30_8 != 0;
    if (!v2) {
        v3 = v1 + -1.0f;
        if (0.001f >= f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3)) {
            v4 = a2->f0x2c_f32 + -1.0f;
            if (0.001f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000))), v4)) {
                v5 = 0x3f000000;
                goto L_b10;
            }
        }
    }
    v6 = a2->f0x20_f32;
    v7 = a2->f0x24_f32;
    v8 = a2->f0x2c_f32;
    v9 = v7 - v6;
    if (v9 >= 1e-6f) {
        v10 = (as_f32((uint32_t)a3) - v6) / v9;
        v11 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)(~insert128(a3, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10)), 0, 32))), v8 - v1, v1));
    } else {
        v11 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 <= as_f32((uint32_t)a3)), (uint128_t)as_u32(v8), (uint128_t)as_u32(v1));
    }
    if (v2) {
        v5 = insert128(v11, as_u32(as_f32((uint32_t)v11) + 0.5f), 0, 32);
    } else {
        v5 = insert128(v11, as_u32(as_f32((uint32_t)v11) * 0.5f), 0, 32);
    }
L_b10:
    v12 = a2->f0x58_8 != 0;
    if (!v12) {
        v13 = a2->f0x50_f32 + -1.0f;
        if (0.001f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v13) ^ u128(0x8000000080000000, 0x8000000080000000))), v13)) {
            v14 = a2->f0x54_f32 + -1.0f;
            if (0.001f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v14) ^ u128(0x8000000080000000, 0x8000000080000000))), v14)) goto L_b26;
        }
    }
    v15 = (struct s_142c23090_32 *)sub_14070bb10(a1, 29);
    if (v15 != NULL) {
        v16 = v15->f0x1c_32 + v15->f0x18_32;
        v17 = v15->f0x24_32;
        if (v16 >= v17) {
            v18 = (float)v17;
            v19 = (float)v16 - v18;
            if (v19 != 0.0f) {
                v20 = (float)(int32_t)v15->f0x28_32 - v18;
                if (v20 != 0.0f) {
                    v21 = v19 / v20;
                    v22 = ~insert128(xmm9, (uint32_t)-(int32_t)(v21 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v21)), 0, 32);
                } else {
                    v22 = 0;
                }
            } else {
                v22 = 0;
            }
            v23 = a2->f0x48_f32;
            v24 = a2->f0x4c_f32;
            v25 = a2->f0x54_f32;
            v26 = a2->f0x50_f32;
            v27 = v24 - v23;
            if (v27 >= 1e-6f) {
                v28 = (as_f32((uint32_t)v22) - v23) / v27;
                v29 = f32_fma(as_f32((uint32_t)(~insert128(v22, (uint32_t)-(int32_t)(v28 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v28)), 0, 32))), v25 - v26, v26);
            } else {
                v29 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v24 <= as_f32((uint32_t)v22)), (uint128_t)as_u32(v25), (uint128_t)as_u32(v26)));
            }
            if (v12) {
                v5 = insert128(v5, as_u32(as_f32((uint32_t)v5) + v29), 0, 32);
            } else {
                v5 = insert128(v5, as_u32(as_f32((uint32_t)v5) * v29), 0, 32);
            }
        }
    }
L_b26:
    if (a2->f0x80_8 == 0) {
        v30 = a2->f0x78_f32 + -1.0f;
        if (0.001f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v30) ^ u128(0x8000000080000000, 0x8000000080000000))), v30)) {
            v31 = a2->f0x7c_f32 + -1.0f;
            if (0.001f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v31) ^ u128(0x8000000080000000, 0x8000000080000000))), v31)) {
                return ~insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v5))), 0, 32);
            }
        }
    }
    v32 = (void *)sub_1451585e0(a1->f0x9c_32);
    if (v32 == NULL) {
        return ~insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v5))), 0, 32);
    }
    v33 = sub_145158630(v32, 10, 0);
    v34 = as_f32((uint32_t)sub_1451586a0(2));
    if (!(as_f32((uint32_t)v33) >= v34)) {
        return ~insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v5))), 0, 32);
    }
    v35 = sub_1451586a0(4);
    v36 = as_f32((uint32_t)v33) - v34;
    if (v36 != 0.0f) {
        v37 = as_f32((uint32_t)v35) - v34;
        if (v37 != 0.0f) {
            v38 = v36 / v37;
            v39 = as_f32((uint32_t)~(int32_t)-(int32_t)(v38 < 0.0f) & as_u32(f32_min_x86(1.0f, v38)));
        } else {
            v39 = 0.0f;
        }
    } else {
        v39 = 0.0f;
    }
    v40 = a2->f0x70_f32;
    v41 = a2->f0x74_f32;
    v42 = a2->f0x7c_f32;
    v43 = a2->f0x78_f32;
    v44 = v41 - v40;
    if (v44 >= 1e-6f) {
        v45 = (v39 - v40) / v44;
        v46 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v45 < 0.0f) & as_u32(f32_min_x86(1.0f, v45))), v42 - v43, v43);
    } else {
        v46 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v41 <= v39), (uint128_t)as_u32(v42), (uint128_t)as_u32(v43)));
    }
    if (a2->f0x80_8 != 0) {
        v5 = insert128(v5, as_u32(as_f32((uint32_t)v5) + v46), 0, 32);
        return ~insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v5))), 0, 32);
    }
    v5 = insert128(v5, as_u32(as_f32((uint32_t)v5) * v46), 0, 32);
    return ~insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v5))), 0, 32);
}
