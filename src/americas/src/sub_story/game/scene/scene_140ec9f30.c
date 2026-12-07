#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140ec9f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/physics/physics_140051bc0.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140137420.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013aae0.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a80.h"
#include "americas/src/sub_story/game/script/script_14089d000.h"
#include "americas/src/sub_story/game/renderer/renderer_14202ce20.h"
#include "americas/src/sub_story/game/renderer/renderer_14202d160.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14355d170.h"
#include "americas/src/sub_story/game/renderer/renderer_14359a680.h"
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
#include "americas/src/sub_story/game/physics/physics_1455bc9f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140ec9f30(struct s_140ec9f40_0 *a1)
{
    return sub_140ec9f40(a1);
}

int8_t sub_140ec9f40(struct s_140ec9f40_0 *a1)
{
    void *v1, *v6;
    uint64_t v2, v4, v5, v7;
    struct s_14249d0f0_1 *v3;
    uint64_t local_b0;
    uint8_t local_a8[16];

    if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_1451005c0)(3)   != 0) {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1452ed8f0)(3)   != 0) {
            sub_14359aa90(77);
            sub_14359a680();
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    v3 = *(ptr_u *)v2;
    local_b0 = (uint64_t)v3;
    sub_14249d0f0(1, v3, 0xd6a800af);
    sub_1452151f0(a1, 77, 0);
    sub_1400c4de0(0);
    sub_144fc6c00();
    sub_144ed7e40(3);
    sub_14355d170();
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452d22e0(*(uint64_u *)v2, 0);
    sub_14089d3b0();
    sub_144ff4a70(local_a8);
    *(ptr_u *)&local_a8[8] = (void *)sub_145383100;
    v4 = (uint32_t)sub_1450e52e0(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312), 35);
    v5 = (int64_t)*(int32_u *)&g_14a210d14 * 1352 + (uint64_t)g_1497dfe58 + (uint64_t)a1->f0xc_32 * 24 + 528;
    sub_144ff4760(*(uint64_u *)v5 + 1392, 0, 1, v4, 1, 0xffffffff, local_a8, 0);
    sub_144e55d80(1.0f);
    sub_14013aae0();
    sub_14202ce20();
    v6 = (void *)(*(uint64_u *)v5 + 1392);
    *(ptr_u *)local_a8 = (void *)sub_1455bc9f0;
    sub_144ff4760(v6, 3, 1, v4, 1, 0xffffffff, local_a8, 32);
    sub_144e55d80(1.0f);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(*(uint64_u *)v2);
    sub_14202d160();
    sub_14013a6f0();
    sub_1400c4de0(1);
    v7 = sub_145003da0();
    sub_14249d1a0(local_b0, 0xd6a800af);
    return v7;
}
