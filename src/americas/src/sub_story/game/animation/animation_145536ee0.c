#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145536ee0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/animation/animation_1418d4750.h"

void sub_145536ee0(struct s_1418d4750_0 *a1, uint128_t a2, void *a3, uint128_t a4)
{
    float v1, v2;

    v1 = *(float_u *)a3;
    v2 = as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000)));
    if (!(v2 > v1)) {
        v2 = v1;
    }
    if (((a1 == NULL) | (1e-6f > v2)) == 0) {
        sub_1418d4750(a1, a3, a4, a2); return;
    }
    return;
}
