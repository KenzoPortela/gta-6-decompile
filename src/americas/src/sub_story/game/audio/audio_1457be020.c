#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457be020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/task/ai_140c4c800.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/camera/camera_141bffae0.h"
#include "americas/src/sub_story/game/camera/camera_141bffbd0.h"
#include "americas/src/sub_story/game/system/system_141fd87b0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

void sub_1457be020(struct class_1463b0070 *a1, struct s_1457be020_1 *a2)
{
    uint64_t v1, v9, v11;
    uint32_t v2, v5, v8;
    struct s_1457be020_32 *v3;
    bool v4;
    struct s_1457be020_33 *v6;
    struct s_1457be020_34 *v7;
    struct s_141fd87b0_0 *v10;

    sub_144ecf9d0(a1);
    v1 = a1->f0x158_64;
    v2 = a1->f0x3a4_32;
    v3 = (struct s_1457be020_32 *)sub_141778ed0(v1, v2);
    v4 = v3 == NULL;
    if (v4) {
        v5 = v2;
    } else if ((uint8_t)sub_141778500(v1, v2) != 0) {
        VCALL(v3, 17)(v3, 1);
        v1 = a1->f0x158_64;
        v5 = a1->f0x3a4_32;
    } else {
        v5 = v2;
    }
    v6 = (struct s_1457be020_33 *)sub_141778eb0(v1, v5);
    if (v6 != NULL && (int8_t)v6->f0x14d_8 < 0) {
        v7 = (struct s_1457be020_34 *)sub_1450da490(a2->f0x9c_32);
        if (v7 != NULL) {
            v8 = v7->f0x14_32;
            if ((v8 >> 9) & 1) {
                v7->f0x14_32 = v8 & 0xfffffdff;
                if ((v7->f0x28_64 | v7->f0x18_64) != 0) {
                    ((fn_t)v7->f0x30_64)((void *)v7 + 24, 41);
                }
            }
        }
    }
    sub_14177cc60(a1);
    if (!v4) {
        sub_141bffae0(v3);
        if (a2->f0x30_8 == 3) {
            sub_141bffbd0(v3, a2->f0x9c_32, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 0, 0, 0, 0, 0);
            sub_141bffbd0(v3, a2->f0x9c_32, 0, 0, 1, 0, 0, 0, 0, 0);
        }
    }
    v9 = a1->f0x150_64;
    if ((v9 >> 39) & 1) {
        v10 = (struct s_141fd87b0_0 *)sub_1450f21c0(a2->f0x9c_32);
        if (v10 != NULL) {
            ((void (*)(FD_ANYARGS))sub_141fd87b0)(v10, 1);
            v9 = a1->f0x150_64;
        }
    }
    if (((uint8_t)v9 & 0x40) != 0) {
        if ((a1->f0x15a_8 & 0x20) == 0) {
            sub_1417807f0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 0, 0);
            a1->f0x15a_8 = a1->f0x15a_8 | 0x20;
            v9 = a1->f0x150_64;
        }
    }
    v11 = v9 | 0x2000000000;
    if ((v9 & 0x8000100000) != 0) {
        v11 = v11 & 0xffffff7fffefffff;
    }
    if ((v9 & 0xa000100000) != 0x2000000000) {
        a1->f0x150_64 = v11;
    }
    a1->f0x158_64 = a1->f0x158_64 & 0xffffbffffffffbff;
    ((struct s_144ecf9b0_16 * (*)(FD_ANYARGS))sub_144ecf9b0)(0, 0); return;
}
