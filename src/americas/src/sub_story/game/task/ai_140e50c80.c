#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140e50c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/physics/physics_140051bc0.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140137420.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013aae0.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a80.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14355cf60.h"
#include "americas/src/sub_story/game/renderer/renderer_14359a680.h"
#include "americas/src/sub_story/game/renderer/renderer_14359a6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14359aa90.h"
#include "americas/src/sub_story/game/renderer/renderer_144e55d80.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed7e40.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fc6c00.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4760.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4a70.h"
#include "americas/src/sub_story/game/renderer/renderer_145003da0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/task/ai_1452ed610.h"
#include "americas/src/sub_story/game/scene/scene_1453830b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140e50c80(struct s_140e50c90_0 *a1)
{
    return sub_140e50c90(a1);
}

int8_t sub_140e50c90(struct s_140e50c90_0 *a1)
{
    bool v1;
    void *v2, *v9;
    uint64_t v3, v7, v8, v10, v11;
    struct s_14249d0f0_1 *v4, *v5;
    struct s_140e50c90_36 *v6;
    uint8_t local_b9;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[77];

    v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1451005c0)(7)   == 0;
    if (!v1) {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1452ed8f0)(7)   != 0) {
            sub_14359aa90(75);
            sub_14359a680();
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    v3 = *(uint64_u *)v2 + 4776;
    v4 = *(ptr_u *)v3;
    local_b0 = (uint64_t)v4;
    sub_14249d0f0(1, v4, 0xd45947ab);
    sub_1452151f0(a1, 75, 0);
    sub_1400c4de0(0);
    sub_144fc6c00();
    sub_144ed7e40(3);
    if (*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(ptr_u *)v3;
    local_b8 = v3;
    local_b9 = v1;
    sub_1452d22e0(v5, 0);
    sub_14355cf60();
    sub_144ff4a70(local_a8);
    *(ptr_u *)&local_a8[8] = (void *)sub_145383100;
    v6 = *(ptr_u *)&g_149c3b740;
    *(uint8_t *)&local_a8[76] = 1;
    *(uint32_u *)&local_a8[64] = 1024;
    v7 = (uint32_t)sub_1450e52e0(v6->f0x520_64, 35);
    v8 = (int64_t)*(int32_u *)&g_14a210d14 * 1352 + (uint64_t)g_1497dfe58 + (uint64_t)a1->f0xc_32 * 24 + 528;
    sub_144ff4760(*(uint64_u *)v8 + 1008, 0, 1, v7, 1, 0xffffffff, local_a8, 0);
    sub_144e55d80(1.0f);
    sub_1401399d0();
    sub_14013aae0();
    v9 = (void *)(*(uint64_u *)v8 + 1008);
    *(uint32_u *)&local_a8[64] = 0;
    sub_144ff4760(v9, 3, 1, v7, 1, 0xffffffff, local_a8, 0);
    sub_144e55d80(1.0f);
    sub_14013a6f0();
    v10 = sub_1452ed8f0();
    if ((((uint8_t)v10 ^ 1) | local_b9) == 0) {
        sub_14359aa90(0xffffffff);
        sub_14359a6b0();
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(*(uint64_u *)local_b8);
    sub_1400c4de0(1);
    v11 = sub_145003da0();
    sub_14249d1a0(local_b0, 0xd45947ab);
    return v11;
}
