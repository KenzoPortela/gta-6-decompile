#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410f1e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/text/text_1410f1f00.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_1450e6b20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_1464fb030::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1410f1e40_33 *v1;
    struct s_1410f1e40_34 *v2;
    uint8_t v3;
    uint64_t v4;
    uint8_t local_19;

    v1 = (struct s_1410f1e40_33 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = NULL;
        return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v2 & 1);
    }
    v2 = (struct s_1410f1e40_34 *)sub_144eb3780(v1->f0x9c_32);
    if (v2 != NULL) {
        v2 = (struct s_1410f1e40_34 *)(((uint64_t)v2 & 0xffffffffffffff00) | ((v2->f0x19_8 & 0x20) >> 5));
    }
    v3 = this->f0x15_8;
    if (this->f0x14_8 == 0) {
        if (v3 != 0) {
            return sub_1410f1f00(v1);
        }
        return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v2 & 1);
    }
    if (v3 != 0) {
        v2 = NULL;
        return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v2 & 1);
    }
    v4 = sub_1410f1f00(v1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_19 = 2;
    if ((uint8_t)v4 == 0) {
        v2 = (struct s_1410f1e40_34 *)sub_1450e6b80(v1->f0x9c_32, &local_19, 0, 0, this->f0x16_8);
        return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v2 & 1);
    }
    v2 = NULL;
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v2 & 1);
}
