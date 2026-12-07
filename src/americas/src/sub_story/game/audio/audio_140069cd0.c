#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140069cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1ea0.h"

void class_14646dd30__vf51(struct class_14646dd30 *self, struct s_144dd1ea0_1 *a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v3, v4;
    uint8_t v2;
    uint128_t local_20;
    uint8_t stack_arg_3[8];
    uint8_t stack_arg_4[8];

    if ((self->f0x2fc_8 & 2) == 0) {
        v1 = self->f0x14_16;
        v2 = a7;
        v3 = a6;
        v4 = a5;
        local_20 = 0;
        sub_144dd1ea0(self, a2, a3, a4, v4, 0, v3, ((uint8_t)~((v1 & 0x7fff) >> (v2 & 0x1f)) & 7) != 0, stack_arg_3, stack_arg_4, 0, __unset(stack_60), __unset(stack_68));
    }
    return;
}
