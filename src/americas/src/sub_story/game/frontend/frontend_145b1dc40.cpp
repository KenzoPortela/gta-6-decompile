#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1dc40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/audio/audio_141a44080.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d54db0.h"
#include "americas/src/sub_story/game/renderer/renderer_144c247d0.h"

uint64_t class_14670b970::vf40(struct class_1463cd830 *a2)
{
    uint64_t v1;

    v1 = this->sub_141d54db0(a2);
    if ((a2->f0x495_8 & 2) != 0 && (int8_t)a2->f0x496_8 >= 0) {
        return sub_144c24ed0(((struct class_1463cda20 *)(this->f0x48_64)), this->f0xa4_32);
    }
    return v1;
}
