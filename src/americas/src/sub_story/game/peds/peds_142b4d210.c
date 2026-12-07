#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142b4d210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/scene/scene_144efd450.h"

int32_t sub_142b4d210(struct s_142b4d210_0 *a1, struct s_142b4d210_1 *a2)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32;
    void *v33, *v35, *v36, *v38;
    uint32_t v34, v37;

    if (!(((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    v1 = ((uint64_t (*)(FD_ANYARGS))sub_144efd450)(a1->f0x9c_32, 28);
    if (v1 == 0) {
        return 0;
    }
    if (*(uint8_t *)(v1 + 332) == 0) {
        return 0;
    }
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)((void *)a2 + 16);
    v4 = *(uint128_t *)((void *)a2 + 32);
    v5 = a2->f0x28_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = *(uint128_t *)((void *)a2 + 48);
    v8 = v_shuffle32x4(v4, v_shuffle32x4(v2, v3, 0, 5, 2, 3), 4, 5, 2, 3);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 6), v_shuffle32x4(v8, v8, 1, 2, 4, 5));
    v10 = v_fadd32x4(v9, v_shuffle32x4(v8, v8, 0, 1, 6, 4));
    v11 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v8, v9), v10, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = rsqrtps(v11);
    v13 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v2, 2, 0, 5, 4);
    v14 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v4, 0, 5, 2, 3);
    v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 4);
    v16 = v_fadd32x4(v13, v15);
    v17 = v_fsub32x4(v13, v15);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v19 = v_shuffle32x4(v16, v17, 4, 1, 2, 3);
    v20 = v_shuffle32x4(v16, v17, 0, 5, 2, 3);
    v21 = (uint32_t)v18;
    v22 = a2->f0x0_32;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = a2->f0x14_32;
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = (uint32_t)v_fcmp_olt32x4(0, v10);
    v27 = v_select32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v_shuffle32x4(v17, v11, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v25, v6) & v_fcmp_olt32x4(v23, v6), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v16, v17, 1, 0, 6, 6), v11, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v23, v25), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v20, v20, 1, 2), v11, 0, 5, 2, 3), v_shuffle32x4(v18, v18, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v19, v19, 0, 2, 5, 4), v11, 4, 1, 2, 3)))));
    v28 = v_fmul32x4(v27, v27);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = rsqrtps(v30);
    v32 = v_fmul32x4(v27, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31));
    v33 = (void *)(v1 + 80);
    v34 = movemask32x4(v_fcmp_oeq32x4(v7, *(uint128_u *)v33));
    if ((~(uint8_t)v34 & 7) != 0) {
        *(uint128_t *)v33 = v7;
        v35 = (void *)(v1 + 340);
        *(uint8_t *)v35 = *(uint8_t *)v35 | 2;
    }
    v36 = (void *)(v1 + 96);
    v37 = ((uint64_t)v34 & 0xffffffffffffff00) | 1;
    if ((v_fcmp_une32x4(v32, *(uint128_u *)v36) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return v37;
    }
    *(uint128_t *)v36 = v32;
    v38 = (void *)(v1 + 340);
    *(uint8_t *)v38 = *(uint8_t *)v38 | 2;
    return v37;
}
