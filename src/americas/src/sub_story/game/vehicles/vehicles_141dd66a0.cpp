#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd66a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/camera/camera_14093cdc0.h"
#include "americas/src/sub_story/game/system/system_140b0a160.h"
#include "americas/src/sub_story/game/renderer/renderer_1414e7eb0.h"
#include "americas/src/sub_story/game/network/network_142f59040.h"
#include "americas/src/sub_story/game/network/tunablePool.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/task/ai_145d229a0.h"

void sub_141dd66a0(struct class_14639a458 *a1, struct s_141dd66a0_1 *a2)
{
    uint64_t v1, v8;
    uint8_t v2, v3;
    void *v4, *v5;
    struct class_1462b0640 *v6;
    uint32_t v7, v9;
    struct class_1462b0640 *v10;
    uint8_t local_1e8[8];
    uint64_t local_e8;

    if (a2->f0x10_32 != a1->f0x1d8_32) {
        return;
    }
    a1->f0x1d8_32 = 0xffffffff;
    v1 = sub_144e4ba80();
    a1->f0x1ec_32 = v1;
    v2 = a1->f0x1d5_8;
    v3 = v2;
    if (v2 == 1 && a2->f0x130_8 != 0) {
        return;
    }
    if (a2->f0x131_8 == 1) {
        a1->f0x1d5_8 = 1;
        a1->f0x1e8_32 = a2->f0x14_32;
        v4 = (void *)(*(uint64_u *)&g_14aae3b18 + 552);
        sub_140004b40(((struct s_140004b40_0 *)(v4)));
        v5 = (void *)(*(uint64_u *)&g_14aae3b18 + 584);
        sub_140004b40(((struct s_140004b40_0 *)(v5)));
        a1->f0x1d4_8 = 1;
        sub_1414e7eb0(local_1e8, 256, ((void *)(a2->f0x118_64)), a2->f0x120_32, 0, ((uint64_t)("0xfaed44a8")));
        sub_142f591b0(a1, local_1e8);
        a1->f0x1d4_8 = 0;
        a1->f0x1e0_64 = a2->f0x128_64;
        v6 = ((struct class_1462b0640 *)(*(ptr_u *)&g_149df7870));
        ((struct class_1463a6980 *)((struct class_1463a6980 *)&local_e8))->ctor(1);
        v6->vt->vf1(v6, &local_e8, 0);
        local_e8 = (uint64_t)&g_146622e80;
        ((struct class_1466c7160 *)((struct class_1466c7160 *)&local_e8))->dtor();
        sub_144d9dab0(((struct s_140004b40_0 *)(v5)));
        sub_144d9dab0(((struct s_140004b40_0 *)(v4)));
    } else {
        v7 = a2->f0x14_32;
        if (v7 != 404) {
            if (v2 == 0) {
                a1->f0x1d5_8 = 0;
                a1->f0x1e8_32 = v7;
                a1->f0x1e0_64 = 0;
                a1->f0x1d7_8 = 1;
                return;
            }
        } else {
            a1->f0x1e8_32 = 404;
            *(uint8_t *)local_1e8 = 0;
            v8 = sub_143ecb110(local_1e8);
            v9 = (uint8_t)v8 != 0 ? (uint32_t)*(uint8_t *)local_1e8 : 1;
            a1->f0x1d5_8 = v9;
            v3 = v9;
        }
        a1->f0x1e0_64 = 0;
        a1->f0x1d7_8 = 1;
        if ((v3 & 1) != 0) {
            v10 = ((struct class_1462b0640 *)(*(ptr_u *)&g_149df7870));
            ((struct class_1463a6980 *)((struct class_1463a6980 *)local_1e8))->ctor(0);
            v10->vt->vf1(v10, local_1e8, 0);
            *(ptr_u *)local_1e8 = (void *)&g_146622e80;
            ((struct class_1466c7160 *)((struct class_1466c7160 *)local_1e8))->dtor();
        }
    }
    return;
}
