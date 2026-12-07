#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141042330.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/task/ai_144fe3410.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/network/network_1452d5180.h"

void class_14662e210::vf2()
{
    uint32_t v1, v3, v5, v7;
    uint128_t v2;
    float v4;
    struct s_141042330_36 *v6;
    uint8_t local_3c8[336];
    uint8_t local_4e[29];

    v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    if (sub_144eb3750(v1) == 0) {
        sub_140260fd0(((struct class_14662ca50 *)(this)), 1); return;
    }
    ((struct s_145020cc0_16 * (*)(FD_ANYARGS))sub_145020cc0)(this->f0x40_64,   &v2);
    if (as_f32((uint32_t)v2) > 0.0f) {
        sub_140260fd0(((struct class_14662ca50 *)(this)), 1); return;
    }
    v3 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v4 = as_f32((uint32_t)sub_144fe3410(((struct s_14006d010_1 *)(sub_144ec2d10(v3))))) * 57.295776f;
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3c8)));
    *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 0x82;
    v5 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v6 = (struct s_141042330_36 *)sub_1450572a0(v5);
    if (v6 == NULL || (v6->f0x10_8 & 4) == 0) {
        v7 = 0xc2c80000;
    } else {
        v7 = *(uint32_u *)(this->f0x40_64 + 776);
    }
    *(uint32_u *)&local_3c8[332] = v7;
    sub_1452d5180(((struct s_14018e5b0_0 *)(this)), *(uint64_u *)(*(uint64_u *)(this->f0x48_64 + 16) + 20), ((struct s_14003d350_33 *)(((char *)((void *)this)) + 232)), ((struct s_1452b2ef0_3 *)(local_3c8)), 0);
    sub_1452d5180(((struct s_14018e5b0_0 *)(this)), *(uint64_u *)(*(uint64_u *)(this->f0x48_64 + 16) + 28), ((struct s_14003d350_33 *)(((char *)((void *)this)) + 360)), ((struct s_1452b2ef0_3 *)(local_3c8)), 0);
    *(uint32_u *)&local_3c8[332] = (uint32_t)~(int32_t)-(int32_t)(0.05f < f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4)) & 0xc2c80000;
    sub_1452d5180(((struct s_14018e5b0_0 *)(this)), *(uint64_u *)(*(uint64_u *)(this->f0x48_64 + 16) + 12), ((struct s_14003d350_33 *)(((char *)((void *)this)) + 104)), ((struct s_1452b2ef0_3 *)(local_3c8)), 0);
    sub_1452d5180(((struct s_14018e5b0_0 *)(this)), *(uint64_u *)(*(uint64_u *)(this->f0x48_64 + 16) + 36), ((struct s_14003d350_33 *)(((char *)((void *)this)) + 488)), ((struct s_1452b2ef0_3 *)(local_3c8)), 0);
    sub_144de1380(local_4e);
    return;
}
