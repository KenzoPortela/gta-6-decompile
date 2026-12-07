#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144b11e90.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

int32_t class_1466d6180::vf21()
{
    uint64_t rbx;
    uint32_t v1, v3;
    uint64_t v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = this->f0xd0_32 & 0x1fc0000;
    if (v1 == 0x80000) {
        v2 = ((uint64_t)(((char *)(sub_144e371c0(*(uint32_u *)(this->f0x10_64 + 156)))) + 98));
        (void)(atomic_xchg8(v2, 1));
    }
    v3 = (rbx & 0xffffffffffffff00) | (uint8_t)(v1 == 0x80000);
    sub_144ecf9b0();
    return v3;
}
