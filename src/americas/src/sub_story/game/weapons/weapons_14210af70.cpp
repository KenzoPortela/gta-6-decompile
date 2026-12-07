#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14210af70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/weapons/weapons_141508900.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/peds/peds_1453b2fa0.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_14665b220::vf28()
{
    struct s_14210af70_33 *v1;
    uint64_t v2, v3;
    uint32_t v4, v8;
    struct s_141508910_0 *v5;
    struct s_1453b2fa0_0 *v6;
    float v7, v9;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_14210af70_33 *)this->f0x10_64;
    v2 = sub_144fa1860(v1->f0x9c_32) + 3678;
    *(uint8_t *)v2 = *(uint8_t *)v2 | 4;
    v3 = ((uint64_t)(sub_1452da260(v1)));
    if (v3 != 0) {
        v4 = this->f0x1c4_32;
        if (v4 != 0) {
            if (v4 != this->f0x1cc_32) {
                v5 = (struct s_141508910_0 *)sub_145451dc0(((void *)(v3)));
                sub_141508900(v5, v4, this->f0x1c8_32, ((char *)((void *)this)) + 464, 0);
                this->f0x1cc_32 = this->f0x1c4_32;
            }
        }
    }
    v6 = (struct s_1453b2fa0_0 *)sub_145311f50(v1->f0x9c_32);
    if (v6 != NULL) {
        sub_1453b2fa0(v6);
    }
    v7 = this->f0x1f0_f32;
    if (0.0f >= v7) {
        v8 = this->f0x184_32;
        this->f0x1f0_32 = v8;
        v9 = as_f32(v8);
    } else {
        v9 = v7;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v9 = this->f0x1f0_f32;
    }
    this->f0x1f0_f32 = v9 - *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    sub_144ecf9b0();
    return 0;
}
