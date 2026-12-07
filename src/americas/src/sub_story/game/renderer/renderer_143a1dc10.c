#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a1dc10.h"

int8_t sub_143a1dc10(void *a1)
{
    uint128_t v1, v2, v4, v5, v6, v7, v9, v10, v11, v12, v14, v15, v16;
    uint32_t v3, v8, v13;

    v1 = *(uint128_t *)&g_14a49f2d0;
    v2 = *(uint128_t *)a1;
    v3 = movemask32x4(v_fcmp_oeq32x4(v1, 0));
    if (__builtin_expect(!!((~(uint8_t)v3 & 7) != 0), 1)) {
        v4 = v_fsub32x4(v2, v1);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if (4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
            return 1;
        }
    }
    v7 = *(uint128_t *)&g_14a49f940;
    v8 = movemask32x4(v_fcmp_oeq32x4(v7, 0));
    if ((~(uint8_t)v8 & 7) != 0) {
        v9 = v_fsub32x4(v2, v7);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if (4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)))) {
            return 1;
        }
    }
    v12 = *(uint128_t *)&g_14a49ffb0;
    v13 = movemask32x4(v_fcmp_oeq32x4(v12, 0));
    if ((~(uint8_t)v13 & 7) != 0) {
        v14 = v_fsub32x4(v2, v12);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if (4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))) {
            return 1;
        }
    }
    return 0;
}
