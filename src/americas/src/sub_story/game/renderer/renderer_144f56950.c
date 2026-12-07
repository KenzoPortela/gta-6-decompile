#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f56950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/renderer/renderer_1401348f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134920.h"
#include "americas/src/sub_story/game/physics/physics_140168500.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/camera/camera_140440e30.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/renderer/renderer_142018470.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ed60.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47bd0.h"
#include "americas/src/sub_story/game/physics/physics_144f56f90.h"
#include "americas/src/sub_story/game/physics/physics_144f56fa0.h"
#include "americas/src/sub_story/game/physics/physics_144f57030.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"
#include "americas/src/sub_story/game/scene/scene_145387fb0.h"

void sub_144f56950(struct s_144f56950_0 *a1, struct s_144f56950_1 *a2, uint32_t a3, struct s_144f56950_3 *a4)
{
    uint8_t v1, v9, v10, v11, v12, v17, v24, v25, v26, v47, v50;
    float v2, v3;
    uint128_t v4, v5, v6, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43;
    uint64_t v7, v15, v45, v57, v58, v59, v67, v68, v69, v70, v71;
    bool v8, v23, v49, v54;
    struct s_144f56950_32 *v13, *v48;
    uint32_t v14, v20, v21, v44, v51, v52, v66, v73;
    struct s_144f56950_33 *v16;
    struct s_144f56950_34 *v18;
    struct s_144f56950_35 *v19;
    void *v22, *v60, *v61;
    struct s_144f56950_36 *v46;
    struct s_1401348f0_0 *v53;
    struct s_144f56950_37 *v55;
    struct s_144f56950_38 *v56;
    struct s_144f56950_39 *v62;
    struct s_144e51960_0 *v63;
    uint16_t v64, v65;
    int32_t v72;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;

    a1->f0xe0_32 = 0;
    a1->f0x0_64 = a2->f0x10_64;
    a1->f0x40_8 = a2->f0xc6_8;
    a1->f0x44_32 = a3;
    v1 = (a1->f0x5c_8 & 0xfe) | ((uint8_t)(a2->f0x258_32 >> 11) & 1);
    a1->f0x5c_8 = v1;
    v2 = a2->f0xb0_f32;
    v3 = a2->f0xb4_f32;
    if (!(v2 > v3)) {
        v2 = v3;
    }
    v4 = (uint128_t)as_u32(v2 * 0.5f);
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = v_shuffle32x4(v5, *(uint128_u *)&a2->f0x70_32, 4, 5, 6, 3);
    *(uint128_t *)((void *)a1 + 32) = v_fsub32x4(v6, v5);
    *(uint128_t *)((void *)a1 + 48) = v_fadd32x4(v5, v6);
    a1->f0x58_32 = a2->f0xc8_32;
    v7 = sub_144d9d7a0(a2->f0xc8_16, a2->f0xca_16);
    v8 = (uint8_t)v7 != 0;
    if (v8) {
        v9 = 2;
    } else {
        v9 = 0;
    }
    v10 = (v1 & 0xfd) | v9;
    a1->f0x5c_8 = v10;
    v11 = (v10 & 0xdf) | ((a2->f0x25c_8 >> 1) & 0x20);
    a1->f0x5c_8 = v11;
    v12 = (v11 & 0xbf) | ((a2->f0x25c_8 >> 1) & 0x40);
    a1->f0x5c_8 = v12;
    v13 = (struct s_144f56950_32 *)a2->f0x0_64;
    if (v13 != NULL) {
        v14 = v13->f0x4_32;
        v15 = (uint64_t)v14 & 0x1ffff;
        if (v15 == 0x1ffff) {
            v16 = NULL;
            v17 = 1;
            v18 = NULL;
        } else {
            v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3));
            if (v19 == NULL) {
                v16 = NULL;
                v17 = 1;
                v18 = NULL;
            } else {
                v20 = *(uint32_u *)(v19->f0x28_64 + (v15 << 2));
                if (((v20 >> 17) & 0x3ff) != v14 >> 22) {
                    v16 = NULL;
                    v17 = 1;
                    v18 = NULL;
                } else {
                    v21 = v19->f0x30_32;
                    if ((v20 & v21) != v21) {
                        v16 = NULL;
                        v17 = 1;
                        v18 = NULL;
                    } else {
                        v22 = (void *)v19->f0x0_64;
                        if (v22 == NULL) {
                            v16 = NULL;
                            v17 = 1;
                            v18 = NULL;
                        } else {
                            v18 = v22 + (uint32_t)v15 * v19->f0x8_32;
                            v16 = *(ptr_u *)((void *)v18 + 40);
                            v17 = 0;
                        }
                    }
                }
            }
        }
    } else {
        v16 = NULL;
        v17 = 1;
        v18 = NULL;
    }
    a1->f0x8_64 = (uint64_t)v16;
    *(uint128_t *)&a1->f0x10_64 = 0;
    a1->f0x54_8 = 255;
    a1->f0x50_32 = 0;
    a1->f0x48_64 = 0xffffffff;
    a1->f0x5c_8 = v12 & 0xe7;
    v23 = v17 == 0;
    if (v23) {
        v24 = (v18->f0x30_8 == 2) << 2;
    } else {
        v24 = 0;
    }
    v25 = (v12 & 0xe3) | v24;
    a1->f0x5c_8 = v25;
    if (a2->f0xc5_8 != 1) {
        v26 = 0;
    } else {
        v27 = *(uint128_t *)((void *)a2 + 128);
        v28 = *(uint128_t *)((void *)a2 + 160);
        v29 = *(uint128_t *)((void *)a2 + 144);
        v30 = a4->f0x8_32;
        v31 = v_fmul32x4(u128(0x3f19999a3f19999a, 0x3f19999a3f19999a), *(uint128_u *)&a2->f0xb0_32);
        v32 = v_shuffle32x4(v27, v28, 0, 4, 1, 5);
        v33 = v_shuffle32x4(v29, 0, 0, 4, 1, 5);
        v34 = a2->f0x74_32;
        v35 = v_shuffle32x4(v_shuffle32x4(v27, v28, 2, 6, 3, 7), v_shuffle32x4(v29, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v36 = v_shuffle32x4(v32, v33, 0, 4, 1, 5);
        v37 = v_shuffle32x4(v32, v33, 2, 6, 3, 7);
        v38 = a2->f0x70_32;
        v39 = a2->f0x78_32;
        v40 = v_fmuladd32x4(v_fneg32x4(v35), v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v37, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v36, v_shuffle32x4(v38, v38, 0, 0, 0, 0)))));
        v41 = a4->f0x0_32;
        v42 = a4->f0x4_32;
        v43 = v_fmuladd32x4(v35, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v37, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v36)));
        v44 = movemask32x4(v_shl32x4(v_fcmp_ole32x4(v_fadd32x4(v40, v31) ^ u128(0x8000000080000000, 0x8000000080000000), v43) & v_fcmp_ole32x4(v43, v_fsub32x4(v31, v40)), 31));
        v26 = ((~(uint8_t)v44 & 7) == 0) << 7;
    }
    a1->f0x5c_8 = (v25 & 0x67) | v26;
    if (v23) {
        v45 = sub_144f57030(v18, v18->f0xa0_32, 0, 0);
        v16 = (struct s_144f56950_33 *)a1->f0x8_64;
    } else if (v8) {
        v45 = (v7 & 0xffffffffffff0000) | 8191;
    } else {
        v45 = (v7 & 0xffffffffffff0000) | 8190;
    }
    a1->f0x5e_16 = v45;
    if (v16 != NULL) {
        v46 = (struct s_144f56950_36 *)sub_144f56f90(v16);
        if (v46 != NULL) {
            v47 = v46->f0x8b0_8;
            if ((v47 & 1) != 0) {
                if ((v47 & 2) == 0 || v46->f0x670_64 != 0) {
                    a1->f0x48_32 = v16->f0xc0_32;
                    a1->f0x5c_8 = (a1->f0x5c_8 & 0xef) | ((v46->f0x8b0_8 << 3) & 0x10);
                }
            }
        }
    }
    if (a2->f0xc5_8 != 0) {
        return;
    }
    v48 = (struct s_144f56950_32 *)a2->f0x0_64;
    if (v48 != NULL) {
        v49 = v48->f0x0_8 == 3;
        a1->f0x5c_8 = (a1->f0x5c_8 & 0xf7) | (v49 << 3);
        v50 = v48->f0x0_8;
        if ((uint32_t)((uint64_t)v50 - 3) < 3) {
            v51 = v48->f0xa8_32;
            a1->f0x4c_32 = v51;
            v52 = v48->f0xac_32;
            a1->f0x50_32 = v52;
            a1->f0x54_8 = v48->f0xa4_8;
            v53 = (struct s_1401348f0_0 *)sub_140134920(v16, v51, 0);
            v54 = v53 == NULL;
            if (v54) {
                v55 = NULL;
            } else {
                v55 = (struct s_144f56950_37 *)sub_1401348f0(v53, v52);
            }
            v56 = (struct s_144f56950_38 *)sub_144e34680(v18->f0x9c_32);
            if (!v54 && v55 != NULL && v56 != NULL) {
                if (!v49) {
                    v57 = *(uint64_u *)(v55->f0x0_64 + 104);
                    if (v57 != (uint64_t)sub_14503f490) {
                        if (((uint32_t (*)(FD_ANYARGS))((fn_t)v57))(v55)   == 9) {
                            local_70 = 0x3fffff;
                            v58 = sub_145387fb0(v56->f0x10_64, v55->f0x48_32, v55->f0x4c_32, &local_70);
                            a1->f0x10_64 = v58;
                            if (v58 == 0) goto L_b33;
                            v59 = local_70;
                            goto L_b59;
                        }
                        v60 = (void *)v55 + 76;
                        v61 = (void *)v55 + 72;
                    } else {
                        v60 = (void *)v55 + 76;
                        v61 = (void *)v55 + 72;
                    }
                    local_74 = 0x3fffff;
                    v62 = (struct s_144f56950_39 *)sub_144f56fa0(v56->f0x10_64, *(uint32_u *)v61, *(uint32_u *)v60, &local_74);
                    if (v62 == NULL) goto L_b33;
                    v63 = (struct s_144e51960_0 *)v62->f0x18_64;
                    if ((uint8_t)sub_144e51960(v63) == 0) {
                        if ((uint8_t)sub_144f480e0(v16, 0) == 0) {
                            v64 = *(uint16_u *)(v62->f0x20_64 + ((uint64_t)((uint32_t)a1->f0x5c_8 & 1) << 1) + 34);
                            v63 = (struct s_144e51960_0 *)(v64 == 0xffff ? 0 : (uint64_t)v63 + (uint64_t)v64 * 272);
                            a1->f0x10_64 = (uint64_t)v63;
                        } else {
                            v63 = (struct s_144e51960_0 *)a1->f0x10_64;
                        }
                    } else {
                        if ((a1->f0x5c_8 & 1) != 0) {
                            v65 = v62->f0xd8_16;
                            v63 = (struct s_144e51960_0 *)(v65 == 0xffff ? 0 : (uint64_t)v63 + (uint64_t)v65 * 272);
                        }
                        a1->f0x10_64 = (uint64_t)v63;
                    }
                    if (v63 == NULL) goto L_b33;
                    v66 = local_74;
                    if ((~v66 & 0x3fffff) == 0) goto L_b33;
                    v67 = *(uint32_u *)&g_14a92e8a8;
                    v68 = v66;
                    sub_144d9ed60(v67, v68);
                    goto L_b33;
                }
                local_6c = 0x3fffff;
                v69 = sub_145387fb0(v56->f0x10_64, v55->f0x48_32, v55->f0x4c_32, &local_6c);
                a1->f0x10_64 = v69;
                if (v69 == 0) goto L_b33;
                v59 = local_6c;
            L_b59:
                if ((~(uint32_t)v59 & 0x3fffff) != 0) {
                    v70 = *(uint32_u *)&g_14a92e7d8;
                    sub_144d9ed60(v70, v59);
                }
            }
        } else if (v50 == 6) {
            a1->f0x18_64 = v48->f0x8_64;
        }
    }
L_b33:
    if (a2->f0x1d4_8 != 0) {
        v71 = 0;
        for (;;) {
            v72 = a1->f0xe0_32;
            v73 = *(uint32_u *)((void *)a2 + (v71 << 2) + 472);
            v71 = v71 + 1;
            a1->f0xe0_32 = v72 + 1;
            *(uint32_u *)((void *)a1 + ((int64_t)v72 << 2) + 96) = v73;
            if (v71 >= a2->f0x1d4_8) break;
        }
    }
    return;
}
