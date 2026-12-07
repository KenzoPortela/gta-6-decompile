#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1445211d0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/audio/audio_1407af4e0.h"
#include "americas/src/sub_story/game/control/control_1417f4100.h"
#include "americas/src/sub_story/game/system/system_141e6a030.h"
#include "americas/src/sub_story/game/animation/animation_14451e3d0.h"
#include "americas/src/sub_story/game/script/script_14451e470.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

int8_t class_146628610::vf8()
{
    uint128_t xmm0;
    struct s_1445211d0_32 *v1;
    uint128_t v2, v6, v8;
    uint64_t v3, v5, v9;
    uint32_t v4, v11;
    struct s_1405dbe70_0 *v7;
    double v10;
    struct s_1445211d0_33 *v12;
    struct s_1417f4100_0 *v13;
    uint8_t local_98[36];
    uint32_t local_64;
    uint64_t local_60;
    uint32_t local_54;
    uint8_t local_50[8];

    v1 = (struct s_1445211d0_32 *)this->f0x18_64;
    if (v1->f0x1c_32 == 0) {
        v2 = insert128(xmm0, as_u64((double)v1->f0x14_f32), 0, 64);
    } else {
        *(uint32_u *)local_50 = 2;
        v3 = 0;
        do {
            sub_144dd3330(((void *)(*(uint32_u *)(((char *)((void *)v1)) + (v3 << 2) + 32))), &local_64);
            v4 = local_64;
            v5 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144dd3550)(sub_144ddb100(2), v4, 121,   &v6)));
            *(uint64_u *)(local_98 + (v3 << 3) + 80) = v5;
            v3 = v3 + 1;
            v1 = (struct s_1445211d0_32 *)this->f0x18_64;
        } while (v3 < v1->f0x1c_32);
        v7 = ((struct class_146627820 *)(*(ptr_u *)&g_14ab73228));
        *(uint32_u *)&local_50[4] = v3;
        local_60 = 0;
        v8 = insert128(v6, as_u64((double)v1->f0x14_f32), 0, 64);
        *(uint32_u *)&local_98[32] = v1->f0x18_8;
        ((void (*)(FD_ANYARGS))sub_14451e3d0)(v7, &local_60, local_50, v8,   &v9);
        if ((uint8_t)v9 == 0) {
            return 0;
        }
        v10 = as_f64(local_60);
        v2 = (uint128_t)as_u64(f64_max_x86(v10 - as_f64((uint64_t)sub_14451e470(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)))), 0.0));
        v1 = (struct s_1445211d0_32 *)this->f0x18_64;
    }
    sub_144dd3330(((void *)(v1->f0x28_32)), &local_54);
    v11 = local_54;
    v12 = (struct s_1445211d0_33 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v11, 22);
    if (v12 == NULL) {
        v13 = ((struct s_1407af4e0_0 *)(*(ptr_u *)&g_14ab5cdf8));
        v12 = NULL;
    } else {
        v13 = ((struct s_1407af4e0_0 *)(*(ptr_u *)&g_14ab5cdf8));
        v2 = insert128(v2, as_u64(f64_fma((double)(int32_t)(uint32_t)v12->f0x14_16, 0.001, as_f64((uint64_t)v2))), 0, 64);
    }
    sub_1417f4100(v13, v2, v12, 0);
    return 1;
}
