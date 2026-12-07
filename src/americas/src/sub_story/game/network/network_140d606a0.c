#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d606a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013aae0.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a80.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cc460.h"
#include "americas/src/sub_story/game/renderer/renderer_143296140.h"
#include "americas/src/sub_story/game/renderer/renderer_14359a680.h"
#include "americas/src/sub_story/game/renderer/renderer_14359a6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14359aa90.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed7e40.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fc6c00.h"
#include "americas/src/sub_story/game/renderer/renderer_145003da0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/task/ai_1452ed610.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_140d606a0(struct s_140d606b0_0 *a1)
{
    return sub_140d606b0(a1);
}

uint64_t sub_140d606b0(struct s_140d606b0_0 *a1)
{
    bool v1;
    void *v2;
    uint64_t v3, v8;
    struct s_140d606b0_35 *v4, *v5;
    struct s_140d606b0_38 *v6;
    struct s_140d606b0_39 *v7;
    uint8_t local_34[6];
    uint8_t local_2e[6];

    sub_1425d01b0(7);
    v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1451005c0)(5)   == 0;
    if (!v1) {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1452ed8f0)(5)   != 0) {
            sub_14359aa90(73);
            sub_14359a680();
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    v3 = *(uint64_u *)v2 + 4776;
    v4 = *(ptr_u *)v3;
    sub_14249d0f0(2, v4, 0x95737e9d);
    sub_1452151f0(a1, 73, 0);
    sub_1400c4de0(0);
    sub_144fc6c00();
    sub_144ed7e40(3);
    if (*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(ptr_u *)v3;
    v6 = *(ptr_u *)(sub_1450cc3e0(0) + 40);
    v7 = (struct s_140d606b0_39 *)v6->f0x8_64;
    if ((v7->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v7->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b13;
        v5->f0x121a4_8 = 1;
        *(uint32_u *)local_2e = 0xffffffff;
        *(uint16_u *)&local_2e[4] = 0xffff;
        v8 = (uint64_t)local_2e;
    } else {
        if ((uint16_t)(v7->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b13;
        *(uint16_u *)&local_34[4] = v6->f0x16_16;
        *(uint32_u *)local_34 = v6->f0x12_32;
        v5->f0x121a4_8 = 1;
        v8 = (uint64_t)local_34;
    }
    sub_144dbce00(v5, 0, v7, v8, 259);
L_b13:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452d22e0(*(uint64_u *)v3, 0);
    sub_14013aae0();
    sub_143297300(a1->f0xc_32);
    sub_14013a6f0();
    if ((((uint8_t)sub_1452ed8f0() ^ 1) | v1) == 0) {
        sub_14359aa90(0xffffffff);
        sub_14359a6b0();
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(*(uint64_u *)v3);
    sub_1400c4de0(1);
    sub_145003da0();
    sub_1425d0250();
    return ((uint64_t (*)(FD_ANYARGS))sub_14249d1a0)(v4, 0x95737e9d);
}
