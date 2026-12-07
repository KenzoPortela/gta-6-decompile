#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142848190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/physics/physics_140340810.h"
#include "americas/src/sub_story/game/vfx/vfx_141267370.h"
#include "americas/src/sub_story/game/vfx/vfx_141fefa80.h"
#include "americas/src/sub_story/game/audio/audio_1421455e0.h"
#include "americas/src/sub_story/game/scene/scene_142145e70.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/scene/scene_144be0420.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142848190(struct s_142848190_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v10;
    uint32_t v3, v5, v8;
    struct s_142848190_34 *v4;
    struct s_142848190_37 *v6;
    struct s_1439a4d80_2 *v7;
    struct s_142848190_38 *v9;
    uint8_t v11;
    struct s_140140130_0 *v12;
    uint32_t local_20;
    uint32_t local_1c;

    if ((uint8_t)sub_144da4370(((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14aae3b70 + 256)) != 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = v1 << 3;
        sub_141267370(a1, *(uint32_u *)(g_1462f7ee0 + v2), (a3 & 0xffffffffffffff00) | *(uint8_t *)(g_1462f7ee4 + v2));
        v1 = v1 + 1;
        a3 = __clobbered_r8;
    } while (v1 != 237);
    v3 = a1->f0x9c_32;
    v4 = (struct s_142848190_34 *)sub_144f12500(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        v4->f0x210_32 = v4->f0x210_32 & 0xffffe000;
        v5 = a1->f0x9c_32;
    }
    if ((uint8_t)sub_144f47580(v5, 0, 0) != 0) {
        return;
    }
    sub_142145e70(a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_1c = 0;
    }
    v6 = *(ptr_u *)&g_14a02e2c8;
    sub_14003d110(v6->f0xc8_64, v6->f0xd0_16, a1, &local_1c);
    sub_141fefa80(a1, local_1c);
    v7 = *(ptr_u *)&g_14ab56e38;
    if ((void *)v7 == a1) {
        return;
    }
    v8 = a1->f0x9c_32;
    v9 = (struct s_142848190_38 *)sub_145226dc0(v8);
    if (v9 == NULL) {
        v10 = sub_144e6ea40(v8);
        if (v10 == 0) goto L_b20;
        v11 = 0;
    } else {
        v11 = (uint8_t)sub_1439a4d80(v9->f0x8_64, v9->f0x680_32, v7);
        v10 = sub_144e6ea40(v8);
        if (v10 == 0) goto L_b19;
    }
    v12 = (struct s_140140130_0 *)sub_144e6e9f0(v10);
    local_20 = 0;
    if ((uint8_t)sub_140140130(v12, 0xaf1552e3, &local_20) != 0) {
        if ((v11 | ((uint32_t)sub_144dc06c0(local_20) < 500)) == 0) goto L_b20;
        return;
    }
L_b19:
    if (v11 != 0) {
        return;
    }
L_b20:
    if ((uint32_t)sub_1421455e0(a1) - 1 <= 1) {
        sub_144be0420(a1, 0, 0);
    }
    return;
}
