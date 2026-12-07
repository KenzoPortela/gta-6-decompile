#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14092d790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_14092d890.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

int32_t class_1466d7820::vf21()
{
    uint64_t r12;
    struct s_14092d790_32 *v1;
    uint32_t v2, v4;
    struct s_14092d790_33 *v3;
    struct s_140901d30_2 *v5;
    struct s_14092d790_34 *v6;
    uint8_t v7;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_14092d790_32 *)this->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14092d790_33 *)sub_144dd79f0(v2);
    if ((this->f0xc6_8 & 1) != 0) {
        v4 = 0;
        sub_144ecf9b0();
        return v4;
    }
    v5 = (struct s_140901d30_2 *)v3->f0x11e8_64;
    if (v5 == NULL) {
        v6 = (struct s_14092d790_34 *)sub_144e371c0(v2);
        if ((uint8_t)sub_140901d30(v3->f0x80_32, v1, 0) == 0) {
            v4 = 0;
            sub_144ecf9b0();
            return v4;
        }
        r12 = 0;
    } else {
        sub_14092d890(v5);
        v6 = (struct s_14092d790_34 *)sub_144e371c0(v1->f0x9c_32);
        if ((uint8_t)sub_140901d30(v3->f0x80_32, v1, v5) == 0) {
            v4 = 0;
            sub_144ecf9b0();
            return v4;
        }
    }
    v7 = (v6->f0x63_8 & 2) >> 1;
    sub_140901f70(this);
    sub_140901d90(this, v1, ((struct s_1400705e0_33 *)(v6)), v3, ((uint64_t)(v5)), v7, *(uint32_u *)&g_14abbef4c);
    v4 = (r12 & 0xffffffffffffff00) | 1;
    sub_144ecf9b0();
    return v4;
}
