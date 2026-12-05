#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140737b90.h"
#include "unsorted/140004b40.h"
#include "unsorted/140018d40.h"
#include "unsorted/1400535c0.h"
#include "unsorted/14031ef90.h"
#include "unsorted/140737800.h"
#include "unsorted/1407379f0.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/1411c6ca0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14501aca0.h"
#include "unsorted/1452dfd90.h"
#include "unsorted/1453af7f0.h"
#include "unsorted/1453af8b0.h"

uint64_t class_1465b6020::vf13()
{
    float v1, v2, v4, v27, v28;
    uint128_t v3, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v19, v20, v21, v22, v23, v24, v25, v26;
    void *v5, *v9, *v17;
    struct s_140737b90_32 *v18, *v29;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[166];
    uint8_t local_68[64];

    class_1465adee0__vf13((struct class_1465adee0 *)this);
    if (this->f0xb8b_8 == 1) {
        if (this->f0xb88_8 != 0 || this->f0xb89_8 != 0 || this->f0xb8a_8 != 0) {
            *(uint64_u *)local_118 = 0x3f800000;
            *(uint64_u *)&local_118[8] = 0;
            *(uint64_u *)&local_118[16] = 0x3f80000000000000;
            *(uint64_u *)&local_118[24] = 0;
            *(uint64_u *)&local_118[32] = 0;
            *(uint64_u *)&local_118[40] = 0x3f800000;
            *(uint128_t *)&local_118[48] = 0;
            *(uint16_u *)&local_118[164] = 0;
            sub_1453af8b0(((struct class_1465ad8c0 *)(local_118)), ((struct class_1465ad8c0 *)(((char *)((void *)this)) + 2752)));
            sub_1453af8b0(((struct class_1465ad8c0 *)(((char *)((void *)this)) + 384)), ((struct class_1465ad8c0 *)(local_118)));
            this->f0x224_16 = this->f0xc4_16;
        }
    }
    v1 = f32_min_x86(this->f0xa94_f32 * this->f0x220_f32, this->f0xa98_f32);
    this->f0xa94_64 = 0x3f8000003f800000;
    if (*(uint8_t *)&g_149aa53b8 != 1) {
        v2 = 1.0f;
    } else {
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x168ab7f1, 0.0f,   &v3);
        v2 = as_f32((uint32_t)v3);
    }
    v4 = f32_min_x86(v1, v2);
    this->f0x220_32 = (uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(100.0f, v4));
    v5 = ((char *)((void *)this)) + 432;
    v6 = *(uint128_t *)v5;
    v7 = *(uint128_t *)(((char *)((void *)this)) + 416);
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = ((char *)((void *)this)) + 400;
    v10 = *(uint128_u *)v9 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)local_68 = *(uint128_t *)(((char *)((void *)this)) + 384);
    *(uint128_t *)&local_68[16] = v7;
    *(uint128_t *)&local_68[32] = v10;
    *(uint128_t *)&local_68[48] = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v6);
    v11 = sub_14073c0d0();
    v12 = tanf(this->f0x1d0_f32 * 0.008726646f);
    v13 = this->f0x1d4_32;
    v14 = this->f0x1d8_32;
    v15 = (uint32_t)v12;
    v16 = (uint128_t)as_u32(as_f32((uint32_t)v12) * as_f32((uint32_t)v11));
    local_148 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    local_138 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    local_128 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    local_158 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    sub_1411c6ca0(((struct s_140096f50_198 *)(local_118)), local_68, &local_128, &local_138, ((uint64_t)(&local_148)), ((uint64_t)(&local_158)));
    v17 = (void *)memcpy(((char *)((void *)this)) + 2080, local_118, 144);
    v18 = (struct s_140737b90_32 *)this->f0x9c0_64;
    if (v18 == NULL) {
        return (uint64_t)v17;
    }
    v17 = (void *)VCALL(v18, 67)(v18, local_118,   &v19);
    v20 = *(uint128_t *)v5;
    v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v22 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v21, v21, 1, 3)), 0x4200000042000000, v_fneg32x4(v20)), *(uint128_u *)local_118);
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_shuffle32x4(v_fmul32x4(v22, *(uint128_u *)v9), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
    v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
    if (as_f32((uint32_t)v19) * as_f32((uint32_t)v19) >= f32_fma(-v27, v27, v28)) {
        this->f0x1e8_f32 = f32_min_x86(this->f0x1e8_f32, f32_sqrt(v28) + as_f32((uint32_t)v19));
    }
    if (this->f0x9c0_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v29 = (struct s_140737b90_32 *)this->f0x9c0_64;
        if (v29 != NULL) {
            sub_1452dfd90(((struct s_1400016d0_33 *)(v29)), ((char *)((void *)this)) + 2496);
        }
        this->f0x9c0_64 = 0;
        v17 = (void *)sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    return (uint64_t)v17;
}
