#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e8aac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14010fb80.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/task/ai_1408afd00.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/scene/scene_141551060.h"
#include "americas/src/sub_story/game/frontend/frontend_14192cd60.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145e8aac0(struct class_1466ca950 *a1, struct s_1408b0940_1 *a2)
{
    struct s_145e8aac0_34 *v1, *v4;
    struct s_145e8aac0_35 *v2;
    struct s_145e8aac0_33 *v3;

    if (a2 == NULL) {
        sub_145118560((void *)a1 + 1376);
        v1 = (struct s_145e8aac0_34 *)a1->f0x5a0_64;
        if (v1 != NULL) {
            sub_14048aae0(v1);
            v2 = *(ptr_u *)&g_14a02df88;
            sub_1455060a0(v2, v1);
            if (v2->f0x18_64 != 0) {
                sub_140189080(v2, v1);
            }
        }
        a1->f0x5a0_64 = 0;
        return;
    }
    sub_14192cd60((void *)a1 + 1360, a2);
    v3 = (struct s_145e8aac0_33 *)a1->f0x10_64;
    v4 = (struct s_145e8aac0_34 *)a1->f0x5a0_64;
    if (v4 != NULL) {
        sub_14048b180(v4, a2, v3->f0x9c_32, 11); return;
    }
    v4 = (struct s_145e8aac0_34 *)sub_141551060();
    if (v4 == NULL) {
        a1->f0x5a0_64 = (uint64_t)v4;
        sub_14048b180(v4, a2, v3->f0x9c_32, 11); return;
    }
    v4->f0x0_64 = 0xffffffffffffffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v4->f0x8_32 = 0;
    }
    v4->f0xc_64 = 0x1ffff0001ffff;
    v4->f0x14_32 = 0x1ffff;
    v4->f0x18_8 = v4->f0x18_8 & 0xfc;
    a1->f0x5a0_64 = (uint64_t)v4;
    sub_14048b180(v4, a2, v3->f0x9c_32, 11); return;
}
