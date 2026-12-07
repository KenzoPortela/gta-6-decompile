#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14211ce80.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_1411d9ae0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"

int32_t class_146681e90::vf19()
{
    struct class_146681e90 *self = this;
    uint32_t v1;

    if (self->f0x41_8 != 1 || self->f0x42_8 != 1) {
        return 0;
    }
    if ((uint8_t)sub_144f862d0() == 0) {
        v1 = self->f0x68_32;
        if (v1 != 0) {
            if (*(uint32_u *)&g_14abbef44 % v1 != 0) {
                return 0;
            }
            self = NULL;
        }
        return ((uint64_t)self & 0xffffffffffffff00) | 1;
    }
    return 0;
}
