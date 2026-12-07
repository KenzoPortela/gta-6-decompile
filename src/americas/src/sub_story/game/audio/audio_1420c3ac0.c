#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420c3ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ea5850.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

void sub_1420c3ac0(struct class_1465c7e40 *a1, struct s_1420c3ac0_1 *a2, struct s_1420c3ac0_2 *a3, struct s_1420c3ac0_3 *a4, uint8_t a5)
{
    void *v1;
    struct s_1420c3ac0_32 *v2;
    uint64_t v3, v5, v11, v36;
    uint8_t v4, v23;
    uint32_t v6, v24, v33;
    uint128_t v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v27, v28, v29, v38, v39, v40;
    float v20, v25, v30, v31, v32;
    struct s_1420c3ac0_33 *v21;
    struct s_1420c3ac0_34 *v22;
    struct s_1420c3ac0_35 *v26;
    struct s_1420c3ac0_36 *v34;
    struct s_1420c3ac0_37 *v35;
    struct s_144e409c0_0 *v37;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if (a1->f0x3c_8 == 1) {
        v1 = (void *)a1 + 120;
        *(uint32_u *)v1 = 0;
        return;
    }
    if (a4 == NULL) {
        v1 = (void *)a1 + 120;
        *(uint32_u *)v1 = 0;
        return;
    }
    if ((uint8_t)sub_145311e80(a4) == 0) {
        v1 = (void *)a1 + 120;
        *(uint32_u *)v1 = 0;
        return;
    }
    if (a5 != 0) {
        v1 = (void *)a1 + 120;
        *(uint32_u *)v1 = 0;
        return;
    }
    v2 = (struct s_1420c3ac0_32 *)sub_144f200a0(a4->f0x28_32);
    if (v2 != NULL) {
        if (sub_144e58940(v2->f0x9c_32) == (uint64_t)a2) {
            v1 = (void *)a1 + 120;
            *(uint32_u *)v1 = 0;
            return;
        }
    }
    v3 = sub_144db6340(a2->f0x9c_32);
    if (v3 != 0) {
        if ((uint8_t)sub_1401a2a90(v3 + 1664, 0x94005131) != 0) {
            v1 = (void *)a1 + 120;
            *(uint32_u *)v1 = 0;
            return;
        }
    }
    if (a1->f0x74_32 == 2) {
        a1->f0x78_32 = 0;
    }
    v4 = a2->f0xfa_8;
    if (v4 <= 8) {
        if (((uint32_t)388 >> ((uint32_t)v4 & 0x1f)) & 1) goto L_b40;
    }
    if ((uint8_t)sub_144e24560(a2->f0x20_64, v4) == 0) {
        v5 = sub_140217690(a2->f0x9c_32, a3);
        sub_144fa06a0(a4, &local_c8);
        local_a8 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_a8, &local_88);
        v6 = a1->f0x70_32;
        v7 = v_fsub32x4(local_c8, local_88);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if (v6 == 3) {
            v11 = sub_140ea5850(a2->f0x9c_32, (uint32_t)v5);
            a1->f0x70_32 = v11;
        } else {
            v11 = v6;
        }
        v12 = *(uint128_t *)((void *)a2 + 64);
        v13 = v_fcmp_olt32x4(0, v10) & v_fmul32x4(rsqrtps(v10), v7);
        v14 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        if ((uint32_t)v11 != 1) {
            v13 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v18 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v12, v13), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17)), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
        if (!(0.0f >= v20)) {
            a1->f0x78_32 = 0;
            if (v20 > 0.7f) {
                a1->f0x34_8 = 1;
            }
            if (a1->f0x39_8 != 0) {
                a1->f0x74_32 = 0;
                v1 = (void *)a1 + 120;
                *(uint32_u *)v1 = 0;
                return;
            }
        } else {
            a1->f0x78_32 = 1;
            if (a1->f0x39_8 == 1) {
                a1->f0x33_8 = 1;
                a1->f0x74_32 = 0;
                v1 = (void *)a1 + 120;
                *(uint32_u *)v1 = 0;
                return;
            }
        }
        v21 = (struct s_1420c3ac0_33 *)sub_14096f9f0(a2, (uint32_t)v5);
        if (v21 == NULL) goto L_b26;
        v22 = (struct s_1420c3ac0_34 *)v21->f0x8_64;
        v23 = v22->f0x18_8;
        if ((v23 & 1) != 0) {
            v1 = (void *)a1 + 120;
            *(uint32_u *)v1 = 0;
            return;
        }
        v24 = v21->f0x58_32;
        if ((v24 & 0x40000) != 0) {
            v1 = (void *)a1 + 120;
            *(uint32_u *)v1 = 0;
            return;
        }
        if ((v23 & 2) != 0 && (v23 & 4) == 0) {
            if ((v24 & 0x400000) == 0) goto L_b26;
        }
        v25 = v22->f0x8_f32;
        if (0.0f > v25) goto L_b26;
        if (0.01f > f32_min_x86(1.0f, v25)) goto L_b26;
        v1 = (void *)a1 + 120;
        *(uint32_u *)v1 = 0;
        return;
    }
L_b40:
    if (a1->f0x39_8 != 0) {
        v1 = (void *)a1 + 120;
        *(uint32_u *)v1 = 0;
        return;
    }
    a1->f0x78_32 = 1;
L_b26:
    v26 = (struct s_1420c3ac0_35 *)a1->f0x8_64;
    sub_144fa06a0(a4, &local_c8);
    local_b8 = *(uint128_t *)((void *)a3 + 112);
    sub_144dc3790(&local_b8, &local_98);
    v27 = v_fsub32x4(local_c8, local_98);
    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
    v31 = as_f32(rsqrtss(as_u32(v30)));
    v32 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v30) & as_u32(f32_fma(f32_fma(v31 * v31 * v30, -0.5f, 0.5f), v31, v31) * v30));
    a1->f0x60_f32 = v32;
    if (v26->f0x2c_f32 >= v32) {
        a1->f0x78_32 = 0;
    }
    v33 = a3->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v33) != 0) {
        v34 = (struct s_1420c3ac0_36 *)sub_144da6540(v33);
        if (v34 != NULL) {
            v35 = (struct s_1420c3ac0_37 *)v34->f0x10e8_64;
            if (v35 != NULL) {
                v36 = sub_1405e46f0(v35->f0x10_32);
                if (v36 != 0) {
                    if (sub_144f200a0(a4->f0x28_32) == v36 && v32 >= v26->f0x30_f32) {
                        a1->f0x78_32 = 0;
                    }
                }
            }
        }
    } else if ((a3->f0xe8_32 & 0x380000) == 0x180000) goto L_b31;
    v37 = (struct s_144e409c0_0 *)sub_144db7a10(a2->f0x9c_32);
    if (v37 != NULL) {
        sub_144e409c0(v37, &local_c8);
        v38 = local_c8;
        v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))) > v26->f0x28_f32) {
            a1->f0x78_32 = 0;
        }
    }
L_b31:
    if ((uint8_t)sub_140564400() == 0) {
        return;
    }
    v1 = (void *)a1 + 120;
    *(uint32_u *)v1 = 0;
    return;
}
