#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145747590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14037fea0.h"
#include "americas/src/sub_story/game/audio/audio_140677760.h"
#include "americas/src/sub_story/game/task/ai_140ed4c80.h"
#include "americas/src/sub_story/game/physics/physics_14123ecb0.h"

void class_1465c0a50::sub_145747590(uint8_t a2)
{
    uint128_t v1, v4, v5, v6, v9, v10, v11, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    uint64_t v2, v7, v38;
    struct s_145747590_32 *v3;
    uint8_t v8;
    uint32_t v12;
    struct s_145747590_33 *v13;
    void *v14;
    uint8_t local_d8[64];

    if ((this->f0x1b0_8 & 2) != 0) {
        v1 = 0;
    } else {
        if (a2 == 0) {
            v2 = this->f0x40_64 + 64;
        } else {
            v2 = this->f0x48_64 + 16;
        }
        v1 = *(uint128_t *)v2;
    }
    v3 = (struct s_145747590_32 *)this->f0x38_64;
    if ((v3->f0x1f0_8 & 2) != 0) {
        sub_14037fea0(((struct class_1465bbed0 *)(((char *)((void *)v3)) + 288)));
        v4 = *(uint128_t *)&local_d8[48];
        v5 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v6 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5, v5), v4));
        v7 = v_truncsats32to16x4(v_ftosi_rtz32x4(v6));
        v8 = 1;
        v9 = *(uint128_t *)local_d8;
        v10 = v_shuffle32x4(0, *(uint128_u *)&local_d8[16], 4, 5, 6, 3);
        v11 = v_shuffle32x4(0, *(uint128_u *)&local_d8[32], 4, 5, 6, 3);
        v1 = v_shuffle32x4(v_shuffle32x4(v4, v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), v4), 4, 5, 2, 3), ((uint128_t)v7 << 64) | v7, 0, 1, 2, 4);
    } else {
        v12 = this->f0xc_32;
        if (v12 == 0) {
            v8 = 0;
            v9 = 0x3f800000;
            v10 = 0x3f80000000000000;
            v11 = u128(0x3f800000, 0x0);
        } else {
            v13 = ((struct s_1400012a0_0 *)(*(ptr_u *)(this->f0x10_64 + ((uint64_t)(v12 - 1) << 3))));
            if (v13->f0x59_8 == 1) {
                v8 = 2;
                v9 = *(uint128_t *)(((char *)((void *)v13)) + 16);
                v10 = *(uint128_t *)(((char *)((void *)v13)) + 32);
                v11 = *(uint128_t *)(((char *)((void *)v13)) + 48);
                v1 = *(uint128_t *)(((char *)((void *)v13)) + 64);
            } else {
                v8 = 0;
                v9 = 0x3f800000;
                v10 = 0x3f80000000000000;
                v11 = u128(0x3f800000, 0x0);
            }
        }
    }
    if (v8 != this->f0x190_8) {
        v14 = ((char *)((void *)this)) + 144;
        this->f0x190_8 = v8;
        sub_14123ecb0(((struct s_140001550_32 *)(v14)), local_d8);
        v15 = *(uint128_t *)v14;
        v16 = *(uint128_t *)&local_d8[48];
        v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v18 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v17, v17, 1, 3), v15);
        v19 = (uint32_t)v18;
        v20 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v21 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), *(uint128_u *)&local_d8[32], v_fmuladd32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), *(uint128_u *)&local_d8[16], v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)local_d8, v16)));
        *(uint128_t *)(((char *)((void *)this)) + 160) = v9;
        *(uint128_t *)(((char *)((void *)this)) + 176) = v10;
        *(uint128_t *)(((char *)((void *)this)) + 192) = v11;
        *(uint128_t *)(((char *)((void *)this)) + 208) = v1;
        v22 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20, v20);
        v23 = v_shuffle32x4(v21, v16, 0, 1, 2, 7);
        v24 = v_fround_rtz32x4(v_fmul32x4(v22, v23));
        v25 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v24));
        v26 = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), v23), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v16), 0, 1, 2, 7);
        sub_14123ecb0(((struct s_140001550_32 *)(v14)), local_d8);
        v27 = *(uint128_t *)&local_d8[48];
        v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v30 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v28, v28, 1, 3), v26), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v29, v29, 1, 3), v_fneg32x4(v27)));
        v31 = v_shuffle32x4(v_fmul32x4(v30, *(uint128_u *)local_d8), 0, 0, 1, 2, 7);
        v32 = v_shuffle32x4(v_fmul32x4(v30, *(uint128_u *)&local_d8[16]), 0, 0, 1, 2, 7);
        v33 = v_shuffle32x4(v_fmul32x4(v30, *(uint128_u *)&local_d8[32]), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v32, 0, 2, 4, 6), v_shuffle32x4(v33, v32, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v31, v32, 0, 2, 4, 6), v_shuffle32x4(v31, v32, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v35, v34, 0, 2, 4, 6), v_shuffle32x4(v35, v34, 1, 3, 5, 7));
        v37 = v_fround_rtz32x4(v_fmul32x4(v22, v36));
        v38 = v_truncsats32to16x4(v_ftosi_rtz32x4(v37));
        *(uint128_t *)v14 = v_shuffle32x4(v_shuffle32x4(v36, v_fmuladd32x4(v_fneg32x4(v37), u128(0x4200000042000000, 0x4200000042000000), v36), 4, 5, 2, 3), ((uint128_t)v38 << 64) | v38, 0, 1, 2, 4);
    } else {
        *(uint128_t *)(((char *)((void *)this)) + 160) = v9;
        *(uint128_t *)(((char *)((void *)this)) + 176) = v10;
        *(uint128_t *)(((char *)((void *)this)) + 192) = v11;
        *(uint128_t *)(((char *)((void *)this)) + 208) = v1;
    }
    return;
}
