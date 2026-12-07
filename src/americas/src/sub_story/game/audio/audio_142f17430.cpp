#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142f17430.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/audio/audio_142f16f90.h"

__regs_t class_14639c1c0::vf63(uint8_t a2)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t v3;

    if (a2 == 0 || this->f0x18_32 == 1) {
        v1 = 1;
        return __tailcall(sub_140864100(((struct class_1462f1ef0 *)(this)), v1));
    }
    v2 = this->vt->vf16(this,   &v3);
    if ((uint8_t)v2 == 0) {
        v1 = 1;
    } else {
        if (this->f0x1c_8 == 1 && this->f0x1d_8 != 1) {
            return __regs(  v2,   v3);
        }
        v1 = 2;
    }
    return __tailcall(sub_140864100(((struct class_1462f1ef0 *)(this)), v1));
}
