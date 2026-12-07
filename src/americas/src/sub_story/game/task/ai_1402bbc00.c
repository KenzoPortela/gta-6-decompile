#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1402bbc00.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"

void sub_1402bbc00(struct s_1402bbc00_0 *a1, void *a2, void *a3)
{
    struct s_1402bbc00_32 *v1;
    uint64_t v2;
    uint128_t v3, v5, v6, v7, v8, v9;
    void *v4;
    uint128_t local_58;

    *(uint128_t *)a2 = *(uint128_t *)a3;
    v1 = (struct s_1402bbc00_32 *)a1->f0x8_64;
    if (v1->f0x4_32 == 0) {
        return;
    }
    v2 = 0;
    v3 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    do {
        v4 = *(ptr_u *)(v1->f0x8_64 + (v2 << 3));
        VCALL(v4, 1)(v4, &local_58);
        v5 = local_58;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) == 0) goto continue_b5;
        v6 = v_fsub32x4(v5, *(uint128_u *)a3);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v9, v3) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            *(uint128_t *)a2 = local_58;
            v3 = v9;
        }
    continue_b5:
        v1 = (struct s_1402bbc00_32 *)a1->f0x8_64;
        v2 = v2 + 1;
    } while (v2 < v1->f0x4_32);
    return;
}
