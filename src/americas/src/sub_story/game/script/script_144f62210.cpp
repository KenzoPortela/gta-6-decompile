#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144f62210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_141413c90.h"

void class_1462e6510::vf104()
{
    uint8_t v1, v3;
    uint32_t v2, v4;
    uint64_t v5;

    v1 = this->f0x31_8;
    v2 = this->f0x34_32;
    v3 = (this->f0xec_8 << 4) & 0x40;
    this->f0x31_8 = (v1 & 0xbf) | v3;
    if ((v2 & 0x20000) == 0) {
        if (v3 == 0) {
            v4 = v2 & 0x40000;
            if ((uint8_t)(v4 >> 18) == ((v4 == 0) & ((v1 & 0x40) == 0))) {
                v5 = v4 >> 18;
                sub_141413c90(this, v5); return;
            }
            return;
        }
    }
    if ((((v2 & 0x60000) == 0) & ((v1 & 0x40) == 0)) == 0) {
        return;
    }
    v5 = 1;
    sub_141413c90(this, v5); return;
}
