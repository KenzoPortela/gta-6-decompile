#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d54e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1750.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/audio/audio_141cc7a70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/peds/peds_1452e9040.h"

void sub_142d54e40(struct s_140fbd330_0 *a1, struct s_142d54e40_1 *a2)
{
    struct s_142d54e40_32 *v1;
    void *v2;
    struct s_142d54e40_33 *v3;
    struct s_142d54e40_34 *v4;
    struct s_142d54e40_35 *v5;
    uint32_t v6, v9, v12, v14, v16;
    uint8_t v7, v10;
    struct s_142d54e40_36 *v8;
    struct s_142d54e40_37 *v11;
    uint64_t v13, v17, v18;
    int32_t v15;
    uint32_t local_1fc;
    uint8_t local_1f8[228];
    uint8_t local_d8[20];

    sub_140004b40(&g_149298b98);
    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c31ff8) == 0) {
        sub_144d9dab0(&g_149298b98);
        return;
    }
    v1 = (struct s_142d54e40_32 *)sub_1451e6790(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = (void *)&g_146371fec;
    } else {
        v3 = (struct s_142d54e40_33 *)v1->f0x28_64;
        if (v3 == NULL || v3->f0x30_8 != 3) {
            v2 = (void *)&g_146371fec;
        } else {
            v4 = (struct s_142d54e40_34 *)sub_144f68b80(v3->f0x9c_32);
            if (v4 == NULL) {
                v2 = (void *)&g_146371fec;
            } else {
                sub_140019da0(v4->f0xcc00_32, &local_1fc);
                v2 = (uint8_t)sub_141cc7a70(v4, local_1fc, 1, 1) != 0 ? (void *)&g_146371fe8 : (void *)&g_146371fec;
            }
        }
    }
    sub_1407d1e30(local_1f8);
    *(uint32_u *)&local_d8[16] = *(uint32_u *)v2;
    v5 = (struct s_142d54e40_35 *)sub_140a60b10(a1, 0, __noarg, __noarg);
    if (v5 == NULL) {
        v6 = 0x1ffff;
    } else {
        v7 = v5->f0x30_8;
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3));
        v9 = (uint32_t)(((uint64_t)v5 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v6 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_1f8[56] = v6;
    v10 = a2->f0x30_8;
    v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3));
    v12 = (uint32_t)(((uint64_t)a2 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1f8[60] = ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000) | ((((uint32_t)v10 & 0x1f) << 17) | v12);
    if ((uint8_t)sub_140fbd330(a1, local_1f8) != 0) {
        v13 = *(uint64_u *)&g_146df5b88;
        v14 = *(uint32_u *)&g_14a94b368;
        v15 = *(uint32_u *)&g_14a94b054 - v14;
        v16 = v14 + *(uint32_u *)&g_14abbef40;
        v17 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
        *(uint64_u *)&g_146df5b88 = v17;
        *(uint32_u *)&g_147c31ff8 = v16 + f32_to_i32_trunc((float)v15 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v17 & 0x7fff));
    }
    sub_1403c9020(local_d8);
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v18 = *(uint64_u *)&local_1f8[216];
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    sub_144d9dab0(&g_149298b98);
    return;
}
