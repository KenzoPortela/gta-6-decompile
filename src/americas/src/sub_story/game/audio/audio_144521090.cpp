#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144521090.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_140126f60.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/system/system_141e6a030.h"
#include "americas/src/sub_story/game/audio/audio_14245c960.h"
#include "americas/src/sub_story/game/animation/animation_14451e3d0.h"
#include "americas/src/sub_story/game/script/script_14451e470.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

int8_t class_1466282a0::vf8()
{
    struct s_144521090_32 *v1;
    uint32_t v2, v3, v5;
    uint64_t v4, v6, v10;
    uint128_t v7, v9;
    struct s_1405dbe70_0 *v8;
    double v11, v12;
    uint8_t local_88[36];
    uint32_t local_5c;
    uint64_t local_58;
    uint8_t local_50[8];

    v1 = (struct s_144521090_32 *)this->f0x18_64;
    v2 = *(uint32_u *)&g_14aa31abc;
    if (v1->f0x24_32 == 0) {
        v3 = f32_to_i64_trunc(v1->f0x14_f32 * 1000.0f);
    } else {
        *(uint32_u *)local_50 = 2;
        v4 = 0;
        do {
            sub_144dd3330(((void *)(*(uint32_u *)(((char *)((void *)v1)) + (v4 << 2) + 40))), &local_5c);
            v5 = local_5c;
            v6 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144dd3550)(sub_144ddb100(2), v5, 121,   &v7)));
            *(uint64_u *)(local_88 + (v4 << 3) + 64) = v6;
            v4 = v4 + 1;
            v1 = (struct s_144521090_32 *)this->f0x18_64;
        } while (v4 < v1->f0x24_32);
        v8 = ((struct class_146627820 *)(*(ptr_u *)&g_14ab73228));
        *(uint32_u *)&local_50[4] = v4;
        local_58 = 0;
        v9 = insert128(v7, as_u64((double)v1->f0x14_f32), 0, 64);
        *(uint32_u *)&local_88[32] = v1->f0x20_8;
        ((void (*)(FD_ANYARGS))sub_14451e3d0)(v8, &local_58, local_50, v9,   &v10);
        if ((uint8_t)v10 == 0) {
            return 0;
        }
        v11 = as_f64(local_58);
        v12 = v11 - as_f64((uint64_t)sub_14451e470(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228))));
        v1 = (struct s_144521090_32 *)this->f0x18_64;
        v3 = !(v12 > 0.0) ? 0 : (uint32_t)f64_to_i64_trunc(v12 * 1000.0);
    }
    sub_14245f9e0(((struct s_14245f9e0_0 *)(*(uint64_u *)&g_14ab5cdf8)), v3 + v2, v1->f0x18_32, v1->f0x1c_32, (v1->f0x1_32 & 3) == 1);
    return 1;
}
