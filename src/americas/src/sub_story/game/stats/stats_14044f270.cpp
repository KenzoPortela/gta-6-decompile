#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14044f270.h"
#include "americas/src/sub_story/game/stats/stats_14044f2b0.h"

int8_t class_1465ae260::vf6()
{
    uint64_t v1;

    this->f0x319_8 = this->f0x319_8 & 0xda;
    this->f0x31b_8 = this->f0x31b_8 & 0xcf;
    this->f0x31a_8 = this->f0x31a_8 & 7;
    this->f0x310_32 = 0x3f800000;
    v1 = sub_14044f2b0(this);
    if ((uint8_t)v1 != 0) {
        this->f0x319_8 = this->f0x319_8 | 0x20;
    }
    return v1;
}
