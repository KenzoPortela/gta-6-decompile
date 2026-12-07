#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14120ae00.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/animation/animation_14110cfb0.h"
#include "americas/src/sub_story/game/network/network_14502b780.h"

int8_t class_14662bde0::vf24()
{
    struct s_14120ae00_33 *v1;
    uint32_t v2;
    struct s_14120ae60_0 *v3;
    uint128_t v4;
    uint8_t v5;

    v1 = ((struct s_140004550_0 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    v2 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v3 = (struct s_14120ae60_0 *)sub_14502b780(v2);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = 0;
    } else {
        v4 = sub_14120ae60(v3);
    }
    if (__builtin_expect(!!(this->f0x138_32 == 0), 0)) {
        v5 = v1->f0xc_f32 >= as_f32((uint32_t)v4);
    } else {
        v5 = 0;
    }
    return v5;
}

float sub_14120ae60(struct s_14120ae60_0 *a1)
{
    return f32_max_x86(a1->f0x10c_f32, f32_max_x86(a1->f0xcc_f32, f32_max_x86(a1->f0x8c_f32, f32_max_x86(a1->f0x4c_f32, 0.0f))));
}
