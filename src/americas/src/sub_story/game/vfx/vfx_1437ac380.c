#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1437ac380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6b60.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/audio/audio_1440a4180.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"

void sub_1437ac380(void *a1, struct s_144d9e2f0_0 *a2, void *a3, uint32_t a4, uint8_t a5)
{
    struct s_1437ac380_32 *v1;
    struct s_1437ac380_33 *v2;
    struct s_1437ac380_34 *v3;
    struct s_1440a8ef0_0 *v4;
    uint64_t v5, v6, v9, v11, v12;
    void *v7;
    int64_t v8;
    struct s_1437ac380_35 *v10;
    uint8_t local_40[16];

    if (a2 == NULL || a3 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v1 = (struct s_1437ac380_32 *)sub_144d9e2f0(a2, a5 != 0 ? (uint32_t)0xb94304c2 : 0x131dded);
    if (v1 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v2 = (struct s_1437ac380_33 *)VCALL(a3, 36)(a3);
    if (v2 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v3 = (struct s_1437ac380_34 *)v2->f0x80_64;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_1440a8ef0_0 *)v3->f0x40_64;
    }
    v5 = v1->f0x18_64;
    v6 = v5 != 1 ? v5 + (uint64_t)v1 + 24 : 0;
    v7 = (void *)((uint8_t)sub_1402a6b60(v5 == 1 ? v5 : (uint64_t)v1 - (uint64_t)local_40 + 24 + v5) != 0 ? v6 : (uint64_t)&g_14678d1ba);
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v8 = (uint32_t)strlen(v7);
    }
    sub_1401bd1f0(local_40, v7, v8);
    v9 = *(uint64_u *)local_40;
    v10 = (struct s_1437ac380_35 *)sub_1440a8ef0(v4, *(int8_t *)&local_40[15] < 0 ? (uint64_t)local_40 : (v9 == 0 ? (uint64_t)&g_14678d1bb : v9));
    if (v10 == NULL) {
        if ((uint8_t)a4 == 0) {
            *(uint32_u *)a1 = 0;
        } else {
            v11 = *(uint64_u *)local_40;
            v12 = *(int8_t *)&local_40[15] < 0 ? (uint64_t)local_40 : (v11 != 0 ? v11 : (uint64_t)&g_14678d1bb);
            sub_1440a7dd0(a1, v12);
        }
    } else {
        *(uint32_u *)a1 = v10->f0x1c_32;
    }
    sub_1403c9020(local_40);
    return;
}
