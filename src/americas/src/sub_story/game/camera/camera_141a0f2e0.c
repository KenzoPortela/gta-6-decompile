#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141a0f2e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/audio/audio_1412a85c0.h"
#include "americas/src/sub_story/game/peds/peds_141a0f640.h"
#include "americas/src/sub_story/game/streaming/streaming_141ac5270.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

void sub_141a0f2e0(struct s_141a0f2e0_0 *a1, struct s_141a0f2e0_1 *a2)
{
    struct s_141a0f2e0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v10, v11, v12, v13, v15;
    float v8;
    struct s_141a0f2e0_33 *v9;
    struct s_141a0f2e0_34 *v14;

    if (a2 == NULL) {
        a2 = (struct s_141a0f2e0_1 *)sub_144fa4cb0(*(uint64_u *)&g_14ab7f650, a1, 0);
        if (a2 == NULL) {
            return;
        }
    }
    v1 = (struct s_141a0f2e0_32 *)sub_1450da490(a1->f0x9c_32);
    if (v1 == NULL) {
        if (a2->f0x40_32 != 0) {
            v1 = (struct s_141a0f2e0_32 *)sub_1412a85c0(*(uint64_u *)&g_14ab56e30, a1);
            if (v1 != NULL) {
                v2 = v1->f0xa60_32;
                v3 = a2->f0x40_32;
                goto L_b47;
            }
        }
        if (a2->f0x58_32 != 0) {
            v1 = (struct s_141a0f2e0_32 *)sub_1412a85c0(*(uint64_u *)&g_14ab56e30, a1);
            if (v1 != NULL) {
                v4 = v1->f0xa78_32;
                v5 = a2->f0x58_32;
                goto L_b31;
            }
        }
        v1 = NULL;
        goto L_b7;
    }
    if (v1->f0xa60_32 == 0) {
        v6 = a2->f0x40_32;
        if (v6 == 0) goto L_b5;
        v2 = 0;
        v3 = v6;
    L_b47:
        if (v2 != v3) {
            v1->f0xa60_32 = v3;
        }
    }
L_b5:
    if (v1->f0xa78_32 == 0) {
        v7 = a2->f0x58_32;
        if (v7 == 0) goto L_b7;
        v4 = 0;
        v5 = v7;
    L_b31:
        if (v4 != v5) {
            v1->f0xa78_32 = v5;
        }
    }
L_b7:
    v8 = a2->f0xe8_f32;
    if (v8 > 0.0f) {
        if (v1 == NULL) {
            v1 = (struct s_141a0f2e0_32 *)sub_1412a85c0(*(uint64_u *)&g_14ab56e30, a1);
            if (v1 == NULL) {
                v9 = (void *)a2 + 160;
                if ((int8_t)a2->f0xa2_8 < 0) goto L_b59;
                v1 = NULL;
                goto L_b9;
            }
            v10 = a2->f0xe8_32;
        } else {
            v10 = as_u32(v8);
        }
        v1->f0xd84_32 = v10;
    }
    v9 = (void *)a2 + 160;
    if ((int8_t)a2->f0xa2_8 < 0) {
        if (v1 == NULL) {
        L_b59:
            v1 = (struct s_141a0f2e0_32 *)sub_1412a85c0(*(uint64_u *)&g_14ab56e30, a1);
            if (v1 == NULL) goto L_b9;
        }
        v11 = v1->f0x10_32;
        if (!((v11 >> 13) & 1)) {
            v1->f0x10_32 = v11 | 0x2000;
            if ((v1->f0x28_64 | v1->f0x18_64) != 0) {
                ((fn_t)v1->f0x30_64)((void *)v1 + 24, 13);
            }
        }
    }
L_b9:
    if ((v9->f0x0_8 & 4) != 0 || a1->f0x30_8 != 4) {
        if (v1 == NULL) {
            v1 = (struct s_141a0f2e0_32 *)sub_1412a85c0(*(uint64_u *)&g_14ab56e30, a1);
            if (v1 == NULL) {
                if ((int32_t)v9->f0x0_32 < 0 || a1->f0x30_8 != 4) goto L_b55;
                goto L_b13;
            }
        }
        v12 = v1->f0x10_32;
        if (!((v12 >> 16) & 1)) {
            v1->f0x10_32 = v12 | 0x10000;
            if ((v1->f0x28_64 | v1->f0x18_64) != 0) {
                ((fn_t)v1->f0x30_64)((void *)v1 + 24, 16);
            }
        }
    }
    if ((int32_t)v9->f0x0_32 < 0 || a1->f0x30_8 != 4) {
        if (v1 == NULL) {
        L_b55:
            v1 = (struct s_141a0f2e0_32 *)sub_1412a85c0(*(uint64_u *)&g_14ab56e30, a1);
            if (v1 == NULL) goto L_b13;
        }
        v13 = v1->f0x10_32;
        if (!((v13 >> 18) & 1)) {
            v1->f0x10_32 = v13 | 0x40000;
            if ((v1->f0x28_64 | v1->f0x18_64) != 0) {
                ((fn_t)v1->f0x30_64)((void *)v1 + 24, 18);
            }
        }
    }
L_b13:
    if ((v9->f0x3_8 & 1) != 0) {
        v14 = (struct s_141a0f2e0_34 *)sub_140a0aa60(a1->f0x9c_32);
        if (v14 == NULL) {
            v14 = (struct s_141a0f2e0_34 *)sub_141ac5270(*(uint64_u *)&g_14ab56e30, a1);
            if (v14 == NULL) goto L_b14;
        }
        v15 = v14->f0x180_32;
        if (((uint8_t)v15 & 0x40) == 0) {
            v14->f0x180_32 = v15 | 0x40;
            if ((v14->f0x198_64 | v14->f0x188_64) != 0) {
                ((fn_t)v14->f0x1a0_64)((void *)v14 + 392, 6);
            }
        }
    }
L_b14:
    if ((v9->f0x0_8 & 2) == 0 || a1->f0x30_8 != 4) {
        return;
    }
    sub_141a0f640(a1, 1, 1, 0, 0);
    return;
}
