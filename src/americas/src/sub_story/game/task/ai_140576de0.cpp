#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140576de0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"

int8_t class_1464cb930::vf122()
{
    uint64_t v1;

    v1 = sub_140576e10(((uint64_t)this & 0xffffffffffffff00) | this->f0x980_8);
    return ~(uint8_t)v1 & (uint8_t)((this->f0xd8_32 & 0x10) >> 4);
}

int32_t sub_140576e10(uint32_t a1)
{
    struct s_140576e10_32 *v1;
    struct s_140576e10_33 *v2;
    struct s_140576e10_34 *v3;
    struct s_140576e10_35 *v4;
    struct s_140576e10_36 *v5;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return ((uint64_t)a1 & 0xffffffffffffff00) | (((uint8_t)a1 & 0x40) >> 6);
    }
    v2 = (struct s_140576e10_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return ((uint64_t)a1 & 0xffffffffffffff00) | (((uint8_t)a1 & 0x40) >> 6);
    }
    v3 = (struct s_140576e10_34 *)sub_1452f0240(((struct class_146628a10 *)(v2->f0x650_64)));
    if (v3 == NULL) {
        return ((uint64_t)a1 & 0xffffffffffffff00) | (((uint8_t)a1 & 0x40) >> 6);
    }
    v4 = (struct s_140576e10_35 *)v3->f0x5f0_64;
    if (v4 != NULL) {
        v5 = (struct s_140576e10_36 *)v3->f0x10_64;
        if (v5 != NULL) {
            if ((uint8_t)sub_1413c4ae0(v4->f0x39_8, (uint8_t)v4->f0x678_32, v5->f0x9c_32) != 0) {
                return ((uint64_t)a1 & 0xffffffffffffff00) | (((uint8_t)a1 & 0x40) >> 6);
            }
        }
    }
    return 0;
}
