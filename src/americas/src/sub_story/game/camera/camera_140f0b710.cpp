#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140f0b710.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/animation/animation_140062fc0.h"
#include "americas/src/sub_story/game/network/network_1403d2730.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"

void class_14668c1b0::vf2(struct s_140014c20_0 *a2)
{
    uint32_t v1;
    struct s_140f0b710_32 *v2;

    v1 = a2->f0x8_32;
    if (v1 == 0x10007) {
        sub_140f0b780(((struct s_140f0b710_32 *)(this->f0x8_64)));
        if (this->f0x20_8 != 0) {
            return;
        }
    } else {
        if (v1 != 0x10003) {
            return;
        }
        v2 = (struct s_140f0b710_32 *)this->f0x8_64;
        if ((uint8_t)sub_140005970(((uint64_t)v1 & 0xffffffffffffff00) | v2->f0x61_8) != 0) {
            return;
        }
        sub_144ff2a50(((struct class_146676680 *)(VCALL(v2, 10)(v2, 0))));
    }
    sub_144ea36a0(((struct class_146675d60 *)(this))); return;
}

void sub_140f0b780(struct s_140f0b780_0 *a1)
{
    if (a1->f0x61_8 == 0) {
        return;
    }
    a1->f0x61_8 = 0;
    sub_1400630f0(((struct class_146677b00 *)(a1)));
    VCALL(a1, 13)(a1); return;
}
