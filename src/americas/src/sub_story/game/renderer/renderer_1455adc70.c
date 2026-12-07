#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455adc70.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1900.h"
#include "americas/src/sub_story/game/scene/scene_140761840.h"

int32_t sub_1455adc70(struct s_1455adc70_0 *a1, struct s_1455adc70_1 *a2)
{
    uint32_t v1, v2, v4, v8, v11, v16, v18, v21, v25;
    void *v3, *v9, *v10, *v13, *v22, *v23, *v26, *v27;
    uint16_t v5, v19, v24;
    bool v6;
    uint128_t v7, v14, v17, v20, v28, v29, v30, v31, v32, v33, v34, v35, v37;
    struct s_1455adc70_33 *v12;
    uint64_t v15;
    float v36, v38, v39, v40, v41, v42, v43, v44, v45, v46;

    if ((a2->f0xa_8 & 1) != 0 || (a2->f0x19_8 & 8) != 0) {
        v1 = 0;
    } else {
        v2 = a2->f0x4_32;
        v3 = *(ptr_u *)(a1->f0x80_64 + 16);
        v4 = v2 >> 4;
        v5 = *(uint16_u *)(*(uint64_u *)(v3 + ((v2 >> 13) & 0x7f0)) + ((uint64_t)(v4 & 0x1fff) << 1));
        v6 = ((uint8_t)a1->f0x10_32 & 1) == 0;
        if (v6) {
            v7 = *(uint128_t *)(a1->f0x78_64 + ((uint32_t)v5 << 4));
        } else {
            v8 = (((uint32_t)v5 >> 1) * 0xc00d) >> 26;
            v9 = *(ptr_u *)(*(uint64_u *)(a1->f0x70_64 + 16) + (v8 << 4));
            if (v9 == NULL) {
                v7 = *(uint128_t *)(a1->f0x78_64 + ((uint32_t)v5 << 4));
            } else {
                v10 = v9 + (uint64_t)(v5 + v8 * 0xfffff556) * 6;
                v7 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v10, *(uint16_u *)(v10 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a1 + 96)), *(uint128_u *)a1->f0xe0_64);
            }
        }
        v11 = v2 & 0xf;
        if (__builtin_expect(!!(v11 - 1 < 2), 1)) {
            v1 = 0xfffff501;
        } else {
            v12 = (struct s_1455adc70_33 *)a1->f0x70_64;
            v13 = (void *)a1->f0xe0_64;
            v14 = v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a1 + 96));
            v15 = (v4 & 0xfffff) + 2;
            v16 = v11 - 2;
            v17 = 0;
            do {
                v18 = v15 - 1;
                v19 = *(uint16_u *)(*(uint64_u *)(v3 + (v18 >> 13 << 4)) + ((uint64_t)(v18 & 0x1fff) << 1));
                if (v6) {
                    v20 = *(uint128_t *)(a1->f0x78_64 + ((uint32_t)v19 << 4));
                } else {
                    v21 = (((uint32_t)v19 >> 1) * 0xc00d) >> 26;
                    v22 = *(ptr_u *)(v12->f0x10_64 + (v21 << 4));
                    if (v22 == NULL) {
                        v20 = *(uint128_t *)(a1->f0x78_64 + ((uint32_t)v19 << 4));
                    } else {
                        v23 = v22 + (uint64_t)(v19 + v21 * 0xfffff556) * 6;
                        v20 = v_fmuladd32x4(v14, v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v23, *(uint16_u *)(v23 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), *(uint128_u *)v13);
                    }
                }
                v24 = *(uint16_u *)(*(uint64_u *)(v3 + ((uint32_t)v15 >> 13 << 4)) + ((uint64_t)((uint32_t)v15 & 0x1fff) << 1));
                if (!v6) {
                    v25 = (((uint32_t)v24 >> 1) * 0xc00d) >> 26;
                    v26 = *(ptr_u *)(v12->f0x10_64 + (v25 << 4));
                    if (v26 != NULL) {
                        v27 = v26 + (uint64_t)(v24 + v25 * 0xfffff556) * 6;
                        v28 = v_fmuladd32x4(v14, v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v27, *(uint16_u *)(v27 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), *(uint128_u *)v13);
                        goto continue_b13;
                    }
                }
                v28 = *(uint128_t *)(a1->f0x78_64 + ((uint32_t)v24 << 4));
            continue_b13:
                v29 = v_fsub32x4(v20, v7);
                v30 = v_fsub32x4(v28, v20);
                v31 = v_fsub32x4(v7, v28);
                v32 = v_fmul32x4(v29, v29);
                v33 = v_fmul32x4(v30, v30);
                v34 = v_fmul32x4(v31, v31);
                v35 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v36 = as_f32(rsqrtss((uint32_t)v35));
                v37 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v35)), 0, 32) & insert128(v35, as_u32(f32_fma(f32_fma(-0.5f, v36 * v36 * as_f32((uint32_t)v35), 0.5f), v36, v36) * as_f32((uint32_t)v35)), 0, 32);
                v38 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
                v39 = as_f32(rsqrtss(as_u32(v38)));
                v40 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
                v41 = as_f32(rsqrtss(as_u32(v40)));
                v42 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v38) & as_u32(f32_fma(f32_fma(-0.5f, v39 * v39 * v38, 0.5f), v39, v39) * v38));
                v43 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v40) & as_u32(f32_fma(f32_fma(-0.5f, v41 * v41 * v40, 0.5f), v41, v41) * v40));
                v44 = v42 + as_f32((uint32_t)v37) + v43;
                v45 = -v44;
                v46 = f32_fma(-2.0f, as_f32((uint32_t)v37), v44) * v44 * (f32_fma(2.0f, v42, v45) * f32_fma(2.0f, v43, v45));
                v17 = v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v46), 0, 32), insert128(v37, as_u32(f32_fma(f32_sqrt(v46), 0.25f, as_f32((uint32_t)v17))), 0, 32), v17);
                v15 = (uint32_t)v15 + 1;
                v16 = v16 - 1;
            } while (v16 != 0);
            v1 = ((uint64_t)0xfffff556 & 0xffffffffffffff00) | (uint8_t)(1e-6f > as_f32((uint32_t)v17));
        }
    }
    return v1;
}
