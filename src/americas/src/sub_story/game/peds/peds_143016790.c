#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143016790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/network/network_141967a40.h"
#include "americas/src/sub_story/game/peds/peds_141feee00.h"
#include "americas/src/sub_story/game/scene/scene_14213b5b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/peds/peds_1430169b0.h"
#include "americas/src/sub_story/game/peds/peds_143016a10.h"
#include "americas/src/sub_story/game/peds/peds_143016a40.h"
#include "americas/src/sub_story/game/task/ai_14373b720.h"
#include "americas/src/sub_story/game/audio/audio_1440c9490.h"
#include "americas/src/sub_story/game/script/script_144fc0db0.h"
#include "americas/src/sub_story/game/streaming/streaming_145000130.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3890.h"

void sub_143016790(struct s_143016790_0 *a1, struct s_143016790_1 *a2, void *a3, uint64_t a4)
{
    uint32_t v1, v6, v8;
    struct s_143016790_33 *v2;
    uint64_t v3, v10;
    void *v4, *v11;
    struct s_143016790_32 *v5;
    uint8_t v7;
    struct s_143016790_34 *v9;
    struct s_1440c9490_0 *v12;
    uint8_t local_80[32];
    uint8_t local_60[33];

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return;
    }
    if ((uint8_t)sub_144fc0db0(a2, a1) == 0) {
        return;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_145000130(v1) == 0) {
        v2 = (struct s_143016790_33 *)sub_140651480(*(uint64_u *)&g_14ab56e30, a1, 30, 0, 1, 5);
        if (v2 != NULL) {
            v3 = v2->f0x70_64;
            v4 = (void *)(((uint64_t)v2 + 31) & 0xfffffffffffffff0);
            if (v3 != 0) {
                ((fn_t)v3)(v4);
            }
            if (v4 != NULL) {
                *(ptr_u *)(v4 + 8) = a1;
            }
            v2->f0x60_64 = (uint64_t)sub_1430169b0;
            v2->f0x68_64 = (uint64_t)sub_1408d04c0;
            v2->f0x70_64 = (uint64_t)sub_140004380;
        }
    } else {
        v5 = (struct s_143016790_32 *)sub_141967a40(v1);
        v6 = v5->f0xe0_32;
        if (((uint8_t)v6 & 8) == 0) {
            v5->f0xe0_32 = v6 | 8;
            if ((v5->f0xf8_64 | v5->f0xe8_64) != 0) {
                ((fn_t)v5->f0x100_64)((void *)v5 + 232, 3);
            }
        }
    }
    v7 = (uint8_t)sub_141feee00(a2, a1);
    if (v7 != 0) {
        v8 = a2->f0x9c_32;
        if ((uint8_t)sub_1451a3890(v8) == 0) {
            v9 = (struct s_143016790_34 *)sub_140651480(*(uint64_u *)&g_14ab56e30, a2, 33, 0, 1, 5);
            if (v9 != NULL) {
                v10 = v9->f0x70_64;
                v11 = (void *)(((uint64_t)v9 + 31) & 0xfffffffffffffff0);
                if (v10 != 0) {
                    ((fn_t)v10)(v11);
                }
                if (v11 != NULL) {
                    *(ptr_u *)(v11 + 8) = a2;
                }
                v9->f0x60_64 = (uint64_t)sub_143016a10;
                v9->f0x68_64 = (uint64_t)sub_1408d04c0;
                v9->f0x70_64 = (uint64_t)sub_140004380;
            }
        } else {
            v12 = (struct s_1440c9490_0 *)sub_1450da490(v8);
            sub_1440c9490(v12, *(uint32_u *)&g_14abbef40);
        }
    }
    *(ptr_u *)local_80 = local_60;
    *(ptr_u *)&local_80[8] = (void *)sub_143016a40;
    *(ptr_u *)local_60 = a1;
    *(ptr_u *)&local_60[8] = a2;
    *(ptr_u *)&local_60[16] = a3;
    *(uint64_u *)&local_60[24] = a4;
    *(ptr_u *)&local_80[16] = (void *)sub_1422e66b0;
    *(uint8_t *)&local_60[32] = v7;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_80);
    return;
}
