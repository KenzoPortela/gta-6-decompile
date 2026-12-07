#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14433e920.h"
#include "americas/src/sub_story/game/peds/peds_14433e9e0.h"

int8_t sub_14433e920(void *a1, void *a2, float a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v6, v7;
    uint32_t v5;
    uint8_t v8;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a1;
    v3 = *(uint128_t *)a5;
    local_58 = *(uint128_t *)a2;
    local_48 = v2;
    local_68 = v1;
    local_78 = v3;
    sub_14433e9e0(&local_38, &local_48, &local_58, &local_68, &local_78);
    v4 = local_38;
    v5 = movemask32x4(v_fcmp_oeq32x4(v4, 0));
    if ((~(uint8_t)v5 & 7) != 0) {
        v6 = v_fsub32x4(v4, v2);
        v7 = v_fmul32x4(v6, v6);
        v8 = a3 * a3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    } else {
        v8 = 0;
    }
    return v8;
}
