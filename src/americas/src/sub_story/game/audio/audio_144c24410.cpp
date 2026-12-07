#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c24410.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb4ca0.h"
#include "americas/src/sub_story/game/physics/physics_141237fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_141423720.h"

void class_14670bb00::vf16(struct class_1463cd830 *a2, uint64_t a3)
{
    if (this->f0x98_8 == 1) {
        sub_141423720(((struct class_146707380 *)(this)), a2, (a3 & 0xffffffffffff0000) | 2, 0);
        this->f0x98_8 = 0;
    }
    return;
}
