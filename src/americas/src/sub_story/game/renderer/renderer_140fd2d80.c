#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140fd2d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/physics/physics_140051bc0.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140137420.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a80.h"
#include "americas/src/sub_story/game/scene/scene_1413345c0.h"
#include "americas/src/sub_story/game/physics/physics_1420617c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d1a0.h"
#include "americas/src/sub_story/game/peds/peds_1427c23b0.h"
#include "americas/src/sub_story/game/peds/peds_1427c23c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14359a680.h"
#include "americas/src/sub_story/game/renderer/renderer_14359a6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14359aa90.h"
#include "americas/src/sub_story/game/task/ai_1438a2df0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e55d80.h"
#include "americas/src/sub_story/game/audio/audio_144eace20.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed7e40.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fc6c00.h"
#include "americas/src/sub_story/game/physics/physics_144fcc320.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4760.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4a70.h"
#include "americas/src/sub_story/game/renderer/renderer_145003da0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/task/ai_1452ed610.h"
#include "americas/src/sub_story/game/scene/scene_1453830b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140fd2d80(struct s_140fd2d90_0 *a1)
{
    return sub_140fd2d90(a1);
}

int8_t sub_140fd2d90(struct s_140fd2d90_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v8, v9, v10, v11, v12, v14;
    struct s_140fd2d90_35 *v4, *v5;
    struct s_140fd2d90_38 *v6;
    struct s_140fd2d90_39 *v7;
    bool v13;
    uint32_t local_9c;
    uint64_t local_98;
    uint8_t local_90[16];

    v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1451005c0)(0);
    local_9c = v1;
    if (v1 != 0) {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1452ed8f0)(0)   != 0) {
            sub_14359aa90(67);
            sub_14359a680();
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    v3 = *(uint64_u *)v2 + 4776;
    v4 = *(ptr_u *)v3;
    local_98 = (uint64_t)v4;
    sub_14249d0f0(1, v4, 0x7d7134f2);
    sub_1452151f0(a1, 67, 0);
    sub_1400c4de0(0);
    sub_144fc6c00();
    sub_144ed7e40(3);
    if (*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(ptr_u *)v3;
    v6 = *(ptr_u *)(sub_1450cc3e0(0) + 40);
    v7 = (struct s_140fd2d90_39 *)v6->f0x8_64;
    if ((v7->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v7->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b13;
        v5->f0x121a4_8 = 1;
        *(uint32_u *)local_90 = 0xffffffff;
        *(uint16_u *)&local_90[4] = 0xffff;
        v8 = (uint64_t)local_90;
    } else {
        if ((uint16_t)(v7->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b13;
        *(uint16_u *)&local_90[4] = v6->f0x16_16;
        *(uint32_u *)local_90 = v6->f0x12_32;
        v5->f0x121a4_8 = 1;
        v8 = (uint64_t)local_90;
    }
    sub_144dbce00(v5, 0, v7, v8, 259);
L_b13:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452d22e0(*(uint64_u *)v3, 0);
    sub_14013a8c0();
    sub_1413345c0(a1->f0x8_32);
    sub_144ff4a70(local_90);
    *(ptr_u *)&local_90[8] = (void *)sub_1453830b0;
    v9 = (uint32_t)sub_1450e52e0(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312), 35);
    v10 = a1->f0xc_32;
    v11 = (int64_t)*(int32_u *)&g_14a210d14 * 1352 + (uint64_t)g_1497dfe58;
    sub_1427c23b0(sub_144eace20());
    sub_1438a2df0(sub_144fcc530());
    v12 = v11 + v10 * 24 + 528;
    sub_144ff4760(*(uint64_u *)v12, 0, 1, v9, 1, 0xffffffff, local_90, 0);
    sub_1427c23c0(sub_144eace20());
    sub_1420617c0(sub_144fcc530());
    sub_144ff4760(*(uint64_u *)v12 + 48, 0, 1, v9, 1, 0xffffffff, local_90, 0);
    sub_1438a2df0(sub_144fcc530());
    sub_144ff4760(*(uint64_u *)v12 + 96, 0, 1, v9, 1, 0xffffffff, local_90, 0);
    sub_1420617c0(sub_144fcc530());
    sub_144ff4760(*(uint64_u *)v12 + 144, 0, 1, v9, 1, 0xffffffff, local_90, 0);
    sub_1438a2df0(sub_144fcc530());
    sub_144ff4760(*(uint64_u *)v12 + 192, 0, 1, v9, 1, 0xffffffff, local_90, 0);
    sub_1420617c0(sub_144fcc530());
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = local_9c == 0;
    sub_144fa7ab0(*(uint64_u *)v3);
    sub_144e55d80(1.0f);
    sub_1401399d0();
    if ((((uint8_t)sub_1452ed8f0() ^ 1) | v13) == 0) {
        sub_14359aa90(0xffffffff);
        sub_14359a6b0();
    }
    sub_1400c4de0(1);
    v14 = sub_145003da0();
    sub_14249d1a0(local_98, 0x7d7134f2);
    return v14;
}
