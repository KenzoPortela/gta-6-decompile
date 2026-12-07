#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b998b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_1400f8220.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c50.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1414dd630.h"
#include "americas/src/sub_story/game/renderer/renderer_14176a630.h"
#include "americas/src/sub_story/game/system/system_141b99b50.h"
#include "americas/src/sub_story/game/camera/camera_142fb0350.h"
#include "americas/src/sub_story/game/network/network_1433f38e0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f37d50.h"
#include "americas/src/sub_story/game/camera/camera_144f9a620.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe40.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

void sub_141b998b0(struct class_1463ba0c0 *a1, struct s_141b998b0_1 *a2)
{
    uint32_t v1, v3;
    struct s_1414dd630_1 *v2;
    struct s_14176aa50_0 *v4;
    uint8_t local_25[1];
    uint32_t local_24;
    uint64_t local_20;

    if (a2->f0x30_8 != 4) {
        return;
    }
    v1 = (a2->f0xb4_32 >> 1) & 0x1f;
    if ((uint8_t)sub_141b999a0(a2) != 0) {
        if (v1 == 15) {
            return;
        }
        if ((uint8_t)sub_144fbbe40(a2->f0xb4_32, a2->f0xcc_32) != 0) {
            if ((int8_t)a2->f0x102_8 > -1) {
                return;
            }
        }
    }
    if (v1 == 2 || v1 == 22 || (a1->f0x9ab_8 & 0x20) != 0) {
        sub_141b999e0(a2);
        v2 = (struct s_1414dd630_1 *)sub_141b99b50(*(uint64_u *)&g_149df7ad8, a2);
        if (v2 != NULL) {
            sub_1433f3920(*(uint64_u *)&g_149df7ad8, &local_24, v2, a2);
            v3 = local_24;
            if (v3 != 0) {
                v4 = *(ptr_u *)&g_149df7ad8;
                local_20 = 0;
                sub_14176aa50(v4, v2, v3, &local_20, local_25, 0);
            }
        }
    }
    return;
}

int8_t sub_141b999a0(struct s_144e8f3d0_0 *a1)
{
    if ((uint8_t)sub_144e8f2f0(a1, &g_147f02640) != 0) {
        return 1;
    }
    return sub_144fa4c80(a1, 48);
}

void sub_141b999e0(struct s_141b999e0_0 *a1)
{
    uint32_t v1, v2, v5, v11;
    struct s_141b999e0_33 *v3;
    struct s_141b999e0_34 *v4;
    uint64_t v6, v7, v8, v9;
    struct s_141b999e0_32 *v10;
    uint32_t local_34;
    uint64_t local_30;

    if (a1->f0x30_8 != 4) {
        return;
    }
    if ((uint8_t)sub_141b999a0(a1) == 0) {
        v1 = a1->f0xb4_32;
        v2 = v1 & 0x3e;
        if (v2 != 30) {
            if ((uint8_t)sub_144fbbe40(v1, a1->f0xcc_32) == 0 || (int8_t)a1->f0x102_8 < 0) {
                if (v2 != 42) goto L_141b999fc;
                v3 = (struct s_141b999e0_33 *)sub_1450d94f0(a1->f0x9c_32);
                if (v3 == NULL) goto L_141b999fc;
                if (sub_144f37d50(v3->f0x54_32, v3->f0x58_32) == 0) goto L_141b999fc;
                v4 = *(ptr_u *)&g_14abbe2e8;
                v5 = (uint32_t)(((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
                local_34 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
                local_30 = (uint64_t)&local_34;
                v6 = (uint64_t)sub_142fbfbc0;
                v7 = (uint64_t)&local_30;
                v8 = (uint64_t)sub_1413b41f0;
                v9 = (uint64_t)sub_140004380;
                goto L_b9;
            }
        }
        v10 = *(ptr_u *)&g_14abbe2e8;
        v11 = (uint32_t)(((uint64_t)a1 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        local_34 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
        local_30 = (uint64_t)&local_34;
        v6 = (uint64_t)sub_142fbfa60;
        v7 = (uint64_t)&local_30;
        v8 = (uint64_t)sub_1413b41f0;
        v9 = (uint64_t)sub_140004380;
    L_b9:
        *(uint64_u *)(v7 + 8) = v6;
        *(uint64_u *)(v7 + 16) = v8;
        *(uint64_u *)(v7 + 24) = v9;
        sub_1402e5b80(4, v7);
        return;
    }
L_141b999fc:
    if ((uint8_t)sub_144f9a620(a1->f0x9c_32) != 0) {
        if ((a1->f0xb4_32 & 0x3e) != 8) {
            sub_141215fe0(a1, 4); return;
        }
    }
    return;
}
