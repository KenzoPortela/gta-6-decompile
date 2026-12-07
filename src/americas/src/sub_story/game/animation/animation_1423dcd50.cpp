#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1423dcd50.h"
#include "americas/src/sub_story/game/audio/audio_140063960.h"

uint64_t class_146719470::vf30(void *a2, void *a3, void *a4, uint32_t a5)
{
    int32_t v1;
    uint64_t v2, v16;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29;
    void *v17;

    v1 = a5;
    if (v1 < 1) {
        v2 = (uint32_t)v1;
    } else {
        v3 = *(uint128_t *)(((char *)((void *)this)) + 192);
        v4 = this->f0x84_32;
        v5 = this->f0x88_32;
        v6 = this->f0x98_32;
        v7 = this->f0xa8_32;
        v2 = (uint64_t)(uint32_t)v1 << 4;
        v8 = v_shuffle32x4(0, v3, 4, 1, 2, 3);
        v9 = v_shuffle32x4(v3, 0, 4, 1, 6, 7);
        v10 = v_shuffle32x4(v3, 0, 4, 5, 2, 7);
        v11 = this->f0x80_32;
        v12 = this->f0x90_32;
        v13 = this->f0x94_32;
        v14 = this->f0xa0_32;
        v15 = this->f0xa4_32;
        v16 = 0;
        do {
            v17 = ((char *)(a2)) + v16;
            v18 = *(uint32_u *)v17;
            v19 = *(uint32_u *)(((char *)(v17)) + 4);
            v20 = *(uint32_u *)(((char *)(v17)) + 8);
            v21 = v_fmuladd32x4(v_fmuladd32x4(v10, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v8))), v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v10, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v8))), v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v8))))));
            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = rsqrtps(v24);
            v26 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v24);
            v27 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)((void *)this)) + 176), *(uint128_u *)v17), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            *(uint128_t *)(((char *)(a3)) + v16) = v_fsub32x4(v29, v26);
            *(uint128_t *)(((char *)(a4)) + v16) = v_fadd32x4(v26, v29);
            v16 = v16 + 16;
        } while (v2 != v16);
    }
    return v2;
}
