#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452f0250.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/peds/peds_1401e85f0.h"

uint128_t sub_1452f0250(uint128_t a1, uint128_t a2, uint8_t a3)
{
    struct s_1452f0250_32 *v1;
    void *v2;
    float v3;

    if (a3 == 0) {
        v1 = *(ptr_u *)&g_149e40700;
        v2 = (void *)v1->f0x8_64;
        v3 = *(float_u *)v2;
        a2 = insert128(a1, as_u32(f32_fma(*(float_u *)(v2 + ((uint64_t)(v1->f0x4_32 - 1) << 2)) - v3, as_f32((uint32_t)a1), v3)), 0, 32);
    }
    return a2;
}
