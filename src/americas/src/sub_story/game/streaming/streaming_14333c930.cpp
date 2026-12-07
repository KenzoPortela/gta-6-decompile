#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14333c930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/physics/physics_140c00e20.h"
#include "americas/src/sub_story/game/frontend/frontend_140daac10.h"
#include "americas/src/sub_story/game/network/network_141a2c1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdfa40.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"
#include "americas/src/sub_story/game/streaming/streaming_14333c890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_1463f94a0::vf10(uint64_t a2, struct s_140001440_32 *a3)
{
    uint32_t v1;
    struct s_14333c930_35 *v2;
    int32_t v3;
    uint64_t v4, v7, v8;
    float v5;
    struct s_140daac10_0 *v6;
    uint8_t local_75;
    uint8_t local_74[9];
    uint8_t local_68[64];

    v1 = a3->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        v2 = (struct s_14333c930_35 *)sub_144eda820(v1);
        if (v2 != NULL) {
            v3 = v2->f0x54_16 + this->f0x10_32;
            if (v3 >= 0) {
                v2->f0x54_16 = v3;
                v2->f0x56_8 = 0;
            }
        }
    } else {
        v4 = this->vt->vf13(this);
        sub_143332500((uint32_t)v4, 0, 0, ((void *)(a2)));
        *(uint64_u *)&local_68[8] = 0;
        *(uint32_u *)&local_68[16] = 0xbc9403c8;
        *(uint8_t *)&local_68[20] = 0;
        *(ptr_u *)local_68 = (void *)&g_14670ed20;
        *(uint32_u *)&local_68[24] = 0xe9458527;
        *(v256_u *)&local_68[28] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_68[60] = 0;
        v5 = (float)(int32_t)this->f0x10_32;
        *(uint32_u *)local_74 = 0x64c35a35;
        *(float_u *)&local_74[4] = v5;
        *(uint8_t *)&local_74[8] = 0;
        sub_141a2c1c0(((struct s_14016e410_0 *)(local_68)), ((struct s_140214c90_1 *)(local_74)));
        v6 = (struct s_140daac10_0 *)sub_1404dd470(a3->f0x9c_32);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            local_75 = 0;
        }
        sub_141bdfa40(v6, local_74, ((struct s_141bdfab0_2 *)(local_68)), &local_75);
        this->vt->vf13(this);
        v7 = *(uint64_u *)&local_68[56];
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        v8 = *(uint64_u *)&local_68[40];
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    return;
}
