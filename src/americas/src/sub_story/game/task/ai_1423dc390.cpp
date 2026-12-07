#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1423dc390.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"

uint128_t class_1466dfc30::vf30(void *a2, void *a3, void *a4, uint32_t a5)
{
    int32_t v1;
    uint128_t v2, v3, v4, v5, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint64_t v6, v7;
    void *v8;
    uint8_t local_c8[64];

    v1 = a5;
    v2 = sub_144ea79f0(((struct class_1466d3c90 *)(this)), local_c8);
    if (v1 >= 1) {
        v2 = *(uint128_t *)local_c8;
        v3 = *(uint128_t *)&local_c8[16];
        v4 = *(uint128_t *)&local_c8[32];
        v5 = *(uint128_t *)&local_c8[48];
        v6 = (uint64_t)(uint32_t)v1 << 4;
        v7 = 0;
        do {
            v8 = ((char *)(a2)) + v7;
            v9 = *(uint32_u *)v8;
            v10 = *(uint32_u *)(((char *)(v8)) + 4);
            v11 = *(uint32_u *)(((char *)(v8)) + 8);
            v12 = *(uint128_t *)v8;
            v13 = v_select32x4(v_fcmp_olt32x4(0, v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)this)) + 96), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)this)) + 80), v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)this)) + 64))))), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v14 = (uint32_t)v13;
            v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
            v16 = v_shuffle32x4(v13, v13, 1, 1, 5, 5);
            v17 = v_shuffle32x4(v13, v13, 2, 2, 6, 6);
            v18 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v17, v4, v_fmuladd32x4(v16, v3, v_fmuladd32x4(v15, v2, v5))), v12), 0, 0, 1, 2, 7);
            v19 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v4), v17, v_fneg32x4(v_fmuladd32x4(v3, v16, v_fmuladd32x4(v2, v15, v_fneg32x4(v5))))), v12), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            *(uint128_t *)(((char *)(a3)) + v7) = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            *(uint128_t *)(((char *)(a4)) + v7) = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v7 = v7 + 16;
        } while (v6 != v7);
    }
    return v2;
}
