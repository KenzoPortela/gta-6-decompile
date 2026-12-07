#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd5fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/stats/stats_140b4a300.h"
#include "americas/src/sub_story/game/control/control_140bb83a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141525020.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/peds/peds_142db3a90.h"
#include "americas/src/sub_story/game/peds/peds_142db3ad0.h"
#include "americas/src/sub_story/game/scene/scene_143c8ba00.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e29d60.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/camera/camera_14515c160.h"
#include "americas/src/sub_story/game/system/system_145b37d70.h"
#include "americas/src/sub_story/game/animation/animation_145bab980.h"
#include "americas/src/sub_story/game/task/ai_145d0e400.h"
#include "americas/src/sub_story/game/audio/audio_145d0e470.h"
#include "americas/src/sub_story/game/audio/audio_145d0e4d0.h"
#include "americas/src/sub_story/game/audio/audio_145d0e550.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0e5d0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0e650.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0e6d0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0e750.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0e7d0.h"
#include "americas/src/sub_story/game/peds/peds_145d0e850.h"
#include "americas/src/sub_story/game/renderer/renderer_145dac690.h"

void sub_141dd5fa0(struct s_141dd5fa0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v8, v10, v17, v19;
    struct s_141dd5fa0_32 *v2;
    uint8_t v3, v4, v5, v6, v7, v14, v22;
    struct s_145bab980_0 *v9;
    struct s_145d0e470_0 *v11;
    struct s_141dd5fa0_33 *v12;
    struct s_141dd5fa0_34 *v13;
    uint64_t v15, v16;
    struct s_141dd5fa0_35 *v18;
    struct s_143c8ba00_0 *v20;
    struct s_141525020_0 *v21;
    struct s_14052a0c0_0 *v23;
    uint8_t local_70[40];
    uint64_t local_48;

    v1 = a1->f0x9c_32;
    *(uint64_u *)&local_70[32] = sub_144fa1860(v1);
    v2 = (struct s_141dd5fa0_32 *)sub_140bb8540(v1);
    v3 = v2->f0x2b_8;
    v4 = *(uint8_t *)a2;
    v5 = (v3 & 2) >> 1;
    v6 = (v4 & 2) >> 1;
    v7 = (v3 ^ 1) & v5;
    sub_140b4af50(v2, v4 & 1);
    sub_140b4af80(v2, (*(uint8_t *)a2 & 2) >> 1);
    if (v5 != v6) {
        v8 = a1->f0x9c_32;
        v9 = (struct s_145bab980_0 *)sub_1404dd490(v8);
        if (v9 != NULL) {
            sub_145bab980(v9, v5, v6);
            v10 = a1->f0x9c_32;
        } else {
            v10 = v8;
        }
        v11 = (struct s_145d0e470_0 *)sub_144dd7540(v10);
        if (v11 != NULL) {
            sub_145d0e470(v11, v6);
        }
        v12 = *(ptr_u *)&local_70[32];
        if (v12 != NULL) {
            sub_145b37d70(v12->f0x8_64, v5, v6);
        }
        v13 = (struct s_141dd5fa0_34 *)sub_145049640(a1->f0x9c_32);
        if (v13 != NULL) {
            sub_142b81a20(v13->f0x8_64, a3);
        }
        sub_140b4b0e0(v2);
    }
    v14 = *(uint8_t *)a2;
    if (v7 != ((v14 ^ 1) & ((v14 & 2) >> 1))) {
        if (v7 == 0) {
            local_48 = (uint64_t)a1;
            *(ptr_u *)local_70 = &local_48;
            *(ptr_u *)&local_70[8] = (void *)sub_142db3ad0;
            *(ptr_u *)&local_70[16] = (void *)sub_1401167b0;
            v15 = (uint64_t)sub_140004380;
            v16 = (uint64_t)local_70;
        } else {
            local_48 = (uint64_t)a1;
            *(ptr_u *)local_70 = &local_48;
            *(ptr_u *)&local_70[8] = (void *)sub_142db3a90;
            *(ptr_u *)&local_70[16] = (void *)sub_1401167b0;
            v15 = (uint64_t)sub_140004380;
            v16 = (uint64_t)local_70;
        }
        *(uint64_u *)(v16 + 24) = v15;
        sub_1402e5b80(4, v16);
    }
    v17 = a1->f0x9c_32;
    v18 = (struct s_141dd5fa0_35 *)sub_144d9f7c0(v17);
    if (v18 != NULL) {
        sub_145dac690(v18->f0x8_64, v6);
        v19 = a1->f0x9c_32;
    } else {
        v19 = v17;
    }
    v20 = (struct s_143c8ba00_0 *)sub_144eda700(v19);
    if (v20 != NULL) {
        sub_143c8ba00(v20, v5, v6);
        v19 = a1->f0x9c_32;
    }
    v21 = (struct s_141525020_0 *)sub_144e29d60(v19);
    if (v21 != NULL) {
        sub_141525020(v21);
    }
    v22 = v2->f0x2b_8;
    if (((((v22 & 2) == 0) | v22) & 1) == 0) {
        v23 = *(ptr_u *)&g_14ab56e30;
        sub_145d0e4d0(v23, local_70, a1);
        if ((uint8_t)sub_14515c160(a1->f0x9c_32) == 0) {
            sub_140651480(v23, a1, 0x20035, 2, 1, 5);
        }
        sub_145d0e550(v23, local_70, a1);
        sub_145d0e5d0(v23, local_70, a1);
        sub_145d0e650(v23, local_70, a1);
        sub_145d0e6d0(v23, local_70, a1);
        sub_145d0e750(v23, local_70, a1);
        sub_145d0e7d0(v23, local_70, a1);
        sub_145d0e850(v23, local_70, a1);
        sub_145d0e400(v23, a1);
    }
    return;
}
