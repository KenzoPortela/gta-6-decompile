#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cbd610.h"
#include "americas/src/sub_story/game/scene/scene_140dc4bf0.h"

int8_t sub_141cbd610(void *a1, void *a2)
{
    struct s_141cbd610_32 *v1;
    uint64_t v2;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23;
    void *v4;

    if (*(uint32_u *)&g_14aa43f00 == 0) {
        return 0;
    }
    v1 = (struct s_141cbd610_32 *)&g_14aa43af0;
    v2 = 20;
    do {
        if (v1->f0x20_64 != (uint64_t)a1) goto continue_b3;
        v3 = *(uint128_t *)a2;
        v4 = (void *)v1 + 16;
        v5 = *(uint128_t *)v4;
        v6 = v_fsub32x4(v5, v3);
        v7 = v_fadd32x4(v5, v3);
        v8 = v_fmul32x4(v7, v7);
        v9 = v_fmul32x4(v6, v6);
        v10 = v_shuffle32x4(v9, 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_ugt32x4(v12, v_shuffle32x4(v8, v8, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (as_f32((uint32_t)v_shuffle32x4(v6, v6, 3, 3, 7, 7)) >= 0.0f && (uint8_t)movemask32x4(v_fcmp_ugt32x4(v12, v_shuffle32x4(v9, v9, 3, 3, 7, 7))) == 0)), 1)) {
            v1->f0x8_32 = 0x3f800000;
            v13 = *(uint128_t *)a2;
            v14 = v_fsub32x4(v5, v13);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = rsqrtps(v17);
            v19 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18);
            v20 = v_fmul32x4(v_fadd32x4(v_fadd32x4(v13, v5), v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v17) & v_fmul32x4(v19, v14), v_shuffle32x4(v14, v14, 3, 3, 7, 7)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & v_fmul32x4(v19, v17), 0, 1, 2, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v21 = v_fcmp_olt32x4(v20, v5);
            v22 = v_select32x4(v_shuffle32x4(v21, v21, 3, 3, 7, 7), v5, v20);
            v23 = v_fcmp_olt32x4(v22, v13);
            *(uint128_t *)v4 = v_select32x4(v_shuffle32x4(v23, v23, 3, 3, 7, 7), v13, v22);
            return 1;
        }
    continue_b3:
        v1 = (void *)v1 + 48;
        v2 = v2 - 1;
    } while (v2 != 0);
    return 0;
}
