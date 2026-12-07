#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d22890.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/peds/peds_143c97440.h"

int32_t sub_142d22890(struct s_142d22890_0 *a1, struct s_142d22890_1 *a2)
{
    void *v1, *v2;
    uint128_t v3, v4, v5;
    float v6;
    uint64_t v7;
    uint128_t local_28;

    v1 = (void *)a2->f0x18_64;
    if (v1 == NULL) {
        local_28 = 0;
    } else {
        VCALL(v1, 4)(v1, &local_28);
        v2 = (void *)a2->f0x18_64;
        if (v2 != NULL) {
            VCALL(v2, 13)(v2, a1, &local_28);
        }
    }
    v3 = v_fsub32x4(local_28, *(uint128_u *)a1);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    *(float_u *)a1->f0x20_64 = v6;
    if (!(*(float_u *)a1->f0x18_64 > v6)) {
        v7 = 0;
    } else {
        v7 = sub_143c99600(a1->f0x10_64, a2->f0x14_32);
    }
    return v7;
}
