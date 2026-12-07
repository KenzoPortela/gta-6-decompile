#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c81c70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409662a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/system/system_14193b2a0.h"
#include "americas/src/sub_story/game/system/system_144c81ba0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void class_1467014f0::vf40(uint64_t a2, uint32_t a3)
{
    if (a3 == 1) {
        sub_144c81cb0(this); return;
    }
    return;
}

uint64_t class_1467014f0::vf44()
{
    this->f0x80_8 = this->f0x80_8 | 8;
    sub_140c92be0(((struct class_146707380 *)(this)), 1);
    return sub_140a21bd0(((char *)((void *)this)) + 80);
}

uint64_t sub_144c81cb0(struct class_1467014f0 *a1)
{
    void *v1;
    struct s_144c81cb0_33 *v2;
    uint32_t v3;
    struct s_144c81cb0_34 *v4;
    uint8_t v5;
    uint128_t v6;
    uint64_t v7;
    uint8_t local_38;
    uint64_t local_30;
    uint64_t local_20;

    v1 = ((char *)((void *)a1)) + 80;
    sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 3);
    sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
    v2 = (struct s_144c81cb0_33 *)sub_140383930(*(uint32_u *)(local_20 + 272));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = *(uint32_u *)(a1->f0x8_64 + 56);
    if (v3 == 0) {
        return (uint64_t)v2;
    }
    v2 = (struct s_144c81cb0_33 *)sub_144ec8c40(v2->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    sub_14193b2a0(((struct s_140966510_0 *)(v2)), v3);
    v4 = (struct s_144c81cb0_34 *)a1->f0x8_64;
    v5 = v4->f0x40_32;
    if ((v5 & 1) != 0) {
        v6 = v4->f0x3c_32;
        local_30 = 0;
        local_38 = 0;
        v7 = 0;
    } else {
        v6 = v4->f0x3c_32;
        if ((v5 & 2) != 0) {
            local_30 = 0;
            local_38 = 0;
            v7 = 1;
        } else {
            local_30 = 0;
            local_38 = 0;
            v7 = 2;
        }
    }
    v2 = (struct s_144c81cb0_33 *)sub_140967b90(((struct s_140966510_0 *)(v2)), v6, v7, 0, local_38, local_30);
    return (uint64_t)v2;
}
