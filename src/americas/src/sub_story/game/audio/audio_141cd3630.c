#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cd3630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8dd0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/control/control_141a1be50.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_1453de320.h"
#include "americas/src/sub_story/game/frontend/frontend_145805500.h"

void sub_141cd3630(struct class_1463ca700 *a1, struct s_141cd3630_1 *a2)
{
    struct s_141cd3630_32 *v1;
    struct s_141cd3630_33 *v2;
    uint8_t v3;
    struct s_141cd3630_34 *v4;
    struct s_1453de340_3 *v5;
    struct s_141cd3630_36 *v6;
    uint32_t v7;
    uint64_t v8;
    struct s_141cd3630_37 *v9;
    uint128_t v10;
    uint8_t local_78[44];

    sub_145805500(a2);
    v1 = (struct s_141cd3630_32 *)a1->f0x10_64;
    v2 = (struct s_141cd3630_33 *)sub_144eda700(v1->f0x9c_32);
    sub_14025cea0(a1->f0x280_64, *(uint32_u *)a2->f0x38_64, 1);
    if ((uint8_t)sub_141a1c6d0(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        v3 = 0;
    } else {
        v4 = (struct s_141cd3630_34 *)v2->f0xf8b0_64;
        if (v4 == NULL) {
            v3 = 0;
        } else {
            *(uint64_u *)local_78 = v4->f0x40_64;
            *(uint64_u *)&local_78[8] = 0xffffffff;
            *(uint64_u *)&local_78[16] = 0xffffffffffffffff;
            *(uint64_u *)&local_78[24] = 0;
            *(uint64_u *)&local_78[32] = 0x3f80000000000000;
            *(uint32_u *)&local_78[40] = 0x61dda5f0;
            sub_144dd6e40(local_78);
            v3 = *(uint32_u *)&local_78[16] != (*(uint32_u *)(*(uint64_u *)local_78 + 28) & 0x7fffffff);
        }
    }
    v5 = (struct s_1453de340_3 *)sub_1402a23d0(0x20ba5761, 0x6f0783f5);
    sub_140a0d870(a1->f0x280_64, *(uint32_u *)a2->f0x58_64, v5);
    sub_14025cea0(a1->f0x280_64, *(uint32_u *)a2->f0x28_64, v3);
    sub_14025cea0(a1->f0x280_64, *(uint32_u *)a2->f0x30_64, v3 ^ 1);
    v6 = (struct s_141cd3630_36 *)v2->f0xf8d0_64;
    if (v3 == 0) {
        v7 = v6->f0xa4_32;
        v8 = v7 != 0 ? v7 : 0xf7a13a5d;
    } else {
        v9 = (struct s_141cd3630_37 *)sub_14189aa80(v6->f0x48_64, v1);
        if (v9 == NULL) {
            v10 = v2->f0xfa38_32;
            sub_14042fa70(a1->f0x280_64, *(uint32_u *)a2->f0x60_64, v10);
            sub_14042fa70(a1->f0x280_64, *(uint32_u *)a2->f0x70_64, v10); return;
        }
        v8 = *(uint32_u *)sub_1437ade40(v9->f0x20_64, v9->f0x28_16, v1->f0x9c_32);
    }
    sub_140210950(a1->f0x280_64, *(uint32_u *)a2->f0x78_64, v8);
    v10 = v2->f0xfa38_32;
    sub_14042fa70(a1->f0x280_64, *(uint32_u *)a2->f0x60_64, v10);
    sub_14042fa70(a1->f0x280_64, *(uint32_u *)a2->f0x70_64, v10); return;
}
