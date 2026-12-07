#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14164fb50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140803cf0.h"
#include "americas/src/sub_story/game/network/network_1412212e0.h"
#include "americas/src/sub_story/game/scene/scene_141556c10.h"
#include "americas/src/sub_story/game/animation/animation_14164fe90.h"
#include "americas/src/sub_story/game/audio/audio_14164fee0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1452f0250.h"
#include "americas/src/sub_story/game/audio/audio_145464d60.h"

int32_t sub_14164fb50(struct s_14164fb50_0 *a1, struct s_14164fb50_1 *a2)
{
    struct s_14164fb50_32 *r15;
    struct s_14164fb50_33 *r13;
    uint64_t rsi;
    uint32_t v1, v2, v4, v10;
    struct s_14164fb50_34 *v3;
    uint8_t v5, v6, v7, v8;
    uint16_t v9;
    struct s_14164fb50_32 *v11;
    struct s_14164fb50_35 *v12;
    uint128_t v13, v14, v15, v16, v19, v21, v22, v23;
    float v17, v24;
    struct s_144e409c0_0 *v18;
    uint64_t v20;
    uint128_t local_68;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2->f0x30_8 != 2) {
        return v1;
    }
    v2 = a2->f0x9c_32;
    if ((uint8_t)sub_14164fe90(2, v2) != 0) {
        return v1;
    }
    v3 = (struct s_14164fb50_34 *)sub_144dd7540(a1->f0x9c_32);
    if (v3 == NULL) {
        v4 = v2;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        v8 = 0;
    } else {
        v9 = v3->f0x10_32;
        if ((((uint8_t)v9 & 0x20) != 0 && v3->f0x898_64 != 0) || ((v9 >> 11) & 1 && v3->f0x8e8_64 != 0) || (v3->f0x565_8 & 2) != 0 || (v3->f0x55c_8 & 8) != 0) {
            return v1;
        }
        if ((int32_t)v3->f0x568_32 < 0) {
            return v1;
        }
        v5 = (v3->f0x56c_32 & 0x40080000) != 0;
        if ((uint8_t)sub_140803cf0(a2, v3->f0x5f0_32, 48) != 0) {
            if ((uint8_t)sub_1412212e0(a1, a2) != 0) {
                return v1;
            }
            v10 = a1->f0x9c_32;
            if ((uint8_t)sub_144da28f0(v10) == 0) {
                if ((uint8_t)sub_141557410(v3->f0x4e4_32) == 0) {
                    return v1;
                }
            } else {
                v11 = (struct s_14164fb50_32 *)sub_144d9f7c0(v10);
                if (v11 != NULL) {
                    v12 = (struct s_14164fb50_35 *)sub_144f46ef0(v11->f0x1d70_64, v11->f0x1d78_16);
                    if (v12->f0x8_16 == 0) {
                        r15 = v11;
                    } else {
                        r13 = (struct s_14164fb50_33 *)v12->f0x0_64;
                        if ((r13->f0x70_8 & 1) == 0) {
                            r15 = v11;
                        } else {
                            if (r13->f0x8_64 == (uint64_t)a2) {
                                return v1;
                            }
                            ((uint128_t (*)(FD_ANYARGS))sub_1452f0250)(__noarg, __noarg, 0,   &v13);
                            v14 = *(uint128_t *)((void *)a1 + 112);
                            v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v16 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
                            v17 = as_f32((uint32_t)v_shuffle64x2(v16, v16, 1, 2)) - r13->f0x58_f32;
                            if (!(v17 >= as_f32((uint32_t)v13) * 0.45f)) {
                                return v1;
                            }
                            if (!(as_f32((uint32_t)v13) * 0.65f >= v17)) {
                                return v1;
                            }
                            r15 = v11;
                        }
                    }
                }
            }
        }
        if ((v3->f0x56b_8 & 0x10) != 0) {
            v8 = 1;
        } else {
            if ((v3->f0x56e_8 & 0x40) != 0) {
                v6 = 1;
                v8 = 0;
                goto L_b15;
            }
            v8 = (v3->f0x14_8 & 2) >> 1;
        }
        v6 = 0;
    L_b15:
        v4 = a2->f0x9c_32;
        v7 = v3->f0x566_8 >> 7;
    }
    v18 = (struct s_144e409c0_0 *)sub_1450bb780(v4);
    if (v18 == NULL) {
        return v1;
    }
    sub_144e409c0(v18, &local_68);
    v19 = v_fmul32x4(local_68, *(uint128_u *)((void *)a2 + 80));
    v20 = sub_145464d60(a1->f0x9c_32);
    if ((v5 | v6 | ((uint8_t)v20 ^ 1)) == 0) {
        if ((uint8_t)sub_14164fee0(a1) == 0) {
            return ((uint64_t)&local_68 & 0xffffffffffffff00) | 1;
        }
        v20 = (uint32_t)v20;
    }
    v21 = v_shuffle32x4(v19, 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    if (((uint8_t)v20 & (-2.5f > as_f32((uint32_t)v23))) == 0) {
        if (v7 != 0) {
            v24 = 6.3f;
            return ((uint64_t)&local_68 & 0xffffffffffffff00) | (uint8_t)(v24 > as_f32((uint32_t)v23));
        }
        if (v6 != 0) {
            v24 = 1.0f;
            v23 = v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            return ((uint64_t)&local_68 & 0xffffffffffffff00) | (uint8_t)(v24 > as_f32((uint32_t)v23));
        }
        if (v5 != 0) {
            v24 = 0.2f;
            return ((uint64_t)&local_68 & 0xffffffffffffff00) | (uint8_t)(v24 > as_f32((uint32_t)v23));
        }
        if (v8 == 0) {
            v24 = 3.5f;
            return ((uint64_t)&local_68 & 0xffffffffffffff00) | (uint8_t)(v24 > as_f32((uint32_t)v23));
        }
        if ((uint8_t)v20 != 0) {
            v24 = 7.0f;
            return ((uint64_t)&local_68 & 0xffffffffffffff00) | (uint8_t)(v24 > as_f32((uint32_t)v23));
        }
        v24 = 6.3f;
        return ((uint64_t)&local_68 & 0xffffffffffffff00) | (uint8_t)(v24 > as_f32((uint32_t)v23));
    }
    return 0;
}
