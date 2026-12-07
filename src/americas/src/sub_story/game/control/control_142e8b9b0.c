#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142e8b9b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"

void sub_142e8b9b0(struct s_142e8b9b0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3;
    uint32_t v4, v5;

    a1->f0xae_8 = (a1->f0xae_8 & 0xfd) | (uint8_t)(a2 << 1);
    a1->f0x9c_32 = *(uint32_u *)&g_14abbef40;
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    v3 = *(uint64_u *)&g_146dd5860 + ((uint64_t)((uint8_t)a2 ^ 1) << 3);
    v4 = *(uint32_u *)(v3 + 84);
    v5 = *(uint32_u *)(v3 + 88);
    *(uint64_u *)&g_146df5b88 = v2;
    a1->f0xa0_32 = f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v2 & 0x7fff), (float)(int64_t)(uint64_t)(v5 - v4) * 3.051851e-5f, (float)(int64_t)(uint64_t)v4));
    return;
}
