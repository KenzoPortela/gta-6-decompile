#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1ca40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/scene/scene_1407393d0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141500bb0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1cda0.h"
#include "americas/src/sub_story/game/camera/camera_1430527d0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3820.h"
#include "americas/src/sub_story/game/peds/peds_1451a3890.h"

void sub_141b1ca40(uint32_t a1, struct s_141b1ca40_1 *a2, uint8_t a3)
{
    struct s_141b1ca40_32 *v1;
    uint32_t v2, v3, v10, v14, v16, v20, v25;
    void *v4, *v5, *v19, *v23;
    uint64_t v6, v11, v18, v22;
    struct s_141b1ca40_33 *v7;
    uint8_t v8, v9, v12, v13;
    struct s_141b1ca40_36 *v15;
    struct s_141b1ca40_34 *v17;
    struct s_141b1ca40_37 *v21;
    struct s_141b1ca40_35 *v24;

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = *(ptr_u *)&g_14abbe2e8;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return;
    }
    v5 = v4 + v2 * v1->f0x8_32;
    v6 = sub_14059ee00(v5);
    v7 = (struct s_141b1ca40_33 *)sub_144fa4cb0(*(uint64_u *)&g_14ab7f650, v5, 0);
    if (v7 == NULL) {
        v8 = v6;
        if (a3 != 0) {
            v9 = 0;
            goto L_b17;
        }
        v9 = 0;
    } else {
        v10 = v7->f0xa0_32;
        if ((v10 >> 8) & 1) {
            v11 = sub_14059ed10(v5);
            if ((uint8_t)v11 != 0) {
                v12 = 1;
                v9 = 0;
                goto L_b8;
            }
        }
        if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0) {
            v12 = (v10 >> 9) & 1;
            v9 = 0;
        } else {
            v12 = 0;
            v9 = 1;
        }
    L_b8:
        if ((uint8_t)v6 == 0) {
            v8 = (v7->f0xa4_8 & 0x20) >> 5;
        } else {
            v8 = 1;
        }
        if (a3 != 0) goto L_b17;
        if (v12 != 0) {
            v13 = 1;
            goto L_b19;
        }
    }
    v14 = *(uint32_u *)(v5 + 156);
    if ((uint8_t)sub_1451a3890(v14) != 0) {
        v15 = (struct s_141b1ca40_36 *)sub_1450da490(v14);
        sub_1407393d0(v15, 2, 1, 1);
        v16 = v15->f0x10_32;
        if (!((v16 >> 8) & 1)) {
            v15->f0x10_32 = v16 | 0x100;
            if ((v15->f0x28_64 | v15->f0x18_64) != 0) {
                ((fn_t)v15->f0x30_64)((void *)v15 + 24, 8);
            }
        }
    } else {
        v17 = (struct s_141b1ca40_34 *)sub_140651480(*(uint64_u *)&g_14ab56e30, v5, 33, 0, 1, 5);
        if (v17 != NULL) {
            v18 = v17->f0x70_64;
            v19 = (void *)(((uint64_t)v17 + 31) & 0xfffffffffffffff0);
            if (v18 != 0) {
                ((fn_t)v18)(v19);
            }
            if (v19 != NULL) {
                *(ptr_u *)(v19 + 8) = v5;
            }
            v17->f0x60_64 = (uint64_t)sub_143059c00;
            v17->f0x68_64 = (uint64_t)sub_1408d04c0;
            v17->f0x70_64 = (uint64_t)sub_140004380;
        }
    }
L_b17:
    if ((v8 | v9) != 1) {
        return;
    }
    v13 = 0;
L_b19:
    v20 = *(uint32_u *)(v5 + 156);
    if ((uint8_t)sub_1451a3820(v20) == 0) {
        v21 = (struct s_141b1ca40_37 *)sub_140651480(*(uint64_u *)&g_14ab56e30, v5, 34, 0, 1, 5);
        if (v21 == NULL) {
            return;
        }
        v22 = v21->f0x70_64;
        v23 = (void *)(((uint64_t)v21 + 31) & 0xfffffffffffffff0);
        if (v22 != 0) {
            ((fn_t)v22)(v23);
        }
        if (v23 != NULL) {
            *(uint64_u *)v23 = ((uint32_t)v13 << 16) | (v9 | (uint64_t)((uint32_t)v8 << 8));
            *(ptr_u *)(v23 + 8) = v5;
        }
        v21->f0x60_64 = (uint64_t)sub_143059c70;
        v21->f0x68_64 = (uint64_t)sub_1408d04c0;
        v21->f0x70_64 = (uint64_t)sub_140004380;
    } else {
        v24 = (struct s_141b1ca40_35 *)sub_140a0aa60(v20);
        if (v9 != 0) {
            v25 = v24->f0x180_32;
            if (!((v25 >> 16) & 1)) {
                v24->f0x180_32 = v25 | 0x10000;
                if ((v24->f0x198_64 | v24->f0x188_64) != 0) {
                    ((fn_t)v24->f0x1a0_64)((void *)v24 + 392, 16);
                }
            }
        }
        if (v8 != 0) {
            sub_141b1cda0(v24, 1);
        }
        if (v13 != 0) {
            sub_141500bb0(v24, 2, 1, 1, 0);
        }
    }
    return;
}
