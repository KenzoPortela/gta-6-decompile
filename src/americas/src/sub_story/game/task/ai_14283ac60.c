#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14283ac60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403097b0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/camera/camera_14097cf10.h"
#include "americas/src/sub_story/game/stats/stats_1409c93d0.h"
#include "americas/src/sub_story/game/control/control_140bb83a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141416f80.h"
#include "americas/src/sub_story/game/renderer/renderer_1418064e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418175e0.h"
#include "americas/src/sub_story/game/peds/peds_142db1070.h"
#include "americas/src/sub_story/game/peds/peds_1440b0530.h"
#include "americas/src/sub_story/game/camera/camera_1440f2be0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1458f7650.h"

void sub_14283ac60(struct s_14283ac60_0 *a1)
{
    struct s_14283ac60_33 *v1, *v8;
    uint32_t v2, v4, v9, v12, v15, v16, v17, v18;
    struct s_1458f7850_0 *v3;
    struct s_14283ac60_34 *v5;
    struct s_14283ac60_35 *v6;
    struct s_140bb87a0_0 *v7;
    uint8_t v10, v13, v20;
    struct s_14283ac60_36 *v11;
    struct s_14283ac60_37 *v14;
    struct s_14283ac60_39 *v19;
    struct s_14283ac60_40 *v21;
    struct s_14283ac60_42 *v22;
    struct s_14283ac60_44 *v23;
    struct s_14283ac60_45 *v24;
    uint8_t local_44[17];

    v1 = (struct s_14283ac60_33 *)a1->f0x268_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1458f7850_0 *)sub_1450dbe50(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        sub_142db1070(v3);
        v4 = v1->f0x9c_32;
    }
    v5 = (struct s_14283ac60_34 *)sub_144da6540(v4);
    if (v5 != NULL && v5->f0x10c8_64 != 0) {
        sub_1418064e0(a1->f0x268_64, 1, 1);
    }
    v6 = (struct s_14283ac60_35 *)sub_144fc0880(a1->f0x268_64);
    v7 = (struct s_140bb87a0_0 *)sub_144da6540(v1->f0x9c_32);
    sub_140bb87a0(v7);
    if (v6 != NULL) {
        v8 = (struct s_14283ac60_33 *)a1->f0x268_64;
        if (v8 == NULL) {
            v9 = 0x1ffff;
        } else {
            v10 = v8->f0x30_8;
            v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3));
            v12 = (uint32_t)(((uint64_t)v8 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
            v9 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
        }
        v13 = v6->f0x30_8;
        v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3));
        v15 = (uint32_t)(((uint64_t)v6 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        v16 = (((uint32_t)v13 & 0x1f) << 17) | v15;
        v17 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
        v18 = v16 | v17;
        v19 = (struct s_14283ac60_39 *)sub_144fc0920(v6->f0x9c_32);
        v20 = 2;
        if (v19 != NULL) {
            v21 = (struct s_14283ac60_40 *)sub_1440b1240(v19->f0x14_32, v19->f0x18_64, a1->f0x268_64);
            if (v21 != NULL) {
                v20 = v21->f0x25_8;
            }
        }
        *(uint32_u *)local_44 = v9;
        *(uint32_u *)&local_44[4] = v18;
        *(uint32_u *)&local_44[8] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            *(uint8_t *)&local_44[12] = v20;
            if (v22->f0x8_8 == 0) {
                sub_1455db994();
            }
        } else {
            *(uint8_t *)&local_44[12] = v20;
        }
        *(uint32_u *)&local_44[13] = 0x1000100;
        sub_1418175e0(local_44);
    }
    sub_1440f2be0(*(uint64_u *)(sub_144da6540(v1->f0x9c_32) + 4224));
    v23 = (struct s_14283ac60_44 *)sub_1409c93d0(v1->f0x9c_32);
    if (v23 != NULL) {
        v23->f0x144_32 = 0;
    }
    a1->f0x3fc_32 = 0;
    sub_14014fb70(v1, 1);
    v24 = (struct s_14283ac60_45 *)sub_1452da260(v1);
    if (v24 != NULL) {
        v24->f0x1730_32 = 0x3f800000;
        v24->f0x15cb_8 = v24->f0x15cb_8 | 0x20;
    }
    a1->f0xf6a_8 = a1->f0xf6a_8 & 0xfb;
    a1->f0xc0c_32 = *(uint32_u *)&g_14a9ada98;
    return;
}
