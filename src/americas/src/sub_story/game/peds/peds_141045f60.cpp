#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141045f60.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/peds/peds_141046050.h"
#include "americas/src/sub_story/game/streaming/streaming_141b12a80.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/animation/animation_145541130.h"

int32_t class_1465176b0::vf20()
{
    uint64_t rsi;
    uint32_t v1;
    struct s_141045f60_32 *v2;
    struct s_141045f60_35 *v3;
    uint128_t v4, v6;
    struct s_144e43940_1 *v5;
    struct s_141045f60_33 *v7;
    uint8_t local_78[24];
    uint8_t local_58[64];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((this->f0xd0_32 & 0x1fc0000) != 0x40000) {
        return v1;
    }
    if ((uint8_t)sub_141046050(((struct class_1463ca1c0 *)(this))) == 0) {
        return v1;
    }
    v2 = (struct s_141045f60_32 *)this->f0x10_64;
    sub_145541130();
    if (this->f0x168_16 != 0) {
        v3 = (struct s_141045f60_35 *)sub_144de7c70(*(uint32_u *)(this->f0x160_64 + 64));
        v4 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_78[16] = *(uint64_u *)&g_14ab767b0;
        *(uint128_t *)local_78 = v4;
        if (v3 == NULL) {
            v5 = NULL;
        } else {
            v5 = (struct s_144e43940_1 *)v3->f0x38_64;
        }
    } else {
        v6 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_78[16] = *(uint64_u *)&g_14ab767b0;
        *(uint128_t *)local_78 = v6;
        v5 = NULL;
    }
    sub_141b12a80(((struct s_1403315c0_1 *)(local_58)), 8, v5, 0.0f, ((uint64_t)(local_78)));
    if ((uint8_t)sub_140332520(v2, ((struct s_1403315c0_1 *)(local_58))) != 0) {
        v7 = (struct s_141045f60_33 *)sub_144e371c0(v2->f0x9c_32);
        if (v7 != NULL) {
            v7->f0x62_8 = 1;
            v1 = 0;
        }
    }
    return v1;
}
