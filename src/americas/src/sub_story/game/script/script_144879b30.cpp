#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144879b30.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/script/script_144879910.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

int8_t class_146689e20::vf63(void *a2, uint8_t a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22;
    struct s_144879b30_32 *v23;
    uint32_t v24;
    void *v25, *v28;
    uint64_t v26, v27, v29;
    uint128_t local_d8;
    uint8_t local_c8[48];

    v1 = *(uint128_t *)a2;
    if (a3 != 0) {
        sub_1450fcbe0(((void *)(this->f0x48_64)), local_c8);
        v2 = *(uint128_t *)local_c8;
        v3 = *(uint32_u *)&local_c8[12];
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v5 = *(uint128_t *)&local_c8[16];
        v6 = *(uint128_t *)&local_c8[32];
        v7 = v_fadd32x4(v2, v2);
        v8 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
        v9 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
        v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
        v11 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
        v12 = v_fmuladd32x4(v9, v7, v_fmul32x4(v10, v4));
        v13 = v_fmuladd32x4(v_fneg32x4(v4), v11, v_fmul32x4(v8, v7));
        v14 = v_fmuladd32x4(v_fneg32x4(v11), v9, v_fneg32x4(v_fmuladd32x4(v8, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v15 = v_fmul32x4(v_shuffle32x4(v13, v_shuffle32x4(v14, v12, 0, 5, 2, 3), 4, 5, 2, 3), v6);
        v16 = v_fmul32x4(v_shuffle32x4(v12, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3), v6);
        v17 = v_fmul32x4(v_shuffle32x4(v14, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3), v6);
        v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v19 = v_fadd32x4(v1, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v18, v18, 1, 3)), 0x4200000042000000, v_fneg32x4(v5)));
        v20 = v_shuffle32x4(v15, v17, 0, 4, 1, 5);
        v21 = v_shuffle32x4(v16, 0, 0, 4, 1, 5);
        v22 = (uint32_t)v19;
        v1 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v15, v17, 2, 6, 3, 7), v_shuffle32x4(v16, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v20, v21, 2, 6, 3, 7), v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(v20, v21, 0, 4, 1, 5))));
    }
    v23 = (struct s_144879b30_32 *)this->f0x8_64;
    v24 = v23->f0x54_32;
    if (v24 == 0) {
        return 0;
    }
    v25 = (void *)v23->f0x58_64;
    v26 = (uint64_t)v24 << 4;
    v27 = 0;
    do {
        sub_140240750(((struct class_1463cd830 *)(this->f0x48_64)), local_c8, *(uint32_u *)(((char *)(v25)) + v27 + 8), 1, 0);
        v28 = *(ptr_u *)local_c8;
        if (v28 == NULL) goto continue_b7;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v28, 6))(v28)   != 28) goto continue_b7;
        *(uint64_u *)local_c8 = 0;
        local_d8 = v1;
        v29 = VCALL(v28, 63)(v28, &local_d8, 0, local_c8);
        if ((uint8_t)v29 == 0) goto continue_b7;
        if (a4 != NULL) {
            v29 = *(uint64_u *)local_c8;
            *(uint64_u *)a4 = v29;
        }
        return 1;
    continue_b7:
        v27 = v27 + 16;
    } while (v26 != v27);
    return 0;
}
