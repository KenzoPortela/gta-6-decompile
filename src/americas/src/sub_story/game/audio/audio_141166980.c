#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141166980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2380.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/animation/animation_144f666d0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_14501bab0.h"
#include "americas/src/sub_story/game/task/ai_14501bb00.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd690.h"
#include "americas/src/sub_story/game/scene/scene_14537e520.h"
#include "americas/src/sub_story/game/frontend/frontend_145430cf0.h"

int32_t sub_141166980(struct s_141166980_0 *a1, struct s_141166980_1 *a2, uint8_t a3, uint32_t a4)
{
    uint32_t v1, v5, v15, v16, v19, v20;
    struct s_141166980_32 *v2;
    struct s_141166980_1 *v3;
    struct s_141166980_33 *v4;
    struct s_141166980_34 *v6;
    uint64_t v7, v14, v21;
    struct s_141166980_35 *v8;
    struct s_141166980_36 *v9;
    struct s_141166980_37 *v10;
    struct s_141166980_38 *v11;
    struct s_14014da20_0 *v12;
    uint8_t v13;
    struct s_141166980_39 *v17;
    float v18;
    struct s_141166980_40 *v22;

    v1 = a1->f0x9c_32;
    v2 = (struct s_141166980_32 *)sub_144da6540(v1);
    if (v2 == NULL) {
        v3 = a2;
    } else {
        v4 = (struct s_141166980_33 *)v2->f0x10a0_64;
        if (v4 == NULL) {
            v3 = a2;
        } else {
            v5 = *(uint32_u *)&g_14abbef40;
            if ((uint32_t)sub_144dc06d0(v4->f0x3d74_32, v5) < 750) {
                return 214;
            }
            v3 = (struct s_141166980_1 *)(uint64_t)v5;
        }
    }
    v6 = (struct s_141166980_34 *)sub_144fa1860(v1);
    if (v6 != NULL) {
        v7 = v6->f0xe40_64;
        if (((uint8_t)v7 & 0x20) != 0) {
            return 204;
        }
        if (((uint8_t)v7 & 8) != 0) {
            return 245;
        }
        if ((v7 & 0x40000000010) != 0 || (v6->f0xe49_8 & 8) != 0) {
            return 205;
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404f5760)(v1, 16)   != 0) {
            return 768;
        }
        v3 = (struct s_141166980_1 *)__clobbered_rdx;
    }
    v8 = (struct s_141166980_35 *)sub_144d9f7c0(v1);
    if (v8 != NULL) {
        if ((uint8_t)sub_14537e520(v8->f0x6e68_64) != 0) {
            return 650;
        }
        v3 = (struct s_141166980_1 *)__clobbered_rdx;
    }
    v9 = (struct s_141166980_36 *)sub_144da6540(v1);
    if (v9 == NULL) {
        sub_144edd090(a1, ((uint64_t)v3 & 0xffffffffffffff00) | 1, 1);
    } else {
        v10 = (struct s_141166980_37 *)v9->f0x10a8_64;
        if ((uint8_t)sub_144edd090(a1, ((uint64_t)v3 & 0xffffffffffffff00) | 1, 1) != 0 && v10 != NULL && (int8_t)v10->f0xcb2_8 <= -1) {
            return 56;
        }
    }
    v11 = (struct s_141166980_38 *)sub_144da6540(a1->f0x9c_32);
    if (v11 != NULL) {
        v12 = (struct s_14014da20_0 *)v11->f0x10e8_64;
        if (v12 != NULL) {
            if ((uint8_t)sub_14501bab0(v12, 0, a4) != 0) {
                if (sub_14501bb00(v12, 0, 0) != 0) {
                    return 266;
                }
            }
        }
    }
    v13 = a2->f0x30_8;
    if (v13 != 2) {
        if (v13 == 3) {
            v14 = sub_144ef6280(a2->f0x9c_32);
            if (v14 != 0) {
                if ((*(uint8_t *)(v14 + 59) & 2) != 0 || (*(uint8_t *)(v14 + 199) & 2) != 0) {
                    return 201;
                }
            }
        }
        v15 = a1->f0x9c_32;
    } else {
        if ((uint8_t)sub_145430cf0(a2, 18) != 0) {
            return 202;
        }
        v16 = a1->f0x9c_32;
        v17 = (struct s_141166980_39 *)sub_144dd1230(v16);
        if (v17 == NULL) {
            v15 = v16;
        } else {
            v18 = v17->f0x44_f32;
            if (v18 == 1.0f) {
                return 948;
            }
            v15 = v16;
        }
    }
    if ((uint8_t)sub_141166ce0(v15) == 0) {
        return 122;
    }
    if ((uint8_t)sub_141166d30(v15) != 0) {
        return 559;
    }
    if ((uint8_t)sub_1406ceb60(v15) != 0) {
        return 642;
    }
    if ((uint8_t)sub_1403d2590() != 0) {
        return 565;
    }
    v19 = a1->f0x9c_32;
    if ((uint8_t)sub_144eb1320(v19) != 0) {
        return 325;
    }
    if (a3 == 0) {
        return 1;
    }
    if ((uint8_t)sub_14096afd0(v19, a2) != 0) {
        if ((uint8_t)sub_14096b8d0(a1, a2, 1) == 0) {
            return 652;
        }
    }
    v20 = a1->f0x9c_32;
    v21 = sub_144da10f0(v20);
    if (v21 == 0) {
        return 65;
    }
    if ((uint32_t)sub_144e92640(v21 + 848, 16) == -1) {
        return 65;
    }
    v22 = (struct s_141166980_40 *)((void * (*)(FD_ANYARGS))sub_144eda820)(v20, 16);
    if (v22 != NULL && (v22->f0x12_8 & 0xc0) != 0) {
        return 880;
    }
    return 1;
}

int32_t sub_141166ce0(uint32_t a1)
{
    uint64_t rsi;
    struct s_141166ce0_32 *v1;
    uint64_t v2;
    struct s_1413c4920_0 *v3;

    v1 = (struct s_141166ce0_32 *)sub_144da10f0(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (struct s_1413c4920_0 *)sub_1452dd690(v1->f0x650_64);
    if (v3 != NULL) {
        if ((uint8_t)sub_1413c4920(v3, 0, 1, 1) != 0) {
            return 0;
        }
        v2 = 0;
    }
    return (v2 & 0xffffffffffffff00) | 1;
}

int32_t sub_141166d30(uint32_t a1)
{
    struct s_141166d30_32 *v1;
    struct s_141166d30_33 *v2;
    struct s_141166d30_34 *v3;
    uint32_t v4;

    v1 = (struct s_141166d30_32 *)sub_144e23bb0(a1);
    if (v1 == NULL || v1->f0x210_32 != 2) {
        return 0;
    }
    v2 = (struct s_141166d30_33 *)sub_145130f70(v1, 0);
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x5b_8 & 0x40) == 0) {
        return 0;
    }
    v3 = (struct s_141166d30_34 *)sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | v2->f0x1c_8, v2->f0x20_64);
    if (v3 == NULL) {
        return 0;
    }
    if (v3->f0x30_8 == 2) {
        if ((uint8_t)sub_144f666d0(v3->f0x9c_32) != 0) {
            v4 = v1->f0x10_32;
            if (((uint8_t)v4 & 3) != 0) {
                return 1;
            }
            return (v4 & 4) >> 2;
        }
    }
    return 0;
}
