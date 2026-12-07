#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1454662d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

uint64_t sub_1454662d0(struct s_1454662d0_0 *a1, void *a2)
{
    void *v1, *v2;
    uint128_t v3, v4, v5;
    uint128_t local_18;

    v1 = (void *)a1->f0x12d8_64;
    if (v1 == NULL) {
        v1 = (void *)a1->f0x12d0_64;
    }
    v2 = v1 + 48;
    v3 = *(uint128_t *)v2;
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 0.0001f)) {
        v2 = (void *)a1->f0x8_64;
        if (v2 != NULL) {
            local_18 = *(uint128_t *)(v2 + 112);
            sub_144dc3790(&local_18, a2);
            return (uint64_t)v2;
        }
        if (a1->f0x18_16 == 0) {
            *(uint128_t *)a2 = 0;
            return (uint64_t)v2;
        }
        v2 = (void *)a1->f0x10_64;
    }
    *(uint128_t *)a2 = *(uint128_t *)v2;
    return (uint64_t)v2;
}
