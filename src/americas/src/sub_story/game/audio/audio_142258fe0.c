#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142258fe0.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/control/control_1409cfce0.h"

void sub_142258fe0(void *a1, void *a2, struct s_142258fe0_2 *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint128_t v2, v3;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = a5;
    sub_1409cfce0(&local_30, &local_2c, &local_38, &local_34);
    if (a4 == 67) {
        v2 = (uint128_t)as_u32((as_f32(local_38) + as_f32(local_30) - a3->f0x0_f32) * 0.5f);
    } else if (a4 == 82) {
        v2 = (uint128_t)as_u32(as_f32(local_38) - a3->f0x0_f32);
    } else if (a4 != 76) {
        v2 = 0;
    } else {
        v2 = local_30;
    }
    if (v1 == 66) {
        v3 = (uint128_t)as_u32(as_f32(local_34) - a3->f0x4_f32);
    } else if (v1 == 67) {
        v3 = (uint128_t)as_u32((as_f32(local_34) + as_f32(local_2c) - a3->f0x4_f32) * 0.5f);
    } else if (v1 != 84) {
        v3 = 0;
    } else {
        v3 = local_2c;
    }
    *(uint64_u *)a1 = v_fadd32x4((uint128_t)*(uint64_u *)a2, v_shuffle32x4(v2, v3, 0, 4, 2, 3));
    return;
}
