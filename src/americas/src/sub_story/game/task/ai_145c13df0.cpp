#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c13df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_140374e20.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_140803d20.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/peds/peds_1414b6c50.h"
#include "americas/src/sub_story/game/network/network_1414e6ab0.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/network/network_141e02940.h"
#include "americas/src/sub_story/game/peds/peds_1446d2be0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/task/ai_145430d40.h"

void sub_145c13df0(struct class_146663950 *a1)
{
    float v1;
    struct s_14529f360_0 *v2;
    struct s_14096b6e0_1 *v3;
    uint32_t v4, v6;
    struct s_145c13df0_33 *v5;
    uint64_t v7, v8;
    uint128_t local_748;
    uint8_t local_738[64];
    uint8_t local_6f8[64];
    uint8_t local_6b8[144];
    uint8_t local_628[144];
    uint8_t local_598[64];
    uint8_t local_448[208];
    uint8_t local_378[864];

    v1 = *(float_u *)&g_14a9517ac * 1000.0f;
    a1->f0x360_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x364_32 = f32_to_i32_trunc(v1);
    a1->f0x368_8 = 1;
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14096b6e0_1 *)sub_1450fb340(a1->f0x140_32);
    v4 = a1->f0x310_32;
    if (v4 != -1) {
        v5 = (struct s_145c13df0_33 *)sub_140803d20(v3, v4);
        if (v5 != NULL) {
            if ((v5->f0x5d_8 & 0x10) != 0) {
                if ((uint8_t)sub_1446e5e90(a1, v2) != 0) {
                    return;
                }
            }
        }
    }
    v6 = a1->f0x318_32;
    if (v6 == -1) {
        ((struct class_1465f62b0 *)((struct class_1465f62b0 *)local_598))->ctor(0xffffffff, 2);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_378))->ctor_5(((struct s_140fc4060_1 *)(local_598)));
        v7 = (uint64_t)local_378;
        v8 = (uint64_t)local_628;
    } else {
        sub_14096f920(local_6f8, v3, v6);
        local_748 = *(uint128_t *)&local_6f8[48];
        sub_145430d40(((struct s_1400ff690_0 *)(local_738)), v3, &local_748, 1);
        ((struct class_1466e16e8 *)((struct class_1466e16e8 *)local_448))->ctor_2(((struct s_1401013c0_1 *)(local_738)), 0);
        ((struct class_1466dffe0 *)((struct class_1466dffe0 *)local_598))->ctor(((struct s_140003340_34 *)(local_448)), 0xffffffff);
        *(uint32_u *)&local_598[60] = 2;
        ((struct class_14641c458 *)((struct class_14641c458 *)local_378))->ctor_19(((struct s_1412617e0_1 *)(local_598)));
        v7 = (uint64_t)local_378;
        v8 = (uint64_t)local_6b8;
    }
    sub_140f20540(v2, ((struct class_1461bf888 *)(v8)), ((struct class_14641c458 *)(v7)));
    ((struct class_14641c458 *)((struct class_14641c458 *)v7))->dtor();
    return;
}

struct class_14641c458 *class_14641c458::ctor_19(struct s_1412617e0_1 *a2)
{
    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_14641c458_vtbl *)((void *)&g_14641c458));
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 65) = 0;
    this->f0x30_64 = (uint64_t)&g_1463545f8;
    memset(((char *)((void *)this)) + 96, 0, 616);
    this->f0x88_32 = 4;
    *(uint128_u *)(((char *)((void *)this)) + 688) = 0;
    this->f0x2c0_16 = 0;
    this->f0x58_64 = (uint64_t)&g_14641cca0;
    *(uint128_u *)(((char *)((void *)this)) + 712) = 0;
    this->f0x2d8_32 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 736) = 0;
    this->f0x2f0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 760) = 0;
    this->f0x308_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 784) = 0;
    this->f0x320_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 808) = 0;
    this->f0x338_32 = 0;
    this->f0x350_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 832) = 0;
    this->sub_140e8e160();
    this->sub_141e02940(a2);
    return this;
}
