#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140624ce0.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/network/network_14534a210.h"

void class_1465f9120::sub_140624ce0(struct s_14534a210_0 *a2)
{
    uint64_t v1;

    if (this->f0xe0_16 == 0xffff) {
        if (a2 != NULL) {
            v1 = sub_14534a210(a2);
            this->f0x7f_8 = (this->f0x7f_8 & 0xe0) | ((uint8_t)v1 & 0x1f);
        } else {
            this->f0x7f_8 = this->f0x7f_8 & 0xe0;
        }
    }
    return;
}
