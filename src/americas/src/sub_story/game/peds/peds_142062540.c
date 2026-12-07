#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142062540.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int8_t sub_142062540(struct class_14651ad40 *a1)
{
    uint128_t v1, v3, v4, v5;
    void *v2;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!(a1->f0x2a0_8 == 1), 0)) {
        v1 = *(uint128_t *)((void *)a1 + 464);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0) {
            v2 = (void *)a1->f0x10_64;
            local_48 = *(uint128_t *)(v2 + 112);
            sub_144dc3790(&local_48, &local_38);
            v3 = v_fsub32x4(local_38, v1);
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 225.0f);
        }
    }
    return 0;
}
