#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140bbdbb0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"
#include "americas/src/sub_story/game/audio/audio_14151fa40.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2b9f0.h"
#include "americas/src/sub_story/game/scene/scene_144fb1a90.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

int8_t sub_140bbdbb0(struct s_140bbdbb0_0 *a1, int32_t a2, float a3, void *a4, uint64_t a5)
{
    uint8_t v1, v61;
    uint32_t v2, v23, v25;
    uint64_t v3, v11, v12, v17, v24, v26, v31, v32, v33;
    struct s_140bbdbb0_32 *v4;
    struct s_140bbdbb0_33 *v5;
    struct s_140bbdbb0_34 *v6;
    struct s_140bbdbb0_35 *v7;
    int32_t v8, v15, v22, v34;
    void *v9;
    int16_t v10;
    v256_t v13;
    uint128_t v14, v29, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60;
    struct s_140bbdbb0_39 *v16, *v19, *v21;
    struct s_140bbdbb0_41 *v18, *v20;
    struct s_140bbdbb0_36 *v27;
    struct s_140bbdbb0_37 *v28;
    struct s_140bbdbb0_38 *v30;
    uint64_t local_120;
    uint8_t local_118[48];

    v1 = a1->f0x2e9_8;
    if ((v1 & 0x40) != 0) {
        return 0;
    }
    if ((v1 & 1) != 0) {
        return 0;
    }
    v2 = a2;
    v3 = sub_1450fb340(a1->f0x270_32);
    if (a2 == -1 || v3 == 0) {
        return 0;
    }
    v4 = (struct s_140bbdbb0_32 *)sub_140dda370(a1->f0x2a0_64);
    v5 = (struct s_140bbdbb0_33 *)sub_14151fa40(a1, (uint32_t)a2);
    if (v5 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 22))(v5)   == 0) {
        return 0;
    }
    v6 = (struct s_140bbdbb0_34 *)v5->f0x170_64;
    v7 = (struct s_140bbdbb0_35 *)sub_144e25940(v6, v5->f0x1a0_64);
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
        v16 = (struct s_140bbdbb0_39 *)v6->f0x100_64;
        v17 = v16->f0x1a0_64;
        local_120 = v17;
        if (v17 == 0) {
            v18 = (struct s_140bbdbb0_41 *)v6->f0x468_64;
            if (v18 == NULL) {
                v18 = (struct s_140bbdbb0_41 *)v6->f0x4a0_64;
            }
            v19 = (struct s_140bbdbb0_39 *)v18->f0x100_64;
        } else {
            v19 = v16;
        }
        if (*(int32_u *)(v19->f0x178_64 + 468) > a2) {
            for (;;) {
                if (local_120 == 0) {
                    v20 = (struct s_140bbdbb0_41 *)v6->f0x468_64;
                    if (v20 == NULL) {
                        v20 = (struct s_140bbdbb0_41 *)v6->f0x4a0_64;
                    }
                    v21 = (struct s_140bbdbb0_39 *)v20->f0x100_64;
                } else {
                    v21 = v16;
                }
                v22 = (uint32_t)sub_144e2c200(v21->f0x178_64, v2);
                if (v22 == -1) {
                    v11 = __clobbered_rdx;
                    break;
                }
                if (v22 < v15) {
                    v23 = v22;
                    v24 = *(uint16_u *)(v6->f0x1c8_64 + (uint64_t)v23 * 6 + 2);
                    goto L_b12;
                }
                v2 = v22;
            }
        }
        v24 = (v11 & 0xffffffffffff0000) | 0xffff;
    } else {
        v24 = *(uint16_u *)(v6->f0x1c8_64 + (uint64_t)v2 * 6 + 2);
    }
L_b12:
    if (v4 == NULL) {
        v25 = 0xffffffff;
    } else {
        v26 = sub_144fb1a90(v5, v24);
        v25 = *(uint32_u *)(v4->f0x18_64 + ((uint64_t)(uint32_t)v26 << 2));
    }
    v27 = (struct s_140bbdbb0_36 *)a1->f0x230_64;
    if (v27 == NULL) {
        return 0;
    }
    v28 = (struct s_140bbdbb0_37 *)a5;
    v29 = (uint128_t)as_u32(a3);
    do {
        v30 = (struct s_140bbdbb0_38 *)v27->f0x60_64;
        if (v30 == NULL || v27->f0x78_32 != 0) goto continue_b26;
        v31 = v28->f0x8_64;
        if (v31 != 0) {
            v32 = v28->f0x0_64;
            if (v32 == 0) {
                v33 = ((fn_t)v31)(v30);
            } else {
                v33 = ((fn_t)v31)(v32, v30);
            }
            if ((uint8_t)v33 == 0) goto continue_b26;
        }
        if (v25 != -1 && v30->f0xc4_32 - 6 <= 4) {
            v34 = v27->f0x110_32;
            if (*(uint32_u *)(v4->f0x18_64 + ((uint64_t)(uint32_t)(~(v34 >> 31) & v34) << 2)) != v25) goto continue_b26;
        }
        sub_140ddbe80(v27, local_118, 0);
        v35 = v_fsub32x4(v14, *(uint128_u *)local_118);
        v36 = v27->f0x1c_32;
        v37 = *(uint128_t *)((void *)v27 + 32);
        v38 = *(uint128_t *)((void *)v27 + 48);
        v39 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = rsqrtps(v41);
        v43 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42);
        v44 = v_fmul32x4(v43, v35);
        v45 = v_select32x4(v_fcmp_olt32x4(v44, 0), v38, v37);
        v46 = v27->f0x9c_32;
        v47 = rcpps(v45);
        v48 = v_fmax_x86_32x4(v_fmax_x86_32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_shuffle32x4(v36, v36, 0, 0, 0, 0)), v_shuffle32x4(v46, v46, 0, 0, 0, 0));
        v49 = v_fmul32x4(v_fcmp_une32x4(v45, v45 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v45, v47, u128(0xbf800000bf800000, 0xbf800000bf800000))), v47, v47), v48), v44);
        v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v53 = rsqrtps(v52);
        v54 = v_fmul32x4(v_fmul32x4(v49, v48), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53));
        v55 = rcpps(v48);
        v56 = v_fmul32x4(v_fcmp_une32x4(v48, v48 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v48, v55, u128(0xbf800000bf800000, 0xbf800000bf800000))), v55, v55), v_select32x4(v_fcmp_olt32x4(v54, 0), v38, v37)), v54);
        v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v60 = rsqrtps(v59);
        if ((v_fcmp_ugt32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v41) & v_fmul32x4(v43, v41), v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v59) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v59), v_shuffle32x4(v29, v29, 0, 0, 0, 0))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b26;
        v61 = 1;
        if (a4 == NULL) {
            return v61;
        }
        *(ptr_u *)a4 = v30;
        return v61;
    continue_b26:
        v27 = (struct s_140bbdbb0_36 *)v27->f0x0_64;
    } while (v27 != NULL);
    return 0;
}
