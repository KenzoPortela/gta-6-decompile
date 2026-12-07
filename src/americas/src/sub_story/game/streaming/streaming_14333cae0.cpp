#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14333cae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/audio/audio_1409cfa60.h"
#include "americas/src/sub_story/game/physics/physics_140c00e20.h"
#include "americas/src/sub_story/game/frontend/frontend_140daac10.h"
#include "americas/src/sub_story/game/network/network_141a2c1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdfa40.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"
#include "americas/src/sub_story/game/streaming/streaming_14333c930.h"
#include "americas/src/sub_story/game/streaming/streaming_14333cab0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_1463f9420::vf10(struct s_140001440_32 *a2, struct s_140001440_32 *a3)
{
    uint32_t v1, v7;
    struct s_14333cae0_33 *v2;
    int32_t v3, v4, v6;
    struct s_14333cae0_34 *v5;
    struct s_14333cae0_37 *v8;
    struct s_140daac10_0 *v9;
    uint64_t v10, v11, v12;
    uint8_t local_7d;
    uint8_t local_7c[9];
    uint8_t local_70[64];

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_14333cae0_33 *)sub_144fa4e80(v1);
    if (v2 != NULL) {
        v3 = v2->f0x1f0_32;
        if (v3 > 0) {
            v4 = v3;
            goto L_b5;
        }
    }
    v5 = (struct s_14333cae0_34 *)sub_144fa4a90(v1);
    if (v5 != NULL) {
        v6 = v5->f0x34_32;
        if (v6 < 1) goto L_b15;
        v4 = v6;
    L_b5:
        v7 = a3->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v7) == 0) {
            v8 = (struct s_14333cae0_37 *)sub_144eda820(v7);
            v8->f0x54_16 = v8->f0x54_16 + (uint16_t)v4;
            v8->f0x56_8 = 0;
        } else {
            *(uint64_u *)&local_70[8] = 0;
            *(uint32_u *)&local_70[16] = 0xbc9403c8;
            *(uint8_t *)&local_70[20] = 0;
            *(ptr_u *)local_70 = (void *)&g_14670ed20;
            *(uint32_u *)&local_70[24] = 0xe9458527;
            *(v256_u *)&local_70[28] = v256(0, 0, 0, 0);
            *(uint32_u *)local_7c = 0x64c35a35;
            *(uint32_u *)&local_70[60] = 0;
            *(float_u *)&local_7c[4] = (float)v4;
            *(uint8_t *)&local_7c[8] = 0;
            sub_141a2c1c0(((struct s_14016e410_0 *)(local_70)), ((struct s_140214c90_1 *)(local_7c)));
            v9 = (struct s_140daac10_0 *)sub_1404dd470(a3->f0x9c_32);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                local_7d = 0;
            }
            sub_141bdfa40(v9, local_7c, ((struct s_141bdfab0_2 *)(local_70)), &local_7d);
            this->vt->vf13(this);
            v10 = *(uint64_u *)&local_70[56];
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            v11 = *(uint64_u *)&local_70[40];
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
        }
    }
L_b15:
    if ((uint8_t)sub_144da28f0(a3->f0x9c_32) != 0) {
        v12 = this->vt->vf13(this);
        sub_143332500((uint32_t)v12, 0, 0, a2); return;
    }
    return;
}
