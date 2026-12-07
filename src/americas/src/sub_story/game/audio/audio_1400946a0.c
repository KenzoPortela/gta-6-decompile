#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400946a0.h"
#include "americas/src/sub_story/game/stats/stats_1409e4820.h"

int32_t class_14639cab0__vf6(struct class_14639cab0 *self)
{
    uint64_t rbx;
    uint8_t v1;
    uint32_t v2;

    v1 = self->f0x21_8;
    v2 = (rbx & 0xffffffffffffff00) | v1;
    if (v1 == 1) {
        sub_1409e4820((void *)self + 8, (void *)self + 36);
    }
    self->f0x21_8 = 0;
    return v2;
}
