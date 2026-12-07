#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14210b340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1400905e0.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/physics/physics_141b6e3a0.h"
#include "americas/src/sub_story/game/network/network_14469e270.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

int32_t class_146660a50::vf21()
{
    uint64_t rdi;
    struct s_14210b340_32 *v1;
    struct s_14210b340_33 *v2;
    uint32_t v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_14210b340_32 *)this->f0x10_64;
    v2 = (struct s_14210b340_33 *)sub_144e371c0(v1->f0x9c_32);
    if ((v2->f0x63_8 & 2) != 0) {
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    if ((uint8_t)sub_144def740(v2->f0x10_32, 64) == 0) {
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    v3 = (rdi & 0xffffffffffffff00) | 1;
    if ((this->f0xd0_32 & 0x1fc0000) != 0x80000) {
        sub_144ecf9b0();
        return v3;
    }
    if ((this->f0x33c_8 & 2) == 0) {
        sub_14469e270(this, v1);
        sub_144ecf9b0();
        return v3;
    }
    sub_141b6eb70(this, v1);
    sub_144ecf9b0();
    return v3;
}
