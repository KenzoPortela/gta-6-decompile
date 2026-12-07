#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c96f20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"

int32_t sub_143c96f20(struct s_143c96f20_0 *a1, struct s_143c96f20_1 *a2, struct s_143c96f20_2 *a3)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint128_t v4, v5, v6;
    struct s_143c96f20_32 *v7;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x161c_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    v3 = sub_144dc06c0(v1);
    local_38 = *(uint128_t *)(v2 + 112);
    sub_144dc3790(&local_38, &local_48);
    if ((int32_t)v3 > 4999) {
        return 0;
    }
    v4 = v_fsub32x4(local_48, *(uint128_u *)((void *)a1 + 5584));
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (!(0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))))) {
        return 0;
    }
    if (a2->f0x30_8 != 2) {
        return 1;
    }
    if ((a3->f0xb79_8 & 8) == 0) {
        return 1;
    }
    v7 = (struct s_143c96f20_32 *)sub_1450021b0(a3->f0x688_64);
    if ((((void *)v7 != a2) | (v7 == NULL)) != 0 || v7->f0x30_8 != 2) {
        return 1;
    }
    return 0;
}
