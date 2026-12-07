#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1402eb290.h"
#include "americas/src/sub_story/game/audio/audio_14556b7e0.h"

int8_t sub_1402eb290(struct s_1402eb290_0 *a1, void *a2)
{
    uint128_t v1, v4, v5, v7;
    uint32_t v2, v3;
    float v6;
    void *v8, *v11;
    uint64_t v9, v10, v12;
    uint128_t local_38;

    v1 = *(uint128_t *)a2;
    v2 = movemask32x4(v_fcmp_oeq32x4(v1, 0));
    if ((~(uint8_t)v2 & 7) == 0) {
        return 0;
    }
    v3 = a1->f0x4_32;
    if (v3 == 0) {
        v4 = v_fsub32x4(*(uint128_t *)((void *)a1 + 256), v1);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = a1->f0x110_f32;
        v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        return v6 * v6 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    }
    v8 = (void *)a1->f0x8_64;
    v9 = (uint64_t)v3 << 3;
    v10 = 0;
    do {
        v11 = *(ptr_u *)(v8 + v10);
        if (v11 == NULL) goto continue_b5;
        local_38 = *(uint128_t *)a2;
        v12 = sub_14556b7e0(*(uint64_u *)v11, &local_38);
        if ((uint8_t)v12 != 0) {
            return 1;
        }
    continue_b5:
        v10 = v10 + 8;
    } while (v9 != v10);
    return 0;
}
