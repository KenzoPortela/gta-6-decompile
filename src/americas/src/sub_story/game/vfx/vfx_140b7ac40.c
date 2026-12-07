#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140b7ac40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/control/control_140784fa0.h"
#include "americas/src/sub_story/game/control/control_140785000.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c1a0.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_144fb1b70.h"
#include "americas/src/sub_story/game/audio/audio_1451a5720.h"
#include "americas/src/sub_story/game/camera/camera_14529f510.h"
#include "americas/src/sub_story/game/peds/peds_145320390.h"
#include "americas/src/sub_story/game/stats/stats_1453c38d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1453cf6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14547fd20.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d3360.h"

uint64_t sub_140b7ac40(struct s_140b7ac40_0 *a1, struct s_140b7ac40_1 *a2, struct s_140784fa0_1 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint8_t a8, uint32_t a9, uint32_t a10, uint8_t a11, uint8_t a12, uint64_t a13, uint64_t a14, uint64_t a15)
{
    uint64_t rsi;
    void *v1, *v2, *v3, *v34;
    bool v4, v5, v12;
    uint32_t v6, v8, v10, v27, v29, v33, v40;
    uint8_t v7, v11, v30, v32, v35, v38, v39, v42, v43, v59, v60;
    struct s_140b7ac40_32 *v9;
    uint128_t v13, v17, v18, v36, v37, v41, v44, v45, v46, v47, v48, v49, v50, v54, v55, v57, v58;
    float v14, v15, v16, v51, v52, v53, v56, v61;
    uint64_t v19, v22, v24, v26, v28, v31;
    uint16_t v20, v23, v25;
    struct s_140b7ac40_33 *v21;
    uint8_t local_ec[2];
    uint8_t local_ea;
    uint8_t local_e9;
    uint8_t local_e8[8];
    uint8_t local_e0[24];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[8];

    v1 = (void *)a15;
    v2 = (void *)a13;
    *(uint128_t *)a1 = 0;
    if (v2 != NULL) {
        *(uint32_u *)v2 = 0;
    }
    v3 = (void *)a14;
    v4 = v1 == NULL;
    if (!v4) {
        *(uint8_t *)v1 = 0;
    }
    v5 = v3 == NULL;
    if (!v5) {
        *(uint8_t *)v3 = 0;
    }
    v6 = a6;
    v7 = a11;
    v8 = a9;
    v9 = (struct s_140b7ac40_32 *)a7;
    v10 = a5;
    if (a4 == 0) {
        v11 = a12;
        rsi = (rsi & 0xffffffffffffff00) | v11;
        sub_14413c3c0(local_e0, a2, 0, 0, v6, v10, &local_a8, &local_b8);
        v12 = v8 == 0;
        if (v12) {
            sub_140784fa0(local_80, a3);
            v13 = (uint128_t)as_u32(*(float_u *)&local_80[4] + *(float_u *)&local_e0[4]);
        } else {
            v13 = *(uint32_u *)&local_e0[4];
        }
        v14 = as_f32((uint32_t)v13) + v9->f0x4_f32;
        sub_1453c38d0(a2, local_c8, local_e8);
        v15 = (float)(int32_t)(v8 + (uint64_t)-(uint32_t)v11 + 1);
        if (v11 != 0) {
            v16 = 2.0f;
        } else {
            v16 = v15;
        }
        v17 = (uint128_t)as_u32(f32_min_x86(*(float_u *)local_e8, 0.25f));
        if (!v12) {
            v16 = v15;
        }
        v18 = insert128(v13, as_u32(v14 * v16), 0, 32);
        *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v17, v18, 0, 4, -1, -1), v17, 0, 1, -1, 4);
        v19 = v11;
    } else {
        v20 = *(uint16_u *)&g_1499fd258;
        if (v20 != 0) {
            v21 = *(ptr_u *)&g_1499fd250;
            v22 = v20;
            do {
                if (v21->f0x0_32 == a4) goto L_b32;
                v21 = (void *)v21 + 64;
                v22 = v22 - 1;
            } while (v22 != 0);
        }
        v23 = *(uint16_u *)&g_1499fd268;
        if (v23 != 0) {
            v21 = *(ptr_u *)&g_1499fd260;
            v24 = v23;
            do {
                if (v21->f0x0_32 == a4) goto L_b32;
                v21 = (void *)v21 + 64;
                v24 = v24 - 1;
            } while (v24 != 0);
        }
        v25 = *(uint16_u *)&g_1499fd278;
        if (v25 == 0) {
            v18 = 0;
            v19 = v25;
            goto L_b61;
        }
        v21 = *(ptr_u *)&g_1499fd270;
        v26 = v25;
        while (v21->f0x0_32 != a4) {
            v19 = v26 - 1;
            if (v26 == 1) {
                v18 = 0;
                goto L_b61;
            }
            v21 = (void *)v21 + 64;
            v26 = v19;
        }
    L_b32:
        *(ptr_u *)&local_e0[8] = a2;
        v27 = a10;
        *(ptr_u *)&local_c8[8] = a3;
        v28 = sub_145480dc0(a3);
        v29 = v21->f0x18_32;
        v30 = v21->f0x1c_8;
        *(uint8_t *)&local_ec[1] = v28;
        v31 = sub_1453cf6f0(v29, v27);
        v32 = v30 & (uint8_t)v31;
        *(uint32_u *)&local_e0[20] = v31;
        sub_145320390(v21, &local_a8, v8, v29, v27, v32, local_ec, &local_e9, &local_ea);
        if (!v4) {
            *(uint8_t *)v1 = *(uint8_t *)local_ec;
        }
        v33 = a5;
        a2 = *(ptr_u *)&local_e0[8];
        if (((v32 ^ 1) | v5) == 0) {
            *(uint8_t *)v3 = local_ea;
        }
        sub_14413c3c0(local_e8, a2, v32, *(uint8_t *)&local_ec[1], v6, v33, local_c8, local_e0);
        v34 = (void *)a13;
        if (v34 != NULL) {
            *(uint32_u *)v34 = *(uint32_u *)local_c8;
        }
        a3 = *(ptr_u *)&local_c8[8];
        v35 = a11;
        v7 = v35;
        if (v8 == 0) {
            sub_140784fa0(&local_88, a3);
            sub_144fb1b70(&local_90, a3);
            v36 = v_fadd32x4((uint128_t)local_90, v_fadd32x4((uint128_t)local_88, (uint128_t)*(uint64_u *)local_e8));
            if (a2 != NULL) {
                if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) != 0) {
                    sub_1451a5720(&local_98, a3);
                    v36 = v_fadd32x4((uint128_t)local_98, v36);
                }
            }
        } else {
            v36 = *(uint64_u *)local_e8;
        }
        v19 = a7;
        v37 = v_fmul32x4(insert128(v36, as_u32(as_f32((uint32_t)v36) + *(float_u *)v19), 0, 32), local_a8);
        v18 = v_shuffle32x4(v37, v37, 1, 1, 3, 3);
        *(uint128_t *)a1 = v_shuffle32x4(v37, v37, 0, 1, -1, 4);
        if (a2 == NULL) {
            rsi = v33;
        } else {
            v38 = ((a8 & v21->f0x1e_8) ^ 1) | v35;
            if (v38 != 0) {
                rsi = v33;
                v19 = (v19 & 0xffffffffffffff00) | v38;
            } else {
                ((void (*)(FD_ANYARGS))sub_14354c1a0)(&local_b8, v33,   &v19);
                v39 = *(uint32_u *)&local_e0[20];
                if (v39 != 0) {
                    v40 = 0x3f000000;
                } else {
                    v40 = 0x3f800000;
                }
                v41 = v_fmul32x4(v_shuffle32x4((uint128_t)v40, (uint128_t)v40, 0, 0, 0, 0), local_b8);
                if (!(as_f32((uint32_t)v41) > 0.0f)) {
                    rsi = v33;
                } else if (!(as_f32((uint32_t)v_shuffle32x4(v41, v41, 1, 1, 3, 3)) > 0.0f)) {
                    rsi = v33;
                } else {
                    v42 = *(uint8_t *)local_ec;
                    v43 = local_e9;
                    v44 = *(uint64_u *)local_e0;
                    v45 = v_select32x4(v_shl32x4(v_shuffle8x16((uint128_t)v39, (uint128_t)v39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), v_fmul32x4(v44, u128(0x3f0000003f000000, 0x3f0000003f000000)), v44);
                    v46 = v_fmin_x86_32x4(v_fmul32x4(v45, u128(0x3f4000003f400000, 0x3f4000003f400000)), v_fmul32x4(v41, v_shuffle32x4((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0)));
                    v47 = v46 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v48 = v_shl32x4(insert128((uint128_t)v42, (uint32_t)v43, 32, 32), 31);
                    if (v43 != 0) {
                        v49 = v_shuffle32x4(v46, v46, 1, 1, 3, 3);
                    } else {
                        v49 = 0;
                    }
                    v50 = v_select32x4(v48, v47, v_fmul32x4(v45, u128(0xbf266666bf266666, 0xbf266666bf266666)));
                    v51 = (float)(int32_t)(uint32_t)a2->f0xf8_16 * 3.051851e-5f;
                    if (v51 > 0.0f) {
                        if (v42 == 0) {
                            v46 = 0;
                        }
                        v52 = f32_min_x86(as_f32((uint32_t)v50), as_f32((uint32_t)v46));
                        v53 = f32_fma(v51, as_f32((uint32_t)v46) - as_f32((uint32_t)v50), as_f32((uint32_t)v50));
                        v54 = v_shuffle32x4(v50, v50, 1, 1, 3, 3);
                        v55 = v_select32x4(insert128(v46, (uint32_t)-(int32_t)(v53 < v52), 0, 32), insert128(v50, as_u32(v52), 0, 32), insert128(v46, as_u32(f32_min_x86(f32_max_x86(as_f32((uint32_t)v46), as_f32((uint32_t)v50)), v53)), 0, 32));
                        v56 = f32_fma(v51, as_f32((uint32_t)v49) - as_f32((uint32_t)v54), as_f32((uint32_t)v54));
                        if (!(as_f32((uint32_t)v49) > as_f32((uint32_t)v54))) {
                            v57 = v_select32x4(insert128(v49, (uint32_t)-(int32_t)(v56 < as_f32((uint32_t)v49)), 0, 32), v49, insert128(v54, as_u32(f32_min_x86(as_f32((uint32_t)v54), v56)), 0, 32));
                        } else {
                            v57 = v_select32x4(insert128(v49, (uint32_t)-(int32_t)(v56 < as_f32((uint32_t)v54)), 0, 32), v54, insert128(v49, as_u32(f32_min_x86(as_f32((uint32_t)v49), v56)), 0, 32));
                        }
                        v50 = v_shuffle32x4(v55, v57, 0, 4, 2, 3);
                    }
                    v58 = v_fadd32x4(v37, v50);
                    a1->f0x0_64 = v58;
                    rsi = v33;
                    v18 = v_shuffle32x4(v58, v58, 1, 1, 3, 3);
                    v19 = v42;
                }
            }
        }
    }
L_b61:
    if (a2 == NULL) {
        a1->f0x4_32 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
        return v19;
    }
    v19 = sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612));
    if ((uint8_t)v19 == 0) {
        a1->f0x4_32 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
        return v19;
    }
    v59 = ((void *)a3 != a2) | v7;
    v19 = (v19 & 0xffffffffffffff00) | v59;
    if (v59 == 0) {
        v19 = sub_14529f510(a2);
        v60 = v19 != 0;
    } else {
        v60 = 0;
    }
    if ((v7 | v60) != 0) {
        v61 = 0.15f;
    } else {
        v19 = sub_1454d3360(a2);
        if ((uint8_t)v19 != 0) {
            v61 = 0.75f;
        } else {
            v61 = 0.15f;
        }
    }
    if (v60 != 0) {
        v61 = -0.75f;
    }
    v18 = insert128(v18, as_u32(as_f32((uint32_t)v18) + v61), 0, 32);
    a1->f0x4_32 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
    return v19;
}
