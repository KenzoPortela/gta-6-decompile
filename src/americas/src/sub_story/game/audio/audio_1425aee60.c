#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425aee60.h"

int8_t sub_1425aee60(struct s_1425aee60_0 *a1, float a2, float a3, uint32_t a4)
{
    uint8_t v1;

    a1->f0x0_32 = as_u32(a2);
    a1->f0x4_32 = as_u32(a3);
    v1 = (a1->f0x20_8 & 0xf0) | 0xb;
    a1->f0x20_8 = v1;
    *(uint128_u *)((void *)a1 + 8) = 0;
    a1->f0x18_32 = a4;
    a1->f0x1c_32 = 0;
    return v1;
}
