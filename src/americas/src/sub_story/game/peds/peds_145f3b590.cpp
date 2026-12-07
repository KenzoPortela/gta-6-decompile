#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145f3b590.h"
#include "americas/src/sub_story/game/audio/audio_140d1a670.h"

uint128_t class_146722bb0::vf23(void *a2)
{
    struct class_146722bb0 *self = this;
    uint128_t xmm0;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24;

    if (__builtin_expect(!!((self->f0x1d2_8 & 1) != 0), 1)) {
        v1 = self->f0x50_32;
        v2 = self->f0x54_32;
        v3 = self->f0x58_32;
        xmm0 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 32), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 16), v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a2)));
        *(uint128_t *)&self->f0x50_32 = xmm0;
    }
    if ((self->f0x372_8 & 1) != 0) {
        v4 = self->f0x1f0_32;
        v5 = self->f0x1f4_32;
        v6 = self->f0x1f8_32;
        xmm0 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 32), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 16), v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)a2)));
        *(uint128_t *)&self->f0x1f0_32 = xmm0;
    }
    if ((self->f0x512_8 & 1) != 0) {
        v7 = self->f0x390_32;
        v8 = self->f0x394_32;
        v9 = self->f0x398_32;
        xmm0 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 32), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 16), v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)a2)));
        *(uint128_t *)&self->f0x390_32 = xmm0;
    }
    if ((self->f0x6b2_8 & 1) != 0) {
        v10 = self->f0x530_32;
        v11 = self->f0x534_32;
        v12 = self->f0x538_32;
        xmm0 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 32), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 16), v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)a2)));
        *(uint128_t *)&self->f0x530_32 = xmm0;
    }
    if ((self->f0x852_8 & 1) != 0) {
        v13 = self->f0x6d0_32;
        v14 = self->f0x6d4_32;
        v15 = self->f0x6d8_32;
        xmm0 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 32), v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 16), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)a2)));
        *(uint128_t *)&self->f0x6d0_32 = xmm0;
    }
    if ((self->f0x9f2_8 & 1) != 0) {
        v16 = self->f0x870_32;
        v17 = self->f0x874_32;
        v18 = self->f0x878_32;
        xmm0 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 32), v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 16), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)a2)));
        *(uint128_t *)&self->f0x870_32 = xmm0;
    }
    if ((self->f0xb92_8 & 1) != 0) {
        v19 = self->f0xa10_32;
        v20 = self->f0xa14_32;
        v21 = self->f0xa18_32;
        xmm0 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 32), v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 16), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)a2)));
        *(uint128_t *)&self->f0xa10_32 = xmm0;
    }
    if ((self->f0xd32_8 & 1) != 0) {
        v22 = self->f0xbb0_32;
        v23 = self->f0xbb4_32;
        v24 = self->f0xbb8_32;
        xmm0 = v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 32), v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 16), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)a2)));
        *(uint128_t *)&self->f0xbb0_32 = xmm0;
    }
    return xmm0;
}
