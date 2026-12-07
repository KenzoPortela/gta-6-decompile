#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1426709a0.h"

int8_t sub_1426709a0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5;

    v1 = *(uint128_t *)*(uint64_u *)a1;
    v2 = v_fsub32x4(v1, *(uint128_u *)a2);
    v3 = v_fmul32x4(v1, v1);
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    return (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), v_shuffle32x4(v3, v3, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}
