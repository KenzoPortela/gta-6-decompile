#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f82830.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65040.h"
#include "americas/src/sub_story/game/vfx/vfx_1413db260.h"
#include "americas/src/sub_story/game/peds/peds_141a82480.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"

void sub_141f82830(struct s_141f82830_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;
    struct s_141a82480_0 *v4;
    float v5;
    uint8_t local_38[27];

    if ((uint32_t)sub_1413db3b0(a1->f0x1a40_32, a1->f0x1a44_32) == 7) {
        v1 = sub_140c65040(a1->f0x0_32);
        v2 = a1->f0x1f58_32;
        v3 = (uint8_t)sub_144d9d7a0((uint16_t)v2, v2 >> 16);
        v4 = *(ptr_u *)&g_14ab56e30;
        v5 = *(float_u *)(v1 + ((uint64_t)(v3 ^ 1) << 2) + 32) * 1.25f * a1->f0x10ec_f32 * a1->f0x10f4_f32;
        *(uint128_t *)local_38 = *(uint128_t *)((void *)a1 + 96);
        *(float_u *)&local_38[16] = v5;
        *(uint32_u *)&local_38[20] = 3000;
        *(uint16_u *)&local_38[24] = 257;
        *(uint8_t *)&local_38[26] = v3;
        sub_141a82480(v4, local_38);
    }
    return;
}
