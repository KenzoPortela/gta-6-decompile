#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455cc860.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"

void class_1465f7140::vf10(void *a2)
{
    void *v1, *v4, *v10, *v11, *v12, *v19, *v20, *v25, *v26, *v27, *v29, *v30, *v31, *v32, *v33, *v35,
        *v37, *v38, *v39;
    uint8_t v2, v3;
    uint64_t v5;
    uint32_t v6, v7, v8, v9, v21, v22, v42, v43;
    uint128_t v13, v14, v15, v16, v17, v18, v23, v24, v28, v34, v36, v40, v41;

    if (this->f0x12_8 != 0) {
        return;
    }
    v1 = (void *)this->f0x278_64;
    this->f0x284_8 = 0;
    v2 = this->f0x10_8;
    v3 = v2;
    if (v2 != 0) {
        v4 = ((char *)((void *)this)) + 304;
        v5 = 0;
        v6 = 0;
        do {
            if (*(uint16_u *)(((char *)(a2)) + (v5 << 1) + 288) == 0xffff) goto continue_b20;
            if (!((*(uint64_u *)(((char *)((void *)this)) + (v5 >> 6 << 3) + 8) >> (v5 & 0x3f)) & 1)) goto continue_b20;
            v7 = *(uint32_u *)(((char *)((void *)this)) + (v5 << 2) + 564);
            if (v7 >= 256) {
                v8 = this->f0x280_32;
                v9 = this->f0x230_32;
                v10 = ((char *)(v1)) + ((uint64_t)(v8 * v6) << 1);
                v11 = ((char *)(v10)) + ((uint64_t)((v8 - v7 + v9) % v8) << 1);
                v12 = ((char *)(v4)) + (v5 << 4);
                v13 = *(uint32_u *)(((char *)(v12)) + 4);
                v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
                v15 = *(uint32_u *)(((char *)(v12)) + 8);
                v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
                v17 = (uint128_t)as_u32(3.051851e-5f * *(float_u *)v12);
                v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
                v19 = *(ptr_u *)(((char *)(a2)) + (v5 << 3));
                v20 = ((char *)(v10)) + ((uint64_t)v9 << 1);
                v21 = 0;
                for (;;) {
                    v22 = 0xfffffff8;
                    do {
                        v23 = *(uint128_t *)v11;
                        v24 = *(uint128_t *)v19;
                        v25 = ((char *)((void *)this)) + ((uint64_t)v6 << 3);
                        v26 = ((char *)(v25)) + 32;
                        v27 = *(ptr_u *)v26;
                        v28 = v_fmul32x4(v18, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 0, 8, 1, 9, 2, 10, 3, 11), 16)));
                        if (v27 != NULL) {
                            v29 = ((char *)(v27)) + 32;
                            v28 = v_fmuladd32x4(v28, *(uint128_u *)v27, v_fneg32x4(v_fmul32x4(*(uint128_t *)(((char *)(v27)) + 16), *(uint128_u *)v29)));
                            *(uint128_t *)v29 = v28;
                        }
                        *(uint128_t *)v19 = v_fmuladd32x4(v24, v16, v28);
                        v30 = ((char *)(v25)) + 168;
                        v31 = *(ptr_u *)v30;
                        if (v31 != NULL) {
                            v32 = ((char *)(v31)) + 32;
                            v28 = v_fmuladd32x4(v28, *(uint128_u *)v31, v_fneg32x4(v_fmul32x4(*(uint128_t *)(((char *)(v31)) + 16), *(uint128_u *)v32)));
                            *(uint128_t *)v32 = v28;
                        }
                        v33 = ((char *)(v19)) + 16;
                        v34 = *(uint128_t *)v33;
                        v35 = *(ptr_u *)v26;
                        v36 = v_fmul32x4(v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16)), v18);
                        if (v35 != NULL) {
                            v37 = ((char *)(v35)) + 32;
                            v36 = v_fmuladd32x4(v36, *(uint128_u *)v35, v_fneg32x4(v_fmul32x4(*(uint128_t *)(((char *)(v35)) + 16), *(uint128_u *)v37)));
                            *(uint128_t *)v37 = v36;
                        }
                        *(uint128_t *)v33 = v_fmuladd32x4(v34, v16, v36);
                        v38 = *(ptr_u *)v30;
                        if (v38 != NULL) {
                            v39 = ((char *)(v38)) + 32;
                            v36 = v_fmuladd32x4(v36, *(uint128_u *)v38, v_fneg32x4(v_fmul32x4(*(uint128_t *)(((char *)(v38)) + 16), *(uint128_u *)v39)));
                            *(uint128_t *)v39 = v36;
                        }
                        v40 = v_fmuladd32x4(v14, v28, v24);
                        v41 = v_fmuladd32x4(v14, v36, v34);
                        v11 = ((char *)(v11)) + 16;
                        v19 = ((char *)(v19)) + 32;
                        v42 = v22 + 8;
                        this->f0x284_8 = this->f0x284_8 | (((v_fcmp_une32x4(v41, 0) | v_fcmp_une32x4(v40, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
                        *(uint64_u *)v20 = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(v40, u128(0x4700000047000000, 0x4700000047000000))));
                        *(uint64_u *)(((char *)(v20)) + 8) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(v41, u128(0x4700000047000000, 0x4700000047000000))));
                        v20 = ((char *)(v20)) + 16;
                        v22 = v42;
                    } while (v22 < 56);
                    v43 = v21 + 1;
                    if (v21 != 3) {
                        v21 = v43;
                    } else {
                        break;
                    }
                }
                v3 = this->f0x10_8;
            }
            v6 = v6 + 1;
        continue_b20:
            v5 = v5 + 1;
        } while (v5 < v3);
    }
    this->f0x230_32 = (this->f0x230_32 + 256) % this->f0x280_32;
    return;
}
