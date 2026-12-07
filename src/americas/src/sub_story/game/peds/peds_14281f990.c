#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14281f990.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"

void sub_14281f990(struct s_14281f990_0 *a1, struct s_14281f990_1 *a2)
{
    uint32_t v1, v20;
    struct s_14281f990_32 *v2;
    uint64_t v3, v4, v5, v7;
    uint128_t v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    void *v19;

    if (a1 == NULL) {
        return;
    }
    v1 = a2->f0x200_32;
    if (v1 == 16) {
        return;
    }
    v2 = (struct s_14281f990_32 *)a1->f0x20_64;
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x2b0_16 == 0) {
        return;
    }
    v3 = 0;
    v4 = v1;
    v5 = 0;
    do {
        v6 = *(uint128_t *)((void *)a1 + 112);
        v7 = v2->f0x2a8_64 + v3;
        v8 = *(uint32_u *)(v7 + 4);
        v9 = *(uint32_u *)(v7 + 8);
        v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v11 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v6);
        v12 = *(uint32_u *)v7;
        v13 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 96), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 80), v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 64), v11)));
        v14 = v_shuffle32x4(v_fsub32x4(v11, v13), 0, 0, 1, 6, 3);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v14, 0)) & 7) != 0) {
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = rsqrtps(v17);
            v14 = v_fcmp_olt32x4(0, v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14);
        }
        a2->f0x200_32 = v4 + 1;
        v19 = (void *)a2 + ((int64_t)(int32_t)v4 << 5);
        *(uint128_t *)v19 = v13;
        *(uint128_t *)(v19 + 16) = v14;
        v20 = a2->f0x200_32;
        if (v20 == 16) break;
        v5 = v5 + 1;
        v3 = v3 + 16;
        v4 = v20;
    } while (v5 < v2->f0x2b0_16);
    return;
}
