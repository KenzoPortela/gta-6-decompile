#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c7dbe0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_1401167c0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/animation/animation_140a64620.h"
#include "americas/src/sub_story/game/physics/physics_1416ce0f0.h"
#include "americas/src/sub_story/game/physics/physics_1416ce130.h"
#include "americas/src/sub_story/game/animation/animation_143150970.h"
#include "americas/src/sub_story/game/physics/physics_14488fa00.h"
#include "americas/src/sub_story/game/frontend/frontend_1448cd1a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"

void *class_14670f6c0::vf51(void *a2)
{
    struct s_144c7dbe0_32 *v1;
    struct s_144c7dbe0_33 *v2, *v7, *v12, *v14, *v17;
    uint32_t v3, v8;
    struct s_144d9f880_0 *v4;
    void *v5;
    uint64_t v6, v9, v10;
    struct s_144d9f880_0 *v11;
    struct s_144c7dbe0_34 *v13;
    struct s_144d9f880_0 *v15;
    struct s_143150970_0 *v16;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_144c7dbe0_32 *)this->f0x8_64;
    v2 = (struct s_144c7dbe0_33 *)v1->f0x40_64;
    if (v2 == NULL) {
        v3 = v1->f0x38_32;
        *(uint32_u *)a2 = v3;
        return a2;
    }
    v4 = (struct s_144d9f880_0 *)VCALL(v2, 1)(v2);
    v5 = *(ptr_u *)&g_146dd99b8;
    v6 = sub_144d9f880(v4, v5);
    v7 = ((struct s_144c7dbe0_33 *)(*(ptr_u *)(this->f0x8_64 + 64)));
    if ((uint8_t)v6 != 0) {
        v8 = v7->f0xc_32;
        if (v8 == 0) {
            *(uint32_u *)a2 = 0;
            return a2;
        }
        v9 = *(uint64_u *)&g_146df5b88;
        v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
        *(uint64_u *)&g_146df5b88 = v10;
        v3 = *(uint32_u *)(v7->f0x10_64 + ((uint64_t)f32_to_i32_trunc((float)(int32_t)(v8 - 1) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v10 & 0x7fff)) << 2));
        *(uint32_u *)a2 = v3;
        return a2;
    }
    v11 = (struct s_144d9f880_0 *)VCALL(v7, 1)(v7, v5);
    if ((uint8_t)sub_144d9f880(v11, ((void *)(*(uint64_u *)&g_146dd99d8))) != 0) {
        v12 = ((struct s_144c7dbe0_33 *)(*(ptr_u *)(this->f0x8_64 + 64)));
        sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), &local_28);
        sub_140240750(((struct class_1463cd830 *)(local_28)), &local_30, v12->f0x10_32, 1, 0);
        v13 = (struct s_144c7dbe0_34 *)local_30;
        if (v13 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v13, 6))(v13)   == 40) {
                *(uint32_u *)a2 = 0;
                sub_14488fa00(((struct s_141babfa0_32 *)(v13->f0x8_64)), a2);
                return a2;
            }
        }
    }
    v14 = ((struct s_144c7dbe0_33 *)(*(ptr_u *)(this->f0x8_64 + 64)));
    v15 = (struct s_144d9f880_0 *)VCALL(v14, 1)(v14);
    if ((uint8_t)sub_144d9f880(v15, ((void *)(*(uint64_u *)&g_146dd99f8))) != 0) {
        v16 = ((struct s_1401167c0_32 *)(*(ptr_u *)&g_14ab5ce10));
        v17 = ((struct s_144c7dbe0_33 *)(*(ptr_u *)(this->f0x8_64 + 64)));
        *(uint32_u *)a2 = 0;
        sub_143150970(v16, v17->f0x8_32, a2, &local_30);
        return a2;
    }
    v1 = (struct s_144c7dbe0_32 *)this->f0x8_64;
    v3 = v1->f0x38_32;
    *(uint32_u *)a2 = v3;
    return a2;
}
