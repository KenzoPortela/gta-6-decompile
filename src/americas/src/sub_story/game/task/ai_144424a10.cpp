#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144424a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1434298d0.h"
#include "americas/src/sub_story/game/task/ai_1444249a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t class_146604f10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144424a10_32 *v1;
    struct s_144424a10_33 *v2;
    struct s_144424a10_34 *v3;
    uint32_t v4;
    uint64_t v5;

    v1 = (struct s_144424a10_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144424a10_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144424a10_34 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 366);
    if (v3 != NULL) {
        v4 = v3->f0x320_32;
        if (this->f0x18_8 == 1) {
            v5 = sub_143429a20(v4, 16);
            v3 = (struct s_144424a10_34 *)((v5 & 0xffffffffffffff00) | 1);
            if ((uint8_t)v5 != 0) {
                return (uint64_t)v3;
            }
        }
        return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(v4 == this->f0x14_32);
    }
    return 0;
}
