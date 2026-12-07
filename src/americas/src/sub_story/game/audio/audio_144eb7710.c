#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eb7710.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_140779260.h"

uint128_t sub_144eb7710(struct s_144eb7710_0 *a1)
{
    uint128_t xmm0;
    float v1;

    if (__builtin_expect(!!(a1->f0xc_8 == 1), 1)) {
        v1 = (float)(int64_t)a1->f0x0_64 * *(float_u *)&g_14abc3ca4;
        a1->f0x8_f32 = v1;
        a1->f0x0_64 = 0;
        xmm0 = insert128(xmm0, as_u32(v1), 0, 32);
    }
    return xmm0;
}
