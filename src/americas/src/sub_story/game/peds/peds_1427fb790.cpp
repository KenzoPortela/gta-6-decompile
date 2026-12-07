#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427fb790.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/peds/WpnThrow.h"
#include "americas/src/sub_story/game/peds/peds_1427fb870.h"
#include "americas/src/sub_story/game/peds/peds_1439d0860.h"

void class_1462f94e0::vf16(uint32_t a2, uint64_t a3)
{
    uint32_t v1;

    if ((this->f0xa9_8 & 2) == 0) {
        return;
    }
    if (this->f0x108_64 != 0) {
        v1 = this->f0xc0_32;
        if (v1 == 0x7e5af0b3 || v1 == 0xc5d22249) {
            if ((uint8_t)sub_142803550(this, a2) != 0) {
                sub_1439d0860((uint8_t)a2 ^ 1); return;
            }
            a3 = (uint32_t)a3;
        }
    }
    ((struct class_1462f76c0 *)((struct class_1462f76c0 *)this))->vf16((uint8_t)a2, a3);
    this->f0x110_8 = 0;
    sub_142638000();
    sub_1439d0860((uint8_t)a2 ^ 1); return;
}
