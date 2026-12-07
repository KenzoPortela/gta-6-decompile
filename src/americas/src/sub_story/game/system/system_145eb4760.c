#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145eb4760.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

void sub_145eb4760(void *a1, struct s_145eb4760_1 *a2, uint128_t a3, uint128_t a4)
{
    uint128_t xmm4;
    uint8_t v1;
    uint64_t v2, v3, v4, v5, v15, v17, v18, v19, v25, v26, v27, v28, v30, v32, v33, v34, v38, v41, v43,
        v45, v49, v50, v53, v55;
    float v6, v7, v8, v16, v36, v39, v40, v42, v44, v47, v51, v52, v54;
    uint128_t v9, v10, v11, v12, v13, v14, v20, v21, v22, v23, v24, v29, v31, v35, v37, v46, v48, v56,
        v57;

    v1 = a2->f0x10_8;
    if (v1 != 2) {
        if (v1 < 10) {
            switch ((uint64_t)v1) {
            case 0:
                v2 = *(uint64_u *)&g_146df5b88;
                v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
                v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
                v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
                v6 = a2->f0x14_f32 * 3.051851e-5f * (float)(int32_t)((uint32_t)v3 & 0x7fff);
                *(uint64_u *)&g_146df5b88 = v5;
                v7 = (float)(int32_t)((uint32_t)v4 & 0x7fff) * 9.587673e-5f;
                v8 = f32_fma((float)(int32_t)((uint32_t)v5 & 0x7fff), 0.00019175345f, -3.1415927f);
                v9 = sinf(v7);
                v10 = v_shuffle32x4(v_shuffle32x4(v9, as_u128(cosf(v7)), 0, 4, 2, 3), v9, 0, 1, 4, 4);
                v11 = sinf(v8);
                v12 = cosf(v8);
                v13 = v_fmul32x4(v10, v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0));
                v14 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v12, 0x3f800000, 0, 4, 2, 3), v11, 0, 1, 4, 3), v12, 0, 1, 2, 4);
                *(uint128_t *)a1 = v_fmuladd32x4(v14, v13, *(uint128_u *)((void *)a2 + 64));
                return;
            case 1:
                v15 = *(uint64_u *)&g_146df5b88;
                v16 = a2->f0x2c_f32;
                v17 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
                v18 = (uint64_t)(uint32_t)v17 * 0x5cdcfaa7 + (v17 >> 32);
                v19 = (uint64_t)(uint32_t)v18 * 0x5cdcfaa7 + (v18 >> 32);
                *(uint64_u *)&g_146df5b88 = v19;
                v20 = insert128(a3, as_u32((float)(int32_t)((uint32_t)v19 & 0x7fff) * 3.051851e-5f), 0, 32);
                v21 = insert128(0x3949116d, as_u32(f32_fma((float)(int32_t)((uint32_t)v18 & 0x7fff), 0.00019175345f, -3.1415927f)), 0, 32);
                v22 = insert128(0x38800100, as_u32(f32_fma((float)(int32_t)((uint32_t)v17 & 0x7fff), 6.103702e-5f, -1.0f)), 0, 32);
                v23 = (uint128_t)as_u32(a2->f0x14_f32 - v16);
                v24 = insert128(v20, as_u32(as_f32((uint32_t)v20) * v16), 0, 32);
                break;
            case 2: case 4: case 5: case 6: case 7: case 8:
                v21 = 0;
                v22 = 0;
                v24 = 0;
                v23 = 0;
                break;
            case 3:
                v25 = *(uint64_u *)&g_146df5b88;
                v26 = (uint64_t)(uint32_t)v25 * 0x5cdcfaa7 + (v25 >> 32);
                v27 = (uint64_t)(uint32_t)v26 * 0x5cdcfaa7 + (v26 >> 32);
                v28 = (uint64_t)(uint32_t)v27 * 0x5cdcfaa7 + (v27 >> 32);
                *(uint64_u *)&g_146df5b88 = v28;
                v29 = v_fmuladd32x4(v_sitof32x4(insert128(insert128((uint128_t)(uint32_t)v27, (uint32_t)v26, 32, 32), (uint32_t)v28, 64, 32) & u128(0x7fff00007fff, 0x7fff00007fff)), u128(0x3880010038800100, 0x3880010038800100), u128(0xbf800000bf800000, 0xbf800000bf800000));
                v13 = v_fmul32x4(v_fsub32x4(*(uint128_t *)((void *)a2 + 32), *(uint128_u *)((void *)a2 + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v14 = v_shuffle32x4(v29, v29, 0, 1, 6, 4);
                *(uint128_t *)a1 = v_fmuladd32x4(v14, v13, *(uint128_u *)((void *)a2 + 64));
                return;
            case 9:
                v30 = *(uint64_u *)&g_146df5b88;
                v31 = v_fsub32x4(*(uint128_t *)((void *)a2 + 32), *(uint128_u *)((void *)a2 + 64));
                v32 = (uint64_t)(uint32_t)v30 * 0x5cdcfaa7 + (v30 >> 32);
                v33 = (uint64_t)(uint32_t)v32 * 0x5cdcfaa7 + (v32 >> 32);
                v34 = (uint64_t)(uint32_t)v33 * 0x5cdcfaa7 + (v33 >> 32);
                *(uint64_u *)&g_146df5b88 = v34;
                v35 = insert128(a3, as_u32((float)(int32_t)((uint32_t)v34 & 0x7fff)), 0, 32);
                v36 = as_f32((uint32_t)v31);
                v21 = insert128(0x3949116d, as_u32(f32_fma((float)(int32_t)((uint32_t)v33 & 0x7fff), 0.00019175345f, -3.1415927f)), 0, 32);
                v22 = insert128(0x38800100, as_u32(f32_fma((float)(int32_t)((uint32_t)v32 & 0x7fff), 6.103702e-5f, -1.0f)), 0, 32);
                v23 = v_shuffle32x4(v31, v31, 1, 1, 3, 3);
                v37 = insert128(v35, as_u32(as_f32((uint32_t)v35) * 3.051851e-5f), 0, 32);
                v24 = insert128(v37, as_u32(as_f32((uint32_t)v37) * v36), 0, 32);
                break;
            default:
                __unreachable();
            }
        } else if (v1 != 14) {
            v21 = 0;
            v22 = 0;
            v24 = 0;
            v23 = 0;
        } else {
            v38 = *(uint64_u *)&g_146df5b88;
            v39 = a2->f0x2c_f32;
            v40 = f32_fma(v39, a2->f0x7c_f32, a2->f0x70_f32);
            v41 = (uint64_t)(uint32_t)v38 * 0x5cdcfaa7 + (v38 >> 32);
            v42 = f32_fma((float)(int32_t)((uint32_t)v41 & 0x7fff), 6.103702e-5f, -1.0f);
            v43 = (uint64_t)(uint32_t)v41 * 0x5cdcfaa7 + (v41 >> 32);
            v44 = f32_fma(v39, a2->f0x80_f32, a2->f0x74_f32 - v40);
            v45 = (uint64_t)(uint32_t)v43 * 0x5cdcfaa7 + (v43 >> 32);
            *(uint64_u *)&g_146df5b88 = v45;
            v46 = insert128(xmm4, as_u32((float)(int32_t)((uint32_t)v45 & 0x7fff)), 0, 32);
            v47 = f32_fma(f32_fma(v42, 0.5f, 0.5f), v44, v40);
            v21 = insert128(0x3949116d, as_u32(f32_fma((float)(int32_t)((uint32_t)v43 & 0x7fff), 0.00019175345f, -3.1415927f)), 0, 32);
            v22 = insert128(0x38800100, as_u32(v42), 0, 32);
            v23 = insert128(0x3f000000, as_u32(0.5f * a2->f0x78_f32), 0, 32);
            v48 = insert128(v46, as_u32(as_f32((uint32_t)v46) * 3.051851e-5f), 0, 32);
            v24 = insert128(v48, as_u32(as_f32((uint32_t)v48) * v47), 0, 32);
        }
    } else {
        v49 = *(uint64_u *)&g_146df5b88;
        v50 = (uint64_t)(uint32_t)v49 * 0x5cdcfaa7 + (v49 >> 32);
        v51 = f32_fma((float)(int32_t)((uint32_t)v50 & 0x7fff), 6.103702e-5f, -1.0f);
        v52 = a2->f0x70_f32;
        v53 = (uint64_t)(uint32_t)v50 * 0x5cdcfaa7 + (v50 >> 32);
        v54 = a2->f0x74_f32 - v52;
        v55 = (uint64_t)(uint32_t)v53 * 0x5cdcfaa7 + (v53 >> 32);
        *(uint64_u *)&g_146df5b88 = v55;
        v21 = insert128(0x3949116d, as_u32(f32_fma((float)(int32_t)((uint32_t)v53 & 0x7fff), 0.00019175345f, -3.1415927f)), 0, 32);
        v22 = insert128(0x38800100, as_u32(v51), 0, 32);
        v24 = insert128(a4, as_u32((float)(int32_t)((uint32_t)v55 & 0x7fff) * 3.051851e-5f * f32_fma(f32_fma(v51, 0.5f, 0.5f), v54, v52)), 0, 32);
        v23 = insert128(0x3f000000, as_u32(0.5f * a2->f0x78_f32), 0, 32);
    }
    v56 = sinf(v21);
    v57 = cosf(v21);
    v13 = v_shuffle32x4(v_shuffle32x4(v24, v23, 0, 4, 2, 3), v24, 0, 1, 4, 4);
    v14 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v57, v22, 0, 4, 2, 3), v56, 0, 1, 4, 3), v57, 0, 1, 2, 4);
    *(uint128_t *)a1 = v_fmuladd32x4(v14, v13, *(uint128_u *)((void *)a2 + 64));
    return;
}
