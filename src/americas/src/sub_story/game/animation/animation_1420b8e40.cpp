#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420b8e40.h"
#include "americas/src/sub_story/game/script/script_14074c0d0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"

void class_1465b7930::sub_1420b8e40()
{
    uint8_t v1;
    uint64_t v2;

    this->f0x268_64 = 0x1ffff0001ffff;
    v1 = this->f0x29b_8;
    this->f0x29b_8 = (v1 & 0xfb) | ((uint8_t)((((uint64_t)0x1ffff0001ffff & 0xffffffffffffff00) | v1) << 1) & 4);
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v2);
    this->f0x29b_8 = (this->f0x29b_8 & 0xfd) | (((uint32_t)v2 - this->f0x22c_32 <= *(uint32_u *)(this->f0x8_64 + 164)) << 1);
    return;
}
