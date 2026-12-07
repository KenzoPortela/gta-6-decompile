#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14532b140.h"
#include "americas/src/sub_story/game/audio/audio_1405e60f0.h"

int32_t sub_14532b140(struct s_14532b140_0 *a1, uint64_t a2)
{
    uint32_t v1;

    v1 = a1->f0x24_32;
    sub_1405e60f0(a1->f0x18_32, a1->f0x0_64, a1->f0x8_64, a1->f0x1c_32, a1->f0x10_64, a1->f0x20_32, v1, a2);
    return v1 << 4;
}
