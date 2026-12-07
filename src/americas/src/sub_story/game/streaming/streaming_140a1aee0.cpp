#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1aee0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1b0d0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/physics/physics_1416c32b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1419788d0.h"
#include "americas/src/sub_story/game/audio/audio_142a85be0.h"

int8_t class_1463153c0::vf19(uint64_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v3, v4;
    void *v2;
    uint32_t v5;
    uint8_t local_a9;
    uint128_t local_a8;
    uint8_t local_98[32];
    uint8_t local_78[56];

    v1 = a5;
    local_a9 = 0;
    v2 = (void *)sub_140c1a840();
    *(uint64_u *)(((char *)((void *)this)) + 2664) = 0xbf80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 2672) = 0xbf80000000000000;
    this->f0xa78_8 = 255;
    this->f0xa5c_32 = 0;
    v3 = ((uint64_t)(sub_1401ec990(((char *)((void *)this)) + 224)));
    local_a8 = v_fmuladd32x4(*(uint128_t *)(((char *)((void *)this)) + 192), u128(0x3eb333333eb33333, 0x3eb333333eb33333), *(uint128_u *)v3);
    this->f0xbb8_32 = (uint32_t)sub_140a1b000(this, &local_a8);
    v4 = this->f0x18_64;
    sub_140a1b060(this);
    *(ptr_u *)local_78 = this;
    *(uint64_u *)&local_78[8] = v1;
    *(uint64_u *)&local_78[16] = a2;
    *(ptr_u *)&local_78[24] = &local_a9;
    *(uint64_u *)&local_78[32] = a4;
    *(uint64_u *)&local_78[40] = *(uint64_u *)a3;
    *(uint64_u *)&local_78[48] = v4;
    v5 = this->f0x200_32;
    *(ptr_u *)local_98 = local_78;
    *(ptr_u *)&local_98[8] = (void *)sub_142a86940;
    *(ptr_u *)&local_98[16] = (void *)sub_142a869c0;
    *(ptr_u *)&local_98[24] = (void *)sub_140004380;
    sub_140a1b0d0(v2, ((struct s_140007b80_0 *)(local_98)), v5);
    return local_a9;
}

float sub_140a1b000(struct class_1463153c0 *a1, void *a2)
{
    uint32_t v1;
    float v2, v3, v4;
    uint128_t v5;
    uint8_t local_18[16];

    *(uint128_t *)local_18 = 0;
    sub_142a87760(a1, a2, ((struct s_14005d3e0_0 *)(local_18)));
    if (a1->f0xbc4_8 != 1) {
        v1 = 0;
    } else {
        v2 = a1->f0xbbc_f32;
        v3 = a1->f0xbc0_f32;
        v4 = *(float_u *)&local_18[8];
        v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < v2), (uint128_t)as_u32(v2), (uint128_t)as_u32(f32_min_x86(v3, v4)));
        v1 = as_u32((as_f32((uint32_t)v5) - v2) / (v3 - v2));
    }
    return as_f32(v1);
}

void sub_140a1b060(struct class_1463153c0 *a1)
{
    void *v1;
    struct s_140a1b060_32 *v2;
    uint32_t v3;

    if (a1->f0xa3c_32 == 0) {
        a1->f0xa3c_32 = 0;
        return;
    }
    v1 = ((char *)((void *)a1)) + 952;
    v2 = (struct s_140a1b060_32 *)a1->f0xa40_64;
    for (;;) {
        v3 = v2->f0x0_32;
        if (v2->f0x4_8 != 1) {
            sub_1416c3360(v1, v3);
        } else {
            sub_1419788d0(v1, v3);
        }
        v2 = ((struct s_1400554e0_0 *)(((char *)((void *)v2)) + 8));
        if ((uint64_t)v2 == ((uint64_t)a1->f0xa3c_32 << 3) + a1->f0xa40_64) break;
    }
    a1->f0xa3c_32 = 0;
    return;
}
