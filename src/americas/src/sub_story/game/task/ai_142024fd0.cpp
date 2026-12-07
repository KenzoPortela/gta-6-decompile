#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142024fd0.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/task/ai_1434544e0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

int32_t class_146404350::vf20()
{
    uint64_t rdi;
    uint64_t v1, v3;
    uint32_t v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if ((this->f0xd0_32 & 0x1fc0000) == 0x40000) {
        v1 = sub_1418118d0(this);
        v2 = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v1 == 0) {
            sub_144ecf9b0();
            return v2;
        }
        if ((uint8_t)sub_1434565c0(this) == 0) {
            sub_144ecf9b0();
            return v2;
        }
        v3 = ((uint64_t)(((char *)(sub_144e371c0(*(uint32_u *)(this->f0x10_64 + 156)))) + 98));
        (void)(atomic_xchg8(v3, 1));
    }
    v2 = 0;
    sub_144ecf9b0();
    return v2;
}
