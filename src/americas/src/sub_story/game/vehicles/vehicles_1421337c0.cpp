#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421337c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113af50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113af80.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int32_t class_1466b6db0::vf28()
{
    struct s_1421337c0_32 *v1;
    struct s_1421337c0_33 *v2;
    uint32_t v3, v5;
    struct s_1421337c0_34 *v4;
    struct s_1421337c0_35 *v6;
    struct s_1421337c0_36 *v7;
    uint8_t local_4c[40];

    v1 = (struct s_1421337c0_32 *)this->f0x10_64;
    v2 = (struct s_1421337c0_33 *)sub_144eb3750(v1->f0x9c_32);
    if ((uint32_t)sub_144dc06c0(this->f0x398_32) < 251) {
        return 0;
    }
    v3 = this->f0x340_32;
    if (((v2 == NULL) | !((v3 >> 9) & 1)) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144e725b0(v2->f0x9c_32) == 0) {
        return 0;
    }
    this->f0x398_32 = *(uint32_u *)&g_14abbef40;
    sub_14113af50(((struct s_14113af50_0 *)(local_4c)));
    v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v5 = (uint32_t)(((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_4c = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    *(uint8_t *)&local_4c[4] = ((uint8_t)(v3 >> 10) & 3) | (*(uint8_t *)&local_4c[4] & 0xf8) | 4;
    *(uint32_u *)&local_4c[8] = 0x42c80000;
    *(uint32_u *)&local_4c[36] = this->f0x390_32;
    *(uint32_u *)&local_4c[20] = this->f0x394_32;
    v6 = (struct s_1421337c0_35 *)((uint64_t (*)(FD_ANYARGS))sub_144e24670)(v1->f0x9c_32, __noarg);
    if (v6 != NULL) {
        v7 = (struct s_1421337c0_36 *)v6->f0x700_64;
        if ((int32_t)v7->f0x15f0_32 >= 1) {
            *(float_u *)&local_4c[24] = f32_max_x86(v7->f0x1604_f32 + -10.0f, 10.0f);
        }
    }
    sub_14113af80(((struct s_14113af80_0 *)(local_4c)), ((struct s_1400016d0_33 *)(this->f0x3a0_64)));
    return 0;
}
