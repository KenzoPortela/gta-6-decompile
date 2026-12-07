#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141cea770.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c64ca0.h"
#include "americas/src/sub_story/game/animation/animation_14314c5f0.h"
#include "americas/src/sub_story/game/physics/physics_14314c7b0.h"

void *sub_141cea770(struct s_141cea770_0 *a1, uint128_t a2, uint32_t a3)
{
    struct s_141cea770_32 *v1;
    void *v2;
    struct s_14314c7b0_0 *v3;
    uint64_t local_40;

    if ((a1->f0x80_8 & 0x10) != 0) {
        sub_14023e330(a1->f0x93c_32, a1->f0x940_64, &local_40, a3, 0, 0, 0, 1);
        v1 = (struct s_141cea770_32 *)local_40;
        if (v1 == NULL) {
            sub_140c64ca0(a1, a3, -1.0f, 1, 0, 1, 0, 1);
            sub_14023e330(a1->f0x93c_32, a1->f0x940_64, &local_40, a3, 0, 0, 0, 1);
            v1 = (struct s_141cea770_32 *)local_40;
        }
        v1->f0x58_32 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(v1->f0x50_f32, as_f32((uint32_t)a2)));
        v1->f0x6a_8 = v1->f0x6a_8 | 1;
        a1->f0xe30_32 = v1->f0x20_32;
    }
    sub_14314c5f0(a1, a3, a2);
    v2 = (void *)sub_14023e330(a1->f0x93c_32, a1->f0x940_64, &local_40, a3, 0, 1, 0, 0);
    v3 = (struct s_14314c7b0_0 *)local_40;
    if (v3 == NULL) {
        return v2;
    }
    return sub_14314c7b0(v3, a2);
}
