#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14399bf60.h"
#include "americas/src/sub_story/game/peds/peds_140263e20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"

uint64_t sub_14399bf60(struct s_14399bf60_0 *a1, void *a2)
{
    struct s_144ffa120_0 *v1;
    void *v2;
    uint128_t v3, v4, v6;
    float v5;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_144ffa120_0 *)a1->f0x10_64;
    local_58 = *(uint128_t *)(a1->f0x0_64 + 112);
    sub_144dc3790(&local_58, &local_38);
    local_68 = *(uint128_t *)(a2 + 112);
    sub_144dc3790(&local_68, &local_48);
    v2 = (void *)a1->f0x8_64;
    v3 = v_fsub32x4(local_38, local_48);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = *(float_u *)v2;
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > v5 * v5) {
        return (uint64_t)v2;
    }
    v2 = (void *)sub_144ffa120(v1, a2);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    if ((*(uint8_t *)(v2 + 533) & 2) != 0 && *(int32_u *)(v2 + 520) <= 2) {
        v2 = (void *)sub_140263e20(a1->f0x18_64, a2);
        if ((uint8_t)(uint64_t)v2 != 0) {
            v2 = (void *)a1->f0x20_64;
            *(uint8_t *)v2 = 1;
        }
    }
    return (uint64_t)v2;
}
