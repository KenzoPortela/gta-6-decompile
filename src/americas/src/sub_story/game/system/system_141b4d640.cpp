#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b4d640.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"

uint64_t class_1465f8e30::vf17(uint32_t a2)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;

    v1 = this->f0x20c_8;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if ((v1 & 2) != 0) {
        if ((v1 & 4) != 0) {
            this->f0x1f0_32 = 0;
        }
        this->f0xf7_8 = this->f0xf7_8 | 0x80;
        return v2;
    }
    if ((uint32_t)sub_144e66270(*(uint32_u *)(this->f0x18_64 + ((uint32_t)this->f0xfc_16 & 0x1ff) + 28)) != 0) {
        this->f0xf7_8 = this->f0xf7_8 | 0x80;
        return this->vt->vf22(this);
    }
    return sub_144de2770(((struct class_1465f7e20 *)(this)), a2, __noarg, __noarg);
}
