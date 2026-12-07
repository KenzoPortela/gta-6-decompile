#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1455410f0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae83c0.h"

void class_1465f72c0::vf6(uint32_t a2, uint32_t a3)
{
    bool v1;

    if (__builtin_expect(!!(a2 != 605), 0)) {
        if (a2 == 604) {
            this->f0x5e4_8 = (this->f0x5e4_8 & 0xfe) | (a3 != 0);
            return;
        }
    } else {
        v1 = a3 != 0;
        this->f0x12_8 = v1;
        if (v1) {
            this->vf3(); return;
        }
    }
    return;
}
