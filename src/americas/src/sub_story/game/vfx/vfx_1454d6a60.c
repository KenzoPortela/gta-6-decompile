#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140f2f640.h"

void sub_1454d6a60(struct s_1454d6a60_0 *a1, struct s_1454d6a60_1 *a2, void *a3, float a4)
{
    uint32_t v1, v6, v10;
    uint128_t v2, v7, v8, v9;
    void *v3, *v4;
    uint64_t v5;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint128_t)as_u32(a4 * a4);
    v3 = (void *)a2 + 32;
    v4 = (void *)a2 + 16;
    v5 = 0;
    v6 = v1;
    do {
        v7 = v_fsub32x4(*(uint128_t *)(a3 + 16), *(uint128_u *)v3);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v_shuffle32x4(v2, v2, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            v10 = a1->f0x4_32;
            a1->f0x4_32 = v10 + 1;
            *(ptr_u *)((void *)a1 + ((uint64_t)v10 << 3) + 8) = v4;
            v6 = a2->f0x4_32;
        }
        v5 = v5 + 1;
        v3 = v3 + 80;
        v4 = v4 + 80;
    } while (v5 < v6);
    return;
}
