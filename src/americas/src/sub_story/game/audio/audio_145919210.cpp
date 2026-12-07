#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145919210.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/network/network_1417cb6d0.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"

void class_1466736f0::sub_145919210()
{
    uint64_t v1;
    uint16_t v2;

    v1 = this->f0x10_64;
    if ((this->f0x148_8 & 8) == 0) {
        if (sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x320_64))) != 0) {
            if ((uint32_t)sub_140ad9f20(((char *)((void *)this)) + 800) == 0) goto L_b3;
        }
        v2 = this->f0x130_16;
        if (((uint8_t)v2 & 0x40) != 0) {
            return;
        }
        this->f0x130_16 = (uint32_t)v2 | 0x40;
        return;
    }
L_b3:
    if ((this->f0x130_8 & 0x20) == 0) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf144)(this)   == 0) {
        return;
    }
    this->vt->vf136__purecall(this, v1); return;
}
