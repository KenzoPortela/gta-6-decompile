#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449a87d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140a70a80.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141713c10.h"
#include "americas/src/sub_story/game/renderer/renderer_141806640.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/task/ai_1452fa390.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1449a87d0(struct class_1466bf8f0 *a1)
{
    struct s_1449a87d0_33 *v1;
    struct s_1449a87d0_34 *v2;
    struct s_1449a87d0_35 *v3;
    void *v4;
    uint8_t v5, v7;
    uint64_t v6, v8;
    struct s_1449a87d0_39 *v9;
    uint8_t local_118[32];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[112];

    if ((a1->f0x512_8 & 0x40) != 0) {
        return;
    }
    v1 = (struct s_1449a87d0_33 *)a1->f0x10_64;
    v2 = (struct s_1449a87d0_34 *)sub_144e24670(v1->f0x9c_32);
    sub_140cf2340(local_b8);
    *(uint64_u *)&local_b8[80] = 0x100000001;
    *(uint8_t *)local_b8 = 0;
    *(uint64_u *)&local_b8[64] = sub_14180bcd0(a1, v1);
    VCALL(v1, 142)(v1, &local_c8, (a1->f0x140_32 >> 10) & 1);
    *(uint128_t *)&local_b8[96] = local_c8;
    v3 = (struct s_1449a87d0_35 *)sub_144e24670(v1->f0x9c_32);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = (void *)v2 + 4896;
    *(uint32_u *)&local_b8[76] = v3->f0xe88_32;
    local_e8 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_e8, &local_d8);
    local_f8 = local_d8;
    if ((uint8_t)sub_1402f8280((void *)v2 + 7428, &local_f8) != 0) {
        v5 = *(uint8_t *)(sub_140a71560(v2->f0x1d04_32) + 43);
        v6 = (uint64_t)local_118 + ((uint64_t)((uint32_t)v5 >> 5) << 2) + 172;
        *(uint32_u *)v6 = *(uint32_u *)v6 | ((uint32_t)1 << (v5 & 0x1f));
        v7 = *(uint8_t *)(sub_140a71560(v2->f0x1d08_32) + 43);
        v8 = (uint64_t)local_118 + ((uint64_t)((uint32_t)v7 >> 5) << 2) + 172;
        *(uint32_u *)v8 = *(uint32_u *)v8 | ((uint32_t)1 << (v7 & 0x1f));
    }
    v9 = (struct s_1449a87d0_39 *)sub_144da0df0(v1->f0x9c_32);
    sub_1402fe3a0((void *)v2 + 7428);
    sub_1402fc4e0(v4, local_b8);
    sub_1453085b0(v4, v9->f0x68_32);
    sub_1452fb440((void *)v2 + 7376);
    v2->f0x1738_32 = 0;
    v2->f0x1740_8 = 0;
    sub_140c47c80((void *)v2 + 7384);
    v2->f0x173c_32 = 0;
    a1->f0x512_16 = ((uint32_t)a1->f0x512_16 & 0xffffff3f) | 0x40;
    return;
}
