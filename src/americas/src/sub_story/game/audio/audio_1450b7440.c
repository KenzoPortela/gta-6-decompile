#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1450b7440.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/task/ai_1450b74c0.h"

void sub_1450b7440(struct s_1450b7440_0 *a1, uint64_t a2)
{
    uint128_t v1, v2;
    float v3;
    uint8_t local_58[32];

    ((void (*)(FD_ANYARGS))sub_1450b74c0)(local_58, a2 >> 32);
    v1 = *(uint128_t *)local_58;
    v2 = v_fsub32x4(*(uint128_t *)&local_58[16], v1);
    v3 = *(float_u *)&local_58[4] - as_f32((uint32_t)(a2 >> 32));
    a1->f0x0_f32 = (as_f32((uint32_t)a2) - as_f32((uint32_t)v1)) / as_f32((uint32_t)v2);
    a1->f0x4_f32 = v3 / as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3)) + 1.0f;
    return;
}
