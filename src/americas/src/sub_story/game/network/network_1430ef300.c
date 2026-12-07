#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1430ef300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144ed86f0.h"
#include "americas/src/sub_story/game/peds/peds_144ed87b0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/network/network_1452d4760.h"
#include "americas/src/sub_story/game/network/network_1452e9f30.h"

int32_t sub_1430ef300(struct s_1430ef300_0 *a1, struct s_1430ef300_1 *a2)
{
    uint128_t v1, v5, v6, v11, v12, v29, v30, v31;
    struct s_1430ef300_32 *v2, *v9;
    struct s_1452d4e30_0 *v3;
    uint64_t v4;
    uint32_t v7, v17, v20, v22, v23, v27, v34;
    void *v8, *v24, *v25;
    float v10, v13, v14, v15, v16, v32, v33;
    struct s_1430ef300_34 *v18;
    struct s_1430ef300_35 *v19;
    struct s_1430ef300_36 *v21;
    struct s_1430ef300_1 *v26;
    struct s_144e40a00_0 *v28;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[28];
    uint128_t local_58;

    local_88 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_88, &local_58);
    v1 = local_58;
    v2 = (struct s_1430ef300_32 *)a1->f0x10_64;
    local_98 = v1;
    if ((uint8_t)sub_144ed86f0((void *)v2 + 320, &local_98) == 0) {
        v3 = (void *)v2 + 7628;
        v4 = 1000;
        sub_1452d4e30(v3, a2, v4);
        return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    }
    v5 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v1, *(uint128_u *)((void *)v2 + 64)), *(uint128_u *)((void *)v2 + 128)), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v3 = (void *)v2 + 7628;
        v4 = 250;
        sub_1452d4e30(v3, a2, v4);
        return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    }
    v7 = a2->f0x9c_32;
    if ((uint8_t)sub_144e52850(v7) != 0) {
        if ((*(uint8_t *)(sub_144fa1860(v7) + 3656) & 1) != 0) {
            return 0;
        }
    }
    v8 = (void *)v2 + 0x2874;
    if ((uint8_t)sub_144dc4120(v8, v7, 8) != 0) {
        v3 = (void *)v2 + 7628;
        v4 = 1000;
        sub_1452d4e30(v3, a2, v4);
        return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)sub_1452e9f30((void *)v2 + 0x29c4) == 0) {
        if ((uint8_t)sub_144dc4120(v8, v7, 4) != 0) {
            v3 = (void *)v2 + 7628;
            v4 = 1000;
            sub_1452d4e30(v3, a2, v4);
            return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        }
    }
    class_1462e6510__vf70((struct class_1462e6510 *)a2, local_78);
    v9 = (struct s_1430ef300_32 *)a1->f0x10_64;
    v10 = as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2));
    v11 = v_fsub32x4(v1, *(uint128_u *)((void *)v9 + 64));
    v12 = v_fmul32x4(v11, v11);
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    v14 = as_f32(rsqrtss(as_u32(v13)));
    v15 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v13) & as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13)), 0.05263158f, -0.05263158f);
    v16 = as_f32((uint32_t)(~insert128(0x3d579436, (uint32_t)-(int32_t)(v15 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v15) * 5.0f), 0, 32)));
    if (v9->f0x18_f32 - v16 > v10 + *(float_u *)&local_78[24]) {
        v3 = (void *)v9 + 7628;
        v4 = 1000;
        sub_1452d4e30(v3, a2, v4);
        return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    }
    if (v10 + *(float_u *)&local_78[8] > v16 + v9->f0x14_f32) {
        v3 = (void *)v9 + 7628;
        v4 = 1000;
        sub_1452d4e30(v3, a2, v4);
        return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    }
    v17 = a2->f0x9c_32;
    v18 = (struct s_1430ef300_34 *)sub_144dd7540(v17);
    if (v18 == NULL || (v18->f0x11_8 & 8) == 0 || v18->f0x8e8_64 == 0) {
        v19 = (struct s_1430ef300_35 *)sub_144f03110(v17);
        if (v19 != NULL) {
            v20 = v19->f0x50_32;
            if (v20 != 0x1ffff) {
                v21 = *(ptr_u *)&g_14abb6918;
                v22 = v20 & 0x1ffff;
                v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
                if ((~v23 & v21->f0x30_32) == 0) {
                    if ((v23 & 0x7fe0000) == (v20 & 0xfffe0000)) {
                        v24 = (void *)v21->f0x0_64;
                        if (v24 != NULL) {
                            v25 = (void *)v9 + 0x2874;
                            v26 = v24 + v22 * v21->f0x8_32;
                            v27 = v26->f0x9c_32;
                            if ((uint8_t)sub_144dc4120(v25, v27, 8) != 0) {
                                v3 = (void *)v9 + 7628;
                                a2 = v26;
                                v4 = 1000;
                                sub_1452d4e30(v3, a2, v4);
                                return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                            }
                            if ((uint8_t)sub_1452e9f30((void *)v9 + 0x29c4) == 0) {
                                if ((uint8_t)sub_144dc4120(v25, v27, 4) != 0) {
                                    v3 = (void *)v9 + 7628;
                                    a2 = v26;
                                    v4 = 1000;
                                    sub_1452d4e30(v3, a2, v4);
                                    return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                                }
                            }
                        }
                    }
                }
            }
        }
        v28 = (struct s_144e40a00_0 *)sub_1450bb780(v17);
        if (v28 == NULL) {
            local_a8 = 0;
            v29 = 0;
        } else {
            sub_144e40a00(v28, &local_a8);
            v9 = (struct s_1430ef300_32 *)a1->f0x10_64;
            v29 = local_a8;
        }
        v30 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)((void *)v9 + 32), v29), *(uint128_u *)((void *)v9 + 128)), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = as_f32(v9->f0x100_32 ^ 0x80000000);
        v33 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
        v34 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(v32 > v33);
        if (!(v32 > v33)) {
            return v34;
        }
        sub_1452d4e30((void *)v9 + 7628, a2, 250);
        return v34;
    }
    v3 = (void *)v9 + 7628;
    v4 = 1000;
    sub_1452d4e30(v3, a2, v4);
    return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
}
