#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a05100.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"
#include "americas/src/sub_story/game/audio/audio_14151fa40.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2b9f0.h"
#include "americas/src/sub_story/game/scene/scene_144fb1a90.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

int8_t sub_143a05100(struct s_143a05100_0 *a1, int32_t a2)
{
    uint8_t v1;
    uint64_t v2, v11, v12, v22, v24;
    struct s_143a05100_32 *v3;
    int64_t v4;
    struct s_143a05100_33 *v5;
    struct s_143a05100_34 *v6;
    struct s_143a05100_35 *v7;
    int32_t v8, v15, v26;
    void *v9;
    int16_t v10;
    v256_t v13;
    uint128_t v14, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52;
    struct s_143a05100_37 *v16, *v18, *v20;
    bool v17;
    struct s_143a05100_38 *v19, *v21;
    uint32_t v23;
    struct s_143a05100_36 *v25;
    uint8_t local_118[48];

    v1 = a1->f0x2e9_8;
    if ((((v1 >> 6) | v1) & 1) != 0) {
        return 1;
    }
    v2 = sub_1450fb340(a1->f0x270_32);
    if (a2 == -1 || v2 == 0) {
        return 0;
    }
    v3 = (struct s_143a05100_32 *)sub_140dda370(a1->f0x2a0_64);
    v4 = (uint32_t)a2;
    v5 = (struct s_143a05100_33 *)sub_14151fa40(a1, (uint32_t)a2);
    if (v5 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 22))(v5)   == 0) {
        return 0;
    }
    v6 = (struct s_143a05100_34 *)v5->f0x170_64;
    v7 = (struct s_143a05100_35 *)sub_144e25940(v6, v5->f0x1a0_64);
    if (v7 == NULL) {
        return 0;
    }
    if ((int32_t)v7->f0x1d4_32 <= a2) {
        return 0;
    }
    v8 = v7->f0x1d8_32;
    v9 = (void *)v7->f0x0_64;
    v10 = *(uint16_u *)(v9 + (int64_t)v8 * 96 + ((int64_t)a2 << 1) + 48);
    if (v10 == -1) {
        sub_144da5ae0(v7, local_118, (uint32_t)a2);
        v11 = (uint64_t)local_118;
    } else {
        v11 = (int64_t)v10 * 48;
        v12 = v11 + ((uint64_t)v9 + (uint64_t)(uint32_t)v8 * 48);
        v13 = *(v256_u *)(v12 + 48);
        *(v256_u *)&local_118[16] = *(v256_u *)(v12 + 64);
        *(v256_u *)local_118 = v13;
    }
    v14 = *(uint128_t *)&local_118[16];
    v15 = v6->f0x1c4_32;
    if (v15 <= a2) {
        v16 = (struct s_143a05100_37 *)v6->f0x100_64;
        v17 = v16->f0x1a0_64 != 0;
        if (v17) {
            v18 = v16;
        } else {
            v19 = (struct s_143a05100_38 *)v6->f0x468_64;
            if (v19 == NULL) {
                v19 = (struct s_143a05100_38 *)v6->f0x4a0_64;
            }
            v18 = (struct s_143a05100_37 *)v19->f0x100_64;
        }
        if (*(int32_u *)(v18->f0x178_64 + 468) > a2) {
            for (;;) {
                if (v17) {
                    v20 = v16;
                } else {
                    v21 = (struct s_143a05100_38 *)v6->f0x468_64;
                    if (v21 == NULL) {
                        v21 = (struct s_143a05100_38 *)v6->f0x4a0_64;
                    }
                    v20 = (struct s_143a05100_37 *)v21->f0x100_64;
                }
                v4 = sub_144e2c200(v20->f0x178_64, (uint32_t)v4);
                if ((uint32_t)v4 == -1) {
                    v11 = __clobbered_rdx;
                    break;
                }
                if ((int32_t)v4 < v15) {
                    v22 = *(uint16_u *)(v6->f0x1c8_64 + (uint64_t)(uint32_t)v4 * 6 + 2);
                    goto L_b13;
                }
            }
        }
        v22 = (v11 & 0xffffffffffff0000) | 0xffff;
    } else {
        v22 = *(uint16_u *)(v6->f0x1c8_64 + (uint64_t)(uint32_t)v4 * 6 + 2);
    }
L_b13:
    if (v3 == NULL) {
        v23 = 0xffffffff;
    } else {
        v24 = sub_144fb1a90(v5, v22);
        v23 = *(uint32_u *)(v3->f0x18_64 + ((uint64_t)(uint32_t)v24 << 2));
    }
    v25 = (struct s_143a05100_36 *)a1->f0x230_64;
    if (v25 == NULL) {
        return 0;
    }
    do {
        if (v25->f0x78_32 != 0) goto continue_b23;
        v26 = v25->f0x110_32;
        if (v26 == a2) {
            return 1;
        }
        if (v23 == -1 || *(uint32_u *)(v3->f0x18_64 + ((uint64_t)(uint32_t)(~(v26 >> 31) & v26) << 2)) == v23) {
            sub_140ddbe80(v25, local_118, 0);
            v27 = v_fsub32x4(v14, *(uint128_u *)local_118);
            v28 = v25->f0x1c_32;
            v29 = *(uint128_t *)((void *)v25 + 32);
            v30 = *(uint128_t *)((void *)v25 + 48);
            v31 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = rsqrtps(v33);
            v35 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34);
            v36 = v_fmul32x4(v35, v27);
            v37 = v_select32x4(v_fcmp_olt32x4(v36, 0), v30, v29);
            v38 = v25->f0x9c_32;
            v39 = v_fmax_x86_32x4(v_fmax_x86_32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_shuffle32x4(v28, v28, 0, 0, 0, 0)), v_shuffle32x4(v38, v38, 0, 0, 0, 0));
            v40 = rcpps(v37);
            v41 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v37, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))), v40, v40), v39) & v_fcmp_une32x4(v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000)), v36);
            v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = rsqrtps(v44);
            v46 = v_fmul32x4(v_fmul32x4(v41, v39), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45));
            v47 = rcpps(v39);
            v48 = v_fmul32x4(v_fcmp_une32x4(v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v39, v47, u128(0xbf800000bf800000, 0xbf800000bf800000))), v47, v47), v_select32x4(v_fcmp_olt32x4(v46, 0), v30, v29)), v46);
            v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v52 = rsqrtps(v51);
            if ((v_fcmp_ugt32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v33) & v_fmul32x4(v35, v33), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v51) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v51)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 1;
            }
        }
    continue_b23:
        v25 = (struct s_143a05100_36 *)v25->f0x0_64;
    } while (v25 != NULL);
    return 0;
}
