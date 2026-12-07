#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b98100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/frontend/frontend_140b808a0.h"
#include "americas/src/sub_story/game/camera/camera_140b80960.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/system/system_1443c2100.h"
#include "americas/src/sub_story/game/system/system_1443c2ad0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"
#include "americas/src/sub_story/game/control/control_14534ad60.h"

void class_146660100::vf15()
{
    struct s_141b98100_32 *v1;
    uint32_t v2, v5, v7;
    struct s_14170f600_0 *v3;
    struct s_141b98100_34 *v4;
    struct s_141b98100_33 *v6;
    uint8_t v8;
    uint8_t local_48[34];

    v1 = (struct s_141b98100_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        return;
    }
    if ((uint8_t)sub_14527f5c0(v1, 0, 0, 1) != 0) {
        v2 = v1->f0x9c_32;
        v3 = (struct s_14170f600_0 *)sub_144eda700(v2);
        if ((uint8_t)sub_14170f600(v3) != 0) {
            v4 = (struct s_141b98100_34 *)sub_14534ae40(v2, 0, 1);
            if (v4 != NULL) {
                *(uint128_t *)local_48 = 0;
                *(uint32_u *)&local_48[16] = 0xffffffff;
                *(uint8_t *)&local_48[20] = 0;
                *(uint8_t *)&local_48[22] = 0;
                *(uint16_u *)&local_48[32] = 0;
                *(uint8_t *)&local_48[21] = !((*(uint32_u *)(v4->f0x10_64 + 844) >> 28) & 1);
                *(uint32_u *)&local_48[24] = (uint32_t)sub_1443c2ad0(3);
                *(uint32_u *)&local_48[28] = (uint32_t)sub_1443c2ad0(4);
                sub_1443c2100(v1, ((struct s_1443c2100_1 *)(local_48)));
            }
        }
    }
    v5 = v1->f0x9c_32;
    if ((uint8_t)sub_1452cd3a0(v5) == 0) {
        return;
    }
    v6 = (struct s_141b98100_33 *)sub_144f3a1d0(v5);
    if (v6 == NULL) {
        v7 = (uint64_t)(uint8_t)sub_141b982a0(*(uint32_u *)(this->f0x10_64 + 156), this->f0xd0_32) * 3;
        sub_140b80960(((struct s_14043a010_0 *)(((char *)((void *)this)) + 800)), v1, (uint16_t)(v7 | 0x800)); return;
    }
    if ((uint8_t)sub_140b808a0(v6->f0x8_64, 0) != 0 && (this->f0xa86_8 & 1) == 0) {
        v8 = this->f0x134_32;
        v7 = (uint64_t)(uint8_t)sub_141b982a0(*(uint32_u *)(this->f0x10_64 + 156), this->f0xd0_32) * 3;
        if ((v8 & 1) != 0) {
            v7 = v7 | 0x90;
        }
        sub_140b80960(((struct s_14043a010_0 *)(((char *)((void *)this)) + 800)), v1, (uint16_t)(v7 | 0x800)); return;
    }
    v7 = (uint64_t)(uint8_t)sub_141b982a0(*(uint32_u *)(this->f0x10_64 + 156), this->f0xd0_32) * 3;
    sub_140b80960(((struct s_14043a010_0 *)(((char *)((void *)this)) + 800)), v1, (uint16_t)(v7 | 0x800)); return;
}

int8_t sub_141b982a0(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    if (sub_1452f0240(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a1) + 1616)))) == 0) {
        if ((uint8_t)sub_1451540e0(a1, 1) == 0) {
            v1 = sub_1413c4a20(a2);
            return (uint8_t)v1 ^ 1;
        }
    }
    return 0;
}
