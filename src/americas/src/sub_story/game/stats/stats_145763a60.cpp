#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145763a60.h"
#include "americas/src/sub_story/game/peds/peds_141496840.h"
#include "americas/src/sub_story/game/peds/peds_143027460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_146525ee0::vf1()
{
    ((struct class_1466dff20 *)((struct class_1466dff20 *)this))->vf1();
    this->f0x38_16 = 0;
    this->f0x30_64 = 0;
    return;
}

void class_1466dff20::vf1()
{
    uint64_t v1;

    this->f0x8_32 = 0x1ffff;
    this->f0x14_32 = 0;
    this->f0x20_64 = 0;
    this->f0x27_64 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x18_64 = 0;
    this->f0x10_32 = 0;
    return;
}
