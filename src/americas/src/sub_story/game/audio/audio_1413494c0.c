#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1413494c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1413494c0(void *a1, struct s_1413494d0_1 *a2)
{
    sub_1413494d0(a1 + 136, a2); return;
}

void sub_1413494d0(struct s_1413494d0_0 *a1, struct s_1413494d0_1 *a2)
{
    void *v1, *v30;
    uint32_t v2;
    uint128_t v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28;
    uint64_t v6, v29;
    uint128_t local_78;

    v1 = (void *)a1 + 208;
    sub_140004b40(v1);
    v2 = a1->f0xa4_32;
    if (v2 != 0) {
        v3 = *(uint128_t *)a2;
        v4 = *(uint128_t *)((void *)a2 + 16);
        v5 = *(uint128_t *)((void *)a2 + 32);
        v6 = (uint64_t)v2 << 3;
        v7 = v_shuffle32x4(v5, v_shuffle32x4(v3, v4, 0, 5, 2, 3), 4, 5, 2, 3);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 6), v_shuffle32x4(v7, v7, 1, 2, 4, 5));
        v9 = v_fadd32x4(v8, v_shuffle32x4(v7, v7, 0, 1, 6, 4));
        v10 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v7, v8), v9, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v11 = rsqrtps(v10);
        v12 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v3, 2, 0, 5, 4);
        v13 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v5, 0, 5, 2, 3);
        v14 = v_shuffle32x4(v13, v13, 1, 2, 4, 4);
        v15 = v_fadd32x4(v12, v14);
        v16 = v_fsub32x4(v12, v14);
        v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v18 = a2->f0x28_32;
        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        v20 = v_shuffle32x4(v15, v16, 4, 1, 2, 3);
        v21 = v_shuffle32x4(v15, v16, 0, 5, 2, 3);
        v22 = (uint32_t)v17;
        v23 = a2->f0x0_32;
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v25 = a2->f0x14_32;
        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v27 = (uint32_t)v_fcmp_olt32x4(0, v9);
        v28 = v_select32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v17, v17, 3, 3, 7, 7), v_shuffle32x4(v16, v10, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v26, v19) & v_fcmp_olt32x4(v24, v19), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v15, v16, 1, 0, 6, 6), v10, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v24, v26), v_fmul32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v21, v21, 1, 2), v10, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v20, v20, 0, 2, 5, 4), v10, 4, 1, 2, 3)))));
        v29 = 0;
        do {
            v30 = *(ptr_u *)((void *)a1 + v29 + 168);
            local_78 = v28;
            VCALL(v30, 11)(v30, a2, &local_78);
            v29 = v29 + 8;
        } while (v6 != v29);
    }
    sub_144d9dab0(v1);
    return;
}
