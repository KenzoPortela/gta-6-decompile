#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144520d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14006bf90.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/audio/audio_1409748d0.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/system/system_141e6a030.h"
#include "americas/src/sub_story/game/script/script_1420f52c0.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/text/text_14451ed70.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/system/system_14555cd50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t class_146628250::vf8()
{
    sub_144520db0(((struct s_140bee830_0 *)(*(uint64_u *)&g_14ab73228 + 352)), ((struct s_14451ee10_32 *)(this->f0x18_64)));
    return 1;
}

void sub_144520db0(struct s_144520db0_0 *a1, struct s_144520db0_1 *a2)
{
    uint64_t v1;
    uint8_t v2;
    struct s_144520db0_1 *v3;
    uint32_t v4, v5;
    uint32_t local_1c;

    if (a2 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x150_64 == (uint64_t)a2), 0)) {
        return;
    }
    v1 = sub_144520f00(((struct s_140beecd0_0 *)(*(uint64_u *)&g_14ab73228 + 352)));
    v2 = a2->f0x14_8;
    if ((uint8_t)v1 == 0) {
        if (v2 != 3) {
            return;
        }
    } else {
        a1->f0x150_64 = 0;
        if (v2 != 3) {
            sub_140bf5320(a1, a2->f0x14_8); return;
        }
    }
    a1->f0x150_64 = (uint64_t)a2;
    if ((uint32_t)sub_144e66270(a2->f0x28_32) != 0) {
        sub_140bf5320(a1, a2->f0x14_8); return;
    }
    v3 = (struct s_144520db0_1 *)a1->f0x150_64;
    if (!(0.0f >= v3->f0x20_f32)) {
        sub_140bf5320(a1, a2->f0x14_8); return;
    }
    if ((int32_t)v3->f0x24_32 >= 1) {
        sub_140bf5320(a1, a2->f0x14_8); return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_1c = 0;
    }
    sub_140beec60(a1->f0x2434_32, &local_1c);
    sub_140beed50(((struct s_140beed50_0 *)(a1)), &local_1c);
    v4 = *(uint32_u *)(a1->f0x150_64 + 1);
    if ((v4 & 0xc) != 4) {
        v5 = v4;
    } else {
        if ((uint8_t)sub_140bef6c0(a1, &local_1c) != 0) {
            return;
        }
        v5 = *(uint32_u *)(a1->f0x150_64 + 1);
    }
    if ((v5 & 3) != 1) {
        sub_140bf5320(a1, a2->f0x14_8); return;
    }
    if ((uint8_t)sub_140bef290(a1, &local_1c) == 0) {
        sub_140bf5320(a1, a2->f0x14_8); return;
    }
    return;
}

int8_t sub_144520f00(struct s_144520f00_0 *a1)
{
    uint8_t v1, v2, v6, v7;
    uint64_t v3, v5, v8, v9;
    bool v4;
    struct s_144520f00_32 *v10;
    uint8_t local_30[16];

    v1 = a1->f0x50_64 != 0;
    v2 = v1;
    if (*(uint8_t *)&g_149e40e38 == 1 && *(int32_u *)&g_14aaf308c <= 0 && a1->f0x150_64 == 0) {
        if (sub_1405dbe70(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)), 1) == 0) {
            v3 = sub_1420f52c0(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)));
            v2 = (uint8_t)v3 & v1;
        }
    }
    v4 = *(int32_u *)&g_14aaf3088 < 1;
    v5 = sub_1409748d0();
    v6 = v4 & v2 & (~(uint8_t)v5 | (a1->f0x23e0_32 != 0));
    if (*(int32_u *)&g_14aaf30c4 > 0) {
        v7 = v6;
    } else {
        sub_144da3570(((struct class_14670d520 *)(local_30)));
        v8 = sub_144da3550(*(uint64_u *)&local_30[8]);
        v7 = ~(uint8_t)v8 & ((int32_t)a1->f0x4c_32 < 1) & v6;
    }
    if (a1->f0xa8_32 == 0) {
        if (sub_1405dbe70(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)), 1) != 0) {
            v7 = 0;
        } else if ((uint8_t)sub_1420f52c0(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228))) != 0) {
            v7 = 0;
        }
    }
    if ((uint8_t)sub_14006bf90() == 0) {
        v9 = sub_14555cd50();
        return (((uint8_t)v9 | *(uint8_t *)(*(uint64_u *)&g_14ab73228 + 0x31ac)) ^ 1) & v7;
    }
    v10 = (struct s_144520f00_32 *)sub_144521040(((struct s_1402f3050_36 *)(a1->f0x50_64)));
    if (__builtin_expect(!!((uint8_t)(uint64_t)v10 == 0), 1)) {
        v10 = ((struct s_140bee830_32 *)(*(ptr_u *)&g_14ab73228));
        if (v10->f0x31ac_8 != 0) {
            v9 = sub_14555cd50();
            return (((uint8_t)v9 | *(uint8_t *)(*(uint64_u *)&g_14ab73228 + 0x31ac)) ^ 1) & v7;
        }
    }
    if (*(int32_u *)&g_14aaf30d8 <= 0) {
        v7 = (*(int32_u *)&g_14aaf30dc > 0) & v7;
    }
    v9 = sub_14555cd50();
    return (((uint8_t)v9 | *(uint8_t *)(*(uint64_u *)&g_14ab73228 + 0x31ac)) ^ 1) & v7;
}

int8_t sub_144521040(struct s_144521040_0 *a1)
{
    if (a1 == NULL) {
        return 1;
    }
    return (a1->f0x16_8 & 2) >> 1;
}
