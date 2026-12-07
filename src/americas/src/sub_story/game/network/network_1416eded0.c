#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416eded0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f1840.h"
#include "americas/src/sub_story/game/streaming/streaming_140461da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ea5850.h"
#include "americas/src/sub_story/game/task/ai_1411dda50.h"
#include "americas/src/sub_story/game/renderer/renderer_1416ee420.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24640.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"

int8_t sub_1416eded0(struct s_1416eded0_0 *a1, void *a2)
{
    uint128_t v1, v3, v5, v6, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62;
    void *v2, *v4, *v7;
    uint32_t v8, v27, v29;
    struct s_1416eded0_32 *v9, *v10;
    struct s_1416eded0_33 *v11;
    float v26, v45, v46, v47, v48, v50;
    struct s_1416eded0_35 *v28;
    uint64_t v30;
    bool v49;
    uint8_t local_78[16];
    uint128_t local_68;

    v1 = *(uint128_t *)a2;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0x3f800000, 0x0)) & v_fcmp_ole32x4(u128(0x3f800000, 0x0), v_fadd32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v1))) & 7) == 0) {
        *(uint128_t *)local_78 = 0;
        sub_1411dfdf0(a1, a2, local_78, 0);
        v3 = *(uint128_t *)a2;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v3, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0x3f800000, 0x0)) & v_fcmp_ole32x4(u128(0x3f800000, 0x0), v_fadd32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v3))) & 7) == 0) {
            *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 112);
        }
    }
    sub_144f7ac60(&local_68);
    v4 = v2 + 80;
    v5 = *(uint128_t *)v4;
    v6 = local_68;
    if (*(uint8_t *)(v2 + 250) == 8) {
        v7 = v2 + 156;
        v8 = *(uint32_u *)v7;
        v9 = (struct s_1416eded0_32 *)sub_144eb37f0(sub_144eb3780(v8) + 64);
        if (v9 == NULL) {
            v10 = (struct s_1416eded0_32 *)sub_14528e820(v8);
            if (v10 != NULL) {
                v11 = (struct s_1416eded0_33 *)sub_144dd7540(v10->f0x9c_32);
            } else {
                v11 = NULL;
            }
        } else {
            v11 = (struct s_1416eded0_33 *)sub_144dd7540(v9->f0x9c_32);
        }
        v12 = *(uint128_t *)v4;
        v13 = *(uint128_t *)a2;
        v14 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v12);
        v19 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7)), v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_shuffle32x4(v13, v13, 2, 0, 5, 7)));
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = rsqrtps(v22);
        v24 = v_shuffle32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v22) & v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), u128(0x3f800000, 0x0)), v19), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        if (v11 == NULL) {
            if (!(0.1f >= v26)) goto L_b16;
        } else {
            v27 = v11->f0x554_32;
            if ((v27 >> 25) & 1) {
                return 0;
            }
            if ((v27 >> 24) & 1) {
                return 1;
            }
            if (!(0.1f >= v26)) goto L_b16;
            if ((v11->f0x12_8 & 0x20) != 0) {
                v28 = (struct s_1416eded0_35 *)v11->f0x578_64;
                v29 = v11->f0x5f0_32;
                if (((v29 == -1) | (v28 == NULL)) == 0) {
                    v30 = sub_140ea5850(v28->f0x9c_32, v29);
                    return (uint32_t)v30 == 2;
                }
            }
        }
        v11 = (struct s_1416eded0_33 *)sub_1416ee3f0(*(uint32_u *)v7);
        if ((uint8_t)(uint64_t)v11 != 0) {
            return 1;
        }
        v31 = *(uint128_t *)(v2 + 64);
        v32 = v_fmul32x4(v31, v31);
        v33 = (uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
        v35 = rsqrtps(v34);
        v36 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v34);
        v37 = v_fcmp_olt32x4(*(uint128_t *)(v2 + 96), 0);
        v38 = v_select32x4(v_shuffle32x4(v37, v37, 2, 2, 6, 6), v36 ^ u128(0x8000000080000000, 0x8000000080000000), v36);
        v39 = *(uint32_u *)(v2 + 72);
        v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
        v41 = rcpps(v38);
        v42 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v38, v41, u128(0xbf800000bf800000, 0xbf800000bf800000))), v41, v41), v40);
        v43 = rcpps(v42);
        v44 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v42 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v45 = as_f32((uint32_t)v_select32x4(v44, v_fmuladd32x4(v_fmuladd32x4(v42, v43, u128(0xbf800000bf800000, 0xbf800000bf800000)), v43, v_fneg32x4(v43)), v42));
        v46 = v45 * v45;
        v47 = v46 * v46;
        v48 = f32_fma(v47 * v47 * v45, f32_fma(v46, f32_fma(v46, f32_fma(v46, f32_fma(v46, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v46 * v45, f32_fma(v46, f32_fma(v46, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v44 & (((uint32_t)v42 & 0x80000000) | 0x3fc90fdb)) + v45));
        v49 = !(0.0f > as_f32((uint32_t)v_select32x4(insert128(v36, (uint32_t)-(int32_t)(as_f32((uint32_t)v36) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v40)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v38, (uint32_t)-(int32_t)(as_f32((uint32_t)v38) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v48 + as_f32((uint32_t)v_select32x4(insert128(v40, (uint32_t)-(int32_t)(as_f32((uint32_t)v40) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v48), 0, 32)))));
        return !v49;
    }
L_b16:
    *(uint8_t *)local_78 = 0;
    ((void (*)(FD_ANYARGS))sub_1416ee420)(v2, local_78,   &v11);
    if (*(uint8_t *)local_78 != 0) {
        v50 = 0.0f;
    } else {
        v11 = (struct s_1416eded0_33 *)sub_1451bb770(*(uint32_u *)(*(uint64_u *)(v2 + 32) + 92));
        if ((uint8_t)(uint64_t)v11 == 0) {
            v50 = -0.03f;
        } else {
            v11 = (struct s_1416eded0_33 *)sub_1416ee3f0(*(uint32_u *)(v2 + 156));
            if ((uint8_t)(uint64_t)v11 != 0) {
                return 1;
            }
            v50 = -0.03f;
        }
    }
    v51 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = rsqrtps(v53);
    v55 = v_fmul32x4(v5, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54));
    v56 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v55, v55, 2, 0, 5, 7)), v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v55, v55, 1, 2, 4, 7), v_shuffle32x4(v6, v6, 2, 0, 5, 7)));
    v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = rsqrtps(v59);
    v61 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v59) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v56), *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v49 = !(v50 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))));
    return !v49;
}

int8_t sub_1416ee3f0(uint32_t a1)
{
    struct s_1416ee3f0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1416ee3f0_32 *)sub_144e24640(a1);
    if (v1 == NULL || (v1->f0x1b8_8 & 8) == 0) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    return v2;
}
