#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143476220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/scene/scene_140982670.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/task/ai_1434763f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_1453110b0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_14640da50::vf159()
{
    struct s_143476220_33 *v1;
    uint32_t v2, v4, v9;
    struct s_143476220_34 *v3;
    struct s_143476220_35 *v5;
    struct s_1411e9410_0 *v6;
    struct s_143476220_38 *v7;
    struct s_1453110b0_0 *v8;
    uint32_t local_4c;
    uint128_t local_48;
    uint8_t local_38[24];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_143476220_33 *)this->f0x10_64;
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf148)(this)   != 0) {
        sub_144ecf9b0();
        return 0;
    }
    if (this->f0x68_32 != 0) {
        if (this->f0x20_64 != 0 && (this->f0xca_8 & 1) == 0) {
            v2 = v1->f0x9c_32;
            v3 = (struct s_143476220_34 *)sub_144fdf400(v2);
            if (v3 == NULL) {
                v4 = v2;
            } else if ((int32_t)sub_1406d87b0(v3->f0x6080_16) < 30) {
                v4 = v2;
            } else {
                local_4c = (int32_t)(this->f0xd0_32 << 21) >> 21;
                sub_1434763f0(v1, &local_4c, ((void *)(&g_1466e0c10)));
                v4 = v1->f0x9c_32;
            }
            v5 = (struct s_143476220_35 *)sub_144dd79f0(v4);
            v6 = (struct s_1411e9410_0 *)v5->f0x11e8_64;
            if (v6 != NULL) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                sub_1411e9410(v6, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
            }
            if (((uint8_t (*)(FD_ANYARGS))this->vt->vf155__purecall)(this)   != 0) {
                v7 = (struct s_143476220_38 *)v5->f0x13b0_64;
                if (v7 != NULL) {
                    v7->f0x2031_8 = v7->f0x2031_8 | 0x40;
                }
            }
            this->f0x260_32 = (uint32_t)sub_1414c5e10(this->f0x260_32, this->f0x2bd_8, v1);
            v8 = (struct s_1453110b0_0 *)this->f0x200_64;
            local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_48, local_38);
            v9 = (uint32_t)sub_1409828c0(v8, local_38, 0);
            if (v9 != -1) {
                this->f0x210_32 = v9;
                this->f0x214_32 = 0;
            }
            sub_14546c910(((struct class_1463ca1c0 *)(this)), 1);
            sub_144ecf9b0();
            return 0;
        }
    }
    this->vt->vf149__purecall(this);
    sub_144ecf9b0();
    return 0;
}
