#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145826f10.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a85da0.h"
#include "americas/src/sub_story/game/stats/stats_141ab7b10.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebe690.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"

uint64_t class_14662dfd0::vf29()
{
    struct s_145826f10_33 *v1;
    struct s_145826f10_32 *v2;
    uint64_t v3;
    uint32_t v4;
    uint8_t local_58[64];

    sub_141ab7b10(((struct s_140118050_0 *)(local_58)), ((struct s_1400016d0_33 *)(*(uint64_u *)(this->f0x40_64 + 176))));
    *(uint128_t *)(((char *)((void *)this)) + 128) = *(uint128_t *)&local_58[48];
    v1 = (struct s_145826f10_33 *)this->f0x48_64;
    v1->f0x1e_16 = v1->f0x1e_16 | 0x200;
    v2 = (struct s_145826f10_32 *)this->f0x40_64;
    if (v2->f0xa2_16 != 0xffff) {
        sub_144ebeeb0(v2, 0xccb57927, this->f0xb0_32);
        sub_144ebeeb0(((struct class_1465fb480 *)(this->f0x40_64)), 0xfea29a5, 0.0f);
        v1 = (struct s_145826f10_33 *)this->f0x48_64;
    }
    v3 = v1->f0x10_64 + 96;
    v4 = (uint32_t)sub_144e66270(*(uint32_u *)v3);
    if (v4 != 0xe38fcf16 && v4 != 0) {
        sub_1453c08a0(((struct s_14132ad80_0 *)(((char *)((void *)this)) + 248)), *(uint64_u *)v3);
    }
    return sub_140a85e10(this, 0);
}
