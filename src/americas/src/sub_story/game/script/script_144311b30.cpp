#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144311b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/script/script_142aa4240.h"
#include "americas/src/sub_story/game/script/script_144311b00.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

uint64_t class_1465c6050::vf1(struct s_14004dc20_0 *a2)
{
    struct s_144311b30_32 *v1;
    uint32_t v2;

    v1 = (struct s_144311b30_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return   (uint64_t)v1;
    }
    v2 = v1->f0x9c_32;
    v1 = (struct s_144311b30_32 *)sub_14520f7a0(v2);
    if (v1 == NULL) {
        return   (uint64_t)v1;
    }
    if ((this->f0x14_8 & 1) != 0) {
        if ((uint8_t)sub_144e52850(v2) != 0 && (*(uint8_t *)(((char *)((void *)v1)) + 16) & 0x10) == 0) {
            return   (uint64_t)v1;
        }
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142aa4240)(((struct class_146377960 *)(v1)), this->f0x10_32)));
}
