#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b7a470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_14040c660.h"
#include "americas/src/sub_story/game/system/system_140b15d70.h"
#include "americas/src/sub_story/game/physics/physics_144677fb0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/renderer/renderer_145304df0.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"

int32_t sub_140b7a470(struct class_14665a9a0 *a1, struct s_140b7a470_1 *a2)
{
    uint32_t v1;
    struct s_140b7a470_32 *v2;
    struct s_140b7a470_33 *v3;
    struct s_140b7a470_36 *v4, *v9;
    uint8_t v5;
    struct s_140b7a470_34 *v6;
    struct s_140b7a470_35 *v7;
    struct s_140b7a470_37 *v8;
    struct s_140b7a470_38 *v10;
    uint64_t v11, v12;

    sub_140b7a560(a1);
    sub_140b7a580(a1, a2);
    v1 = a2->f0x9c_32;
    v2 = (struct s_140b7a470_32 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return 2;
    }
    v3 = (struct s_140b7a470_33 *)sub_1450e1520(v1);
    if (v3 == NULL) {
        v4 = (struct s_140b7a470_36 *)__clobbered_rcx;
        v5 = 0;
    } else {
        v6 = (struct s_140b7a470_34 *)v3->f0x88_64;
        if (v6 == NULL) {
            v4 = NULL;
        } else {
            v7 = (struct s_140b7a470_35 *)v6->f0x20_64;
            if (v7 == NULL) {
                v4 = NULL;
            } else {
                v4 = (struct s_140b7a470_36 *)v7->f0x28_64;
            }
        }
        v8 = (struct s_140b7a470_37 *)v3->f0x90_64;
        if (v8 == NULL) {
            v9 = NULL;
        } else {
            v10 = (struct s_140b7a470_38 *)v8->f0x20_64;
            if (v10 == NULL) {
                v9 = NULL;
            } else {
                v9 = (struct s_140b7a470_36 *)v10->f0x28_64;
            }
        }
        if (v4 == NULL) {
            if (v9 != NULL) {
                v4 = v9;
                v5 = *(uint8_t *)(v9->f0x10_64 + 842) >> 7;
            } else {
                v4 = v9;
                v5 = 0;
            }
        } else {
            v5 = *(uint8_t *)(v4->f0x10_64 + 842) >> 7;
        }
    }
    v11 = sub_144f87190(((uint64_t)v4 & 0xffffffffffffff00) | v2->f0xf45_8, 0);
    v12 = sub_145304df0(a2, 1, 100);
    if ((v5 != 0 && ((uint8_t)v11 | (uint8_t)v12) != 0) || (a1->f0x12a_8 & 0x40) != 0) {
        return 3;
    }
    return 2;
}

void sub_140b7a560(struct s_140b7a560_0 *a1)
{
    a1->f0x5cc_32 = (uint32_t)sub_140b7a690(a1);
    return;
}

void sub_140b7a580(struct class_14665a9a0 *a1, struct s_140b15d70_2 *a2)
{
    uint32_t v1, v2, v3, v4, v6, v10, v11;
    float v5, v7, v9, v12;
    bool v8;
    uint8_t v13;
    uint8_t local_30[29];

    sub_140b15d70(a1, local_30, a2);
    if (((uint32_t)a1->f0x12a_16 & 0x110) != 0) {
        v1 = 1;
    } else {
        v2 = *(uint32_u *)&local_30[4];
        if (v2 == 3) {
            v1 = 3;
        } else {
            v1 = (uint8_t)sub_144677fb0(a1) != 0 ? 3 : v2;
        }
    }
    v3 = *(uint32_u *)local_30;
    if (v3 != a1->f0x140_32) {
        a1->f0x140_32 = v3;
    }
    if (v1 != a1->f0x158_32) {
        a1->f0x158_32 = v1;
    }
    v4 = *(uint32_u *)&local_30[8];
    if (v4 != a1->f0x170_32) {
        a1->f0x170_32 = v4;
    }
    v5 = *(float_u *)&local_30[12];
    v6 = *(uint32_u *)&local_30[24];
    v7 = a1->f0x188_f32;
    v8 = f32_unordered(v5, v7);
    if (f32_lessgreater(v5, v7)) {
        v9 = *(float_u *)&local_30[16];
        v10 = *(uint32_u *)&local_30[20];
    } else if (v8) {
        v9 = *(float_u *)&local_30[16];
        v10 = *(uint32_u *)&local_30[20];
    } else if (v6 != a1->f0x194_32) {
        v9 = *(float_u *)&local_30[16];
        v10 = *(uint32_u *)&local_30[20];
    } else {
        v11 = *(uint32_u *)&local_30[20];
        if (v11 != a1->f0x190_32) {
            v9 = *(float_u *)&local_30[16];
            v10 = *(uint32_u *)&local_30[20];
        } else {
            v9 = *(float_u *)&local_30[16];
            v12 = a1->f0x18c_f32;
            if (f32_lessgreater(v9, v12)) {
                v10 = v11;
            } else {
                if (!f32_unordered(v9, v12)) goto L_140b7a661;
                v10 = v11;
            }
        }
    }
    a1->f0x188_f32 = v5;
    a1->f0x18c_f32 = v9;
    a1->f0x194_32 = v6;
    a1->f0x190_32 = v10;
L_140b7a661:
    v13 = *(uint8_t *)&local_30[28];
    if (a1->f0x1a8_8 != v13) {
        a1->f0x1a8_8 = v13;
    }
    if (v3 != 2) {
        a1->f0x6a0_32 = 0;
    }
    return;
}

float sub_140b7a690(struct s_140b7a690_0 *a1)
{
    uint32_t v1, v4, v5, v12, v17;
    uint64_t v2, v6, v8;
    struct s_140b7a690_32 *v3;
    struct s_140b7a690_33 *v7;
    struct s_1451d0260_0 *v9;
    struct s_140b7a690_34 *v10;
    struct s_140b7a690_35 *v11, *v16;
    struct s_140b7a690_36 *v13;
    struct s_140b7a690_37 *v14;
    float v15;
    struct s_140b7a690_38 *v18;
    struct s_140b7a690_39 *v19;

    v1 = a1->f0x598_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0.0f;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return 0.0f;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0.0f;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0.0f;
    }
    v6 = v3->f0x0_64;
    if (v6 == 0) {
        return 0.0f;
    }
    v7 = (struct s_140b7a690_33 *)a1->f0x10_64;
    if (v7 == NULL) {
        return 0.0f;
    }
    v8 = (uint32_t)v2 * v3->f0x8_32;
    v9 = (struct s_1451d0260_0 *)sub_145311f50(v7->f0x9c_32);
    if (v9 == NULL) {
        return 0.0f;
    }
    v10 = (struct s_140b7a690_34 *)sub_1451d0260(v9, v6 + v8);
    if (v10 == NULL) {
        return 0.0f;
    }
    if ((a1->f0x128_8 & 8) != 0) {
        v11 = (struct s_140b7a690_35 *)v10->f0x0_64;
        if (v11 != NULL) {
            v12 = v11->f0xc_32;
            v13 = (struct s_140b7a690_36 *)sub_144ed0b20(v12);
            if (v13 != NULL && (v13->f0x214_8 & 0x40) != 0) {
                v14 = (struct s_140b7a690_37 *)sub_144ed0b20(v12);
                if (v14 == NULL || (v14->f0x215_8 & 2) != 0) {
                    v15 = 0.0f;
                } else {
                    v15 = (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - v14->f0x1a8_32) * 0.001f;
                }
                if (*(float_u *)&g_149e44738 > v15) {
                    return 0.0f;
                }
            }
        }
    }
    if ((v10->f0x8b_8 & 0x40) != 0) {
        return 0.0f;
    }
    v16 = (struct s_140b7a690_35 *)v10->f0x0_64;
    if (v16 == NULL) {
        return 0.0f;
    }
    v17 = v16->f0xc_32;
    v18 = (struct s_140b7a690_38 *)sub_144ed0b20(v17);
    if (v18 == NULL || (v18->f0x215_8 & 2) == 0 || (int32_t)v18->f0x208_32 >= 3) {
        v19 = (struct s_140b7a690_39 *)sub_144ed0b20(v17);
        if (v19 == NULL || (v19->f0x215_8 & 2) != 0) {
            return 0.0f;
        }
        return (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - v19->f0x1a8_32) * 0.001f;
    }
    return 0.0f;
}
