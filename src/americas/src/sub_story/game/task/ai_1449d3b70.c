#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449d3b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/network/network_1402895d0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5290.h"
#include "americas/src/sub_story/game/task/ai_1402eab70.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b6c0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/task/ai_140bca140.h"
#include "americas/src/sub_story/game/scene/scene_140ec2bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/audio/audio_14187f410.h"
#include "americas/src/sub_story/game/renderer/renderer_14198d5d0.h"
#include "americas/src/sub_story/game/peds/peds_141a7c910.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421337c0.h"
#include "americas/src/sub_story/game/audio/audio_142e2eac0.h"
#include "americas/src/sub_story/game/task/ai_1430ef160.h"
#include "americas/src/sub_story/game/task/ai_1449b0690.h"
#include "americas/src/sub_story/game/task/ai_1449e0c90.h"
#include "americas/src/sub_story/game/task/ai_1449e0df0.h"
#include "americas/src/sub_story/game/task/ai_1449e0f40.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

void sub_1449d3b70(struct class_1466a8e70 *a1, struct s_1449d3b70_1 *a2)
{
    struct s_1449d3b70_32 *v1;
    uint64_t v2, v4, v5, v14, v15, v21, v49;
    uint32_t v3, v6, v29, v32, v40, v41;
    struct s_1402895d0_0 *v7;
    struct s_1449d3b70_33 *v8;
    struct s_1430ef160_0 *v9;
    struct s_1449d3b70_34 *v10;
    uint128_t v11, v13, v17, v18, v19, v24, v30, v33, v34, v35, v46, v47;
    float v12, v20, v23, v25, v26, v36, v37, v38, v39;
    void *v16;
    uint16_t v22, v31, v43;
    uint8_t v27, v45;
    struct s_1449d3b70_36 *v28;
    struct s_1449d3b70_37 *v42;
    struct s_1449d3b70_38 *v44;
    struct s_1406481d0_0 *v48;
    uint16_t local_da;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint128_t local_78;

    v1 = (struct s_1449d3b70_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) != 0) {
        v2 = 16;
        sub_14546c910(a1, v2); return;
    }
    if ((a1->f0xca_8 & 1) != 0) {
        v2 = 16;
        sub_14546c910(a1, v2); return;
    }
    v3 = (uint32_t)sub_1449e0c90(a1, a2);
    if (v3 != 4) {
        v2 = v3;
        sub_14546c910(a1, v2); return;
    }
    if ((a1->f0x8fd_8 & 0x20) != 0) {
        if ((int32_t)a1->f0x8cc_32 >= 3) {
            v4 = sub_144dc4490(a2->f0x9c_32);
            if (v4 != 0) {
                v5 = v4 + 0x3d38;
                sub_140bca730(v5, 4, 5, 0);
                sub_140bca730(v5, 2, 5, 0);
                sub_140bca730(v5, 7, 5, 0);
                sub_140bca730(v5, 6, 5, 0);
                if ((int32_t)a1->f0x8cc_32 >= 4) {
                    sub_140bca730(v5, 3, 5, 0);
                }
            }
        }
    }
    sub_141a7e470(a1, a2->f0x9c_32, a2->f0xfa_8, 0);
    v6 = a2->f0x9c_32;
    v7 = (struct s_1402895d0_0 *)sub_144da0df0(v6);
    if ((uint8_t)(a2->f0xfa_8 - 9) > 2) {
        sub_141a7e8e0(a1);
        if (v7 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 107))(a2)   != 0) {
                *(uint16_u *)&local_c8[12] = 0;
                *(uint32_u *)local_c8 = 0x40f00000;
                *(uint64_u *)&local_c8[4] = 1000;
                *(uint16_u *)&local_c8[8] = 257;
                *(uint8_t *)&local_c8[12] = 1;
                sub_1410483d0(&g_14a4a2a00, a2, local_c8);
            }
        }
    } else {
        v8 = (struct s_1449d3b70_33 *)sub_144dc4490(v6);
        if (v8 != NULL) {
            v9 = (struct s_1430ef160_0 *)v8->f0x3e80_64;
            if (v9 != NULL) {
                sub_1430ef160(v9, 0);
            }
        }
        if (v7 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 107))(a2)   != 0) {
                sub_1402895d0(v7);
            }
            sub_1403dd6f0(v7);
        }
    }
    if ((v1->f0xd0_32 & 0x7ff) == 465) {
        v10 = (struct s_1449d3b70_34 *)sub_140177fa0(a1->f0x1f0_32);
        ((void (*)(FD_ANYARGS))sub_141a7fb80)(a1, a2, &local_da,   &v11);
        v12 = f32_min_x86(a1->f0x1d4_f32, as_f32((uint32_t)v11));
        if ((a1->f0x90e_8 & 4) != 0 || (a1->f0x8fc_8 & 1) != 0) {
            v13 = (uint128_t)as_u32(v12);
        } else {
            v13 = sub_1449e0df0(a1, a2, v12);
            if (!(v12 > as_f32((uint32_t)v13))) {
                v13 = (uint128_t)as_u32(v12);
            } else {
                local_da = 2;
            }
        }
        v14 = sub_141880200(a1);
        v15 = sub_1402eab70(*(uint32_u *)(a2->f0x20_64 + 92));
        v16 = (void *)v10 + 112;
        local_98 = *(uint128_t *)v16;
        sub_144dc3790(&local_98, local_c8);
        local_a8 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_a8, &local_78);
        v17 = v_fsub32x4(*(uint128_t *)local_c8, local_78);
        v18 = v_fmul32x4(v17, v17);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        if ((((uint8_t)v14 ^ 1) | (uint8_t)v15) == 0 && as_f32((uint32_t)v13) > 5.0f) {
            if (3600.0f > as_f32((uint32_t)v19)) {
                local_da = 14;
                v13 = 0x40a00000;
            }
        }
        if ((uint8_t)sub_141a80810(a1) != 0) {
            a1->f0x8d4_32 = (uint32_t)sub_142e302d0(sub_14198efc0(a1->f0x1f0_32));
            v20 = as_f32((uint32_t)sub_142e302d0(sub_14198efc0(a1->f0x1f0_32))) * 1.1f;
            if (v20 * v20 > as_f32((uint32_t)v19)) {
                local_da = 14;
                v13 = 0;
            }
        }
        sub_141a7e420(a1, v13, local_da);
        if ((uint8_t)v15 == 0) {
            v21 = sub_141a80fa0(a1);
            v22 = v1->f0x2d4_16;
            if ((uint8_t)v21 == 0) {
                v1->f0x2d4_16 = v22 & 0xffef;
            } else {
                v1->f0x2d4_16 = v22 | 0x10;
                if ((uint8_t)sub_141a80810(a1) == 0) {
                    if ((uint8_t)v14 != 0) {
                        v23 = 20.0f;
                    } else {
                        v23 = 3.0f;
                    }
                } else {
                    v23 = as_f32((uint32_t)sub_142e302d0(sub_14198efc0(a1->f0x1f0_32))) * 1.5f;
                }
                ((uint64_t (*)(FD_ANYARGS))sub_1451b1120)(a2, 0.0, 1.0f, 0.0,   &v24);
                v25 = f32_max_x86(as_f32((uint32_t)v24), v23);
                v1->f0x2dc_f32 = v25;
                v26 = v25 * 0.5f;
                v1->f0x2e0_f32 = f32_min_x86(v26, 20.0f);
                v1->f0x15c_f32 = v26;
            }
        }
        v27 = v10->f0x30_8;
        v28 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v27 << 3));
        v29 = (uint32_t)(((uint64_t)v10 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
        v1->f0x2d8_32 = (((uint32_t)v27 & 0x1f) << 17) | v29 | ((*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2)) << 5) & 0xffc00000);
        local_b8 = *(uint128_t *)v16;
        sub_144dc3790(&local_b8, local_c8);
        ((uint128_t (*)(FD_ANYARGS))sub_140ec32a0)(v10,   &v30);
        VCALL(a2, 138)(a2, &local_d8, 0);
        v31 = a1->f0x90e_16;
        if ((v31 >> 10) & 1 || (v31 >> 11) & 1) {
            v32 = 0;
        } else {
            v33 = v_fsub32x4(local_d8, *(uint128_u *)local_c8);
            v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
            v37 = as_f32(rsqrtss(as_u32(v36)));
            v38 = f32_max_x86(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v36), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v37 * v37 * v36, -0.5f, 0.5f), v37, v37) * v36), 0, 32))) - as_f32((uint32_t)v30), 0.0f);
            if (10.0f >= v38) {
                v32 = 0;
            } else {
                v39 = f32_fma(v38, 0.006666667f, -0.33333334f);
                v32 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(0x3bda740e, (uint32_t)-(int32_t)(v39 < 0.0f), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000), insert128(0xc46d8000, as_u32(f32_fma(f32_min_x86(1.0f, v39), -950.0f, 1000.0f)), 0, 32))));
            }
        }
        v40 = *(uint32_u *)&g_14abbef40;
        v41 = v40 - a1->f0x8ac_32;
        v42 = (struct s_1449d3b70_37 *)sub_144e24670(a2->f0x9c_32);
        if (v42 == NULL) {
            v43 = v31;
        } else {
            v44 = (struct s_1449d3b70_38 *)v42->f0x700_64;
            if ((int32_t)v44->f0x15f0_32 < 1) {
                v45 = 0;
            } else {
                v45 = 20.0f > v44->f0x1604_f32;
            }
            sub_144fe3470(&local_d8, a2, 1);
            if (v45 != 0) {
                v46 = local_d8;
                v47 = v_fmul32x4(v46, v46);
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))) > 100.0f) goto L_b57;
            }
            v43 = a1->f0x90e_16;
        }
        if ((!((v43 >> 11) & 1) && ((uint8_t)v43 & 2) == 0) || v41 < v32) goto L_b58;
    L_b57:
        sub_1449e0f40(a1, local_88);
        sub_1452fe170(v1, local_88);
        v1->f0x2d6_8 = v1->f0x2d6_8 | 0x40;
        a1->f0x8ac_32 = v40;
    }
L_b58:
    sub_1406492d0((void *)a1 + 1600, 0, 0);
    if ((uint8_t)sub_144eb5740(a1->f0x644_16, a1->f0x64c_16) != 0) {
        v48 = (struct s_1406481d0_0 *)sub_144e24670(a2->f0x9c_32);
        sub_1402f4050((void *)v48 + 7428, (void *)a1 + 1604);
        sub_1406481d0(v48, (void *)a1 + 1604);
    }
    if ((uint8_t)sub_1450c9840(a2) == 0) {
        sub_141a7d410(a1, a2);
    } else {
        v49 = sub_144ec2d10(a2->f0x9c_32);
        if (v49 != 0) {
            sub_140647fe0(v49 + 120);
        }
    }
    sub_141a7e570(a1, a2);
    return;
}
