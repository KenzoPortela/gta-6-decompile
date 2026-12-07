#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1440cf670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/animation/animation_1410ff3c0.h"
#include "americas/src/sub_story/game/scene/scene_1440cff20.h"
#include "americas/src/sub_story/game/scene/scene_144f7c470.h"

void sub_1440cf670(struct s_1440cf670_0 *a1)
{
    uint32_t v1, v4, v5, v10, v11, v12, v14, v15;
    uint64_t v2, v13, v17;
    struct s_1440cf670_32 *v3;
    void *v6, *v7, *v8, *v18;
    struct s_1440cf670_33 *v9;
    struct s_1440cf670_34 *v16;

    v1 = a1->f0x4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v6 + (uint32_t)v2 * v3->f0x8_32;
    v8 = v7 + 156;
    v9 = (struct s_1440cf670_33 *)sub_140a0aa60(*(uint32_u *)v8);
    if (v9 != NULL) {
        v9->f0x2d0_32 = 0xffffffff;
        v10 = v9->f0x180_32;
        if (((uint8_t)v10 & 1) != 0) {
            v11 = v10;
        } else {
            v12 = v10 | 1;
            v9->f0x180_32 = v12;
            v13 = v9->f0x198_64 | v9->f0x188_64;
            if (v13 == 0) {
                v11 = v12;
            } else {
                ((fn_t)v9->f0x1a0_64)((void *)v9 + 392, 0, v13);
                v11 = v9->f0x180_32;
            }
        }
        if (((uint8_t)v11 & 2) != 0) {
            v9->f0x180_32 = v11 & 0xfffffffd;
            if ((v9->f0x198_64 | v9->f0x188_64) != 0) {
                ((fn_t)v9->f0x1a0_64)((void *)v9 + 392, 1);
            }
        }
    }
    v14 = *(uint32_u *)v8;
    v15 = a1->f0x0_32;
    if ((uint8_t)sub_144f7c470(v14) != 0) {
        sub_1410ff3c0(sub_140890620(v14), v15, 1, 0); return;
    }
    v16 = (struct s_1440cf670_34 *)sub_140651480(*(uint64_u *)&g_14ab56e30, v7, 14, 0, 1, 5);
    if (v16 == NULL) {
        return;
    }
    v17 = v16->f0x70_64;
    v18 = (void *)(((uint64_t)v16 + 31) & 0xfffffffffffffff0);
    if (v17 != 0) {
        ((fn_t)v17)(v18);
    }
    if (v18 != NULL) {
        *(uint32_u *)v18 = v15;
        *(ptr_u *)(v18 + 8) = v7;
    }
    v16->f0x60_64 = (uint64_t)sub_1440cff20;
    v16->f0x68_64 = (uint64_t)sub_1408d04c0;
    v16->f0x70_64 = (uint64_t)sub_140004380;
    return;
}
