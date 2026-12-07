#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420c6040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/stats/stats_14026b140.h"
#include "americas/src/sub_story/game/audio/audio_1403205a0.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/task/ai_1411f9740.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_1451db8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"

uint64_t class_1465c73d0::vf4(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v45, v48, v49, v50;
    uint8_t v3;
    struct s_1420c6040_32 *v42;
    float v43, v44;
    struct s_1420c6040_33 *v46;
    struct s_1420c6040_34 *v47;

    v1 = *(uint128_t *)(((char *)((void *)a3)) + 96);
    v2 = *(uint128_t *)(((char *)((void *)a3)) + 80);
    v3 = a3->f0xfa_8;
    v4 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v1);
    v9 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v10 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v11 = (uint32_t)v8;
    v12 = v_fmuladd32x4(v_fneg32x4(v10), v_shuffle32x4(v2, v2, 2, 0, 5, 7), v_fmul32x4(v9, v_shuffle32x4(v2, v2, 1, 2, 4, 7)));
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_fmul32x4(v12, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16));
    v18 = v_shuffle32x4(v17, v17, 2, 2, 6, 6);
    v19 = rcpps(v18);
    v20 = v_fmuladd32x4(v_fneg32x4(v9), v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v10));
    v21 = (uint32_t)v20;
    v22 = v_fmuladd32x4(v_fmuladd32x4(v18, v19, u128(0xbf800000bf800000, 0xbf800000bf800000)), v19, v_fneg32x4(v19));
    v23 = v_fmuladd32x4(v_fneg32x4(v17), v17, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v24 = rsqrtps(v23);
    v25 = v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v26 = v_fcmp_ugt32x4(v_fadd32x4(v25, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v25, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    v27 = v_select32x4(v26, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v23), v8, 1, 3), v_shuffle64x2(v8, v17, 1, 2), 2, 0, 6, 4), v_fmul32x4(v22, v_shuffle32x4(v11, v11, 0, 0, 0, 0)));
    v28 = v_select32x4(v26, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v20, v17, 1, 3), v17, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v22));
    v29 = rcpps(v27);
    v30 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
    v31 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v27, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29), v28);
    v32 = rcpps(v31);
    v33 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v34 = v_select32x4(v33, v_fmuladd32x4(v_fmuladd32x4(v31, v32, u128(0xbf800000bf800000, 0xbf800000bf800000)), v32, v_fneg32x4(v32)), v31);
    v35 = v_fmul32x4(v34, v34);
    v36 = v_fmul32x4(v35, v35);
    v37 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v34), v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v35, v34), v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v33 & ((v31 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v34)));
    v38 = v_select32x4(v_fcmp_oeq32x4(v27, v30), v_select32x4(v_fcmp_olt32x4(0, v28), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v27, v30), v_fadd32x4(v37, v_select32x4(v_fcmp_olt32x4(v28, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v37));
    v39 = v_select32x4(v26, v38, v_fmul32x4(v18, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)));
    v40 = v_shuffle32x4(v39, v39, 1, 1, 3, 3);
    v41 = v40 ^ u128(0x8000000080000000, 0x8000000080000000);
    if ((uint8_t)((((uint64_t)a2 & 0xffffffffffffff00) | v3) - 7) >= 2) {
        if ((uint8_t)sub_144e24560(((struct class_1463e5de0 *)(a3->f0x20_64)), v3) == 0) goto L_b2;
    }
    v42 = (struct s_1420c6040_32 *)sub_14000b830(a3);
    if (v42 != NULL) {
        v43 = v42->f0x2c_f32;
        v44 = v42->f0x30_f32;
        if (v43 > 0.0f) {
            if ((uint8_t)sub_1411f9da0(a2->f0x9c_32) == 0) {
                v45 = (uint128_t)as_u32(f32_min_x86(v43, as_f32((uint32_t)v40 & 0x7fffffff)));
                v41 = insert128(v45, as_u32(as_f32((uint32_t)v45) * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v40)), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v40, (uint32_t)-(int32_t)(as_f32((uint32_t)v40) == 0.0f), 0, 32) & 0x3f800000))), 0, 32);
                goto L_b2;
            }
        }
        if (v44 > 0.0f) {
            v46 = (struct s_1420c6040_33 *)sub_144f3e9a0(a2->f0x9c_32, 0, 0xffffffff);
            if (v46 != NULL) {
                if ((uint8_t)sub_1452fec40(v46->f0xd0_32, ((struct class_146628a10 *)(v46->f0x1e0_64)), 0) == 0) {
                    v47 = (struct s_1420c6040_34 *)v46->f0x3f0_64;
                    if (v47 == NULL) {
                        v48 = (uint128_t)as_u32(f32_min_x86(v44, as_f32((uint32_t)v40 & 0x7fffffff)));
                        v41 = insert128(v48, as_u32(as_f32((uint32_t)v48) * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v40)), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v40, (uint32_t)-(int32_t)(as_f32((uint32_t)v40) == 0.0f), 0, 32) & 0x3f800000))), 0, 32);
                    } else if ((v47->f0x3b_8 & 1) == 0) {
                        v49 = (uint128_t)as_u32(f32_min_x86(v44, as_f32((uint32_t)v40 & 0x7fffffff)));
                        v41 = insert128(v49, as_u32(as_f32((uint32_t)v49) * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v40)), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v40, (uint32_t)-(int32_t)(as_f32((uint32_t)v40) == 0.0f), 0, 32) & 0x3f800000))), 0, 32);
                    }
                } else {
                    v50 = (uint128_t)as_u32(f32_min_x86(v44, as_f32((uint32_t)v40 & 0x7fffffff)));
                    v41 = insert128(v50, as_u32(as_f32((uint32_t)v50) * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v40)), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v40, (uint32_t)-(int32_t)(as_f32((uint32_t)v40) == 0.0f), 0, 32) & 0x3f800000))), 0, 32);
                }
            }
        }
    }
L_b2:
    sub_1451db8e0(((struct class_1465c7450 *)(this)), 0x3f4bb8cc, v38, a2, 0);
    return sub_1451db8e0(((struct class_1465c7450 *)(this)), 0xcb2448c6, v41, a2, 0);
}
