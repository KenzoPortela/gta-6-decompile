#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14210a5f0.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

int32_t class_14665f830::vf20()
{
    uint16_t v1;
    uint32_t v2;
    uint64_t v3, v4;
    void *v5;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = this->f0x35c_16;
    if (((uint8_t)v1 & 0x40) == 0) {
        v2 = ((uint32_t)v1 & 0x40) >> 6;
        sub_144ecf9b0();
        return v2;
    }
    v3 = this->f0x10_64 + 156;
    if ((uint8_t)sub_140d14760(*(uint32_u *)v3) == 0) {
        this->f0x35c_8 = this->f0x35c_8 & 0xbf;
        v4 = ((uint64_t)(sub_144e371c0(*(uint32_u *)v3)));
        if (v4 != 0 && (*(uint8_t *)(v4 + 99) & 2) == 0) {
            v5 = (void *)(v4 + 98);
            (void)(atomic_xchg8((uint64_t)v5, 1));
        }
    }
    v2 = ((uint32_t)v1 & 0x40) >> 6;
    sub_144ecf9b0();
    return v2;
}
