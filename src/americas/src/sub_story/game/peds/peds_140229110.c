#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140229110.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"

uint64_t sub_140229110(struct s_140229110_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    struct s_140229110_33 *v2;
    struct s_140229110_32 *v3;
    void *v4;
    uint32_t v5, v7;
    uint64_t v6;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31;

    v1 = a6;
    v2 = (struct s_140229110_33 *)a5;
    v3 = (struct s_140229110_32 *)a1->f0x8_64;
    v4 = (void *)v3->f0x0_64;
    v5 = v3->f0x30_32;
    v6 = sub_1401cfe60(v4, v5, a2, a4);
    if (v6 == 0) {
        if (v1 == 0) {
            return v6;
        }
        v7 = v5;
    } else {
        *(uint128_t *)(a1->f0x0_64 + ((uint64_t)*(uint16_u *)(v4 + (uint64_t)((uint32_t)((v6 - (uint64_t)v4) >> 2) * 0xaaaaaaab) * 12 + 10) << 2)) = *(uint128_t *)((void *)v2 + 48);
        v4 = (void *)v3->f0x0_64;
        v7 = v3->f0x30_32;
    }
    v6 = sub_1401cfe60(v4, v7, a3, a4);
    if (v6 == 0) {
        return v6;
    }
    v8 = *(uint128_t *)v2;
    v9 = *(uint128_t *)((void *)v2 + 16);
    v10 = *(uint128_t *)((void *)v2 + 32);
    v6 = *(uint16_u *)(v4 + (uint64_t)((uint32_t)((v6 - (uint64_t)v4) >> 2) * 0xaaaaaaab) * 12 + 10);
    v11 = v_shuffle32x4(v10, v_shuffle32x4(v8, v9, 0, 5, 2, 3), 4, 5, 2, 3);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 6), v_shuffle32x4(v11, v11, 1, 2, 4, 5));
    v13 = v_fadd32x4(v12, v_shuffle32x4(v11, v11, 0, 1, 6, 4));
    v14 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v11, v12), v13, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v15 = rsqrtps(v14);
    v16 = v_shuffle32x4(v_shuffle32x4(v9, v10, 4, 5, 2, 3), v8, 2, 0, 5, 4);
    v17 = v_shuffle32x4(v_shuffle32x4(v8, v9, 4, 5, 2, 3), v10, 0, 5, 2, 3);
    v18 = v_shuffle32x4(v17, v17, 1, 2, 4, 4);
    v19 = v_fadd32x4(v16, v18);
    v20 = v_fsub32x4(v16, v18);
    v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v22 = v2->f0x28_32;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = v_shuffle32x4(v19, v20, 4, 1, 2, 3);
    v25 = v_shuffle32x4(v19, v20, 0, 5, 2, 3);
    v26 = (uint32_t)v21;
    v27 = v2->f0x0_32;
    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    v29 = v2->f0x14_32;
    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    v31 = (uint32_t)v_fcmp_olt32x4(0, v13);
    *(uint128_t *)(a1->f0x0_64 + (v6 << 2)) = v_select32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v21, v21, 3, 3, 7, 7), v_shuffle32x4(v20, v14, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v28, v23) & v_fcmp_olt32x4(v30, v23), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v19, v20, 1, 0, 6, 6), v14, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v28, v30), v_fmul32x4(v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v25, v25, 1, 2), v14, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v24, v24, 0, 2, 5, 4), v14, 4, 1, 2, 3)))));
    return v6;
}
