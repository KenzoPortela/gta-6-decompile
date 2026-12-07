#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145802710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/audio/audio_1419ed290.h"
#include "americas/src/sub_story/game/audio/audio_1419ee520.h"

void sub_145802710(struct s_145802710_0 *a1, uint64_t a2, struct s_145802710_2 *a3, struct s_145802710_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint64_t a9)
{
    void *v1, *v2, *v20, *v21, *v26, *v30, *v41;
    uint64_t v3, v25, v40;
    uint32_t v4, v17;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v19, v22, v23, v24, v27, v28, v31,
        v32, v35, v36, v39, v42, v43, v44, v45, v48, v49;
    int32_t v18;
    float v29, v33, v34, v37, v38, v46, v47, v50, v51;
    uint64_t local_1c0;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_190[8];
    uint8_t local_188[16];
    uint8_t local_178[120];
    uint8_t local_f8[120];

    v1 = (void *)a6;
    v2 = (void *)a7;
    v3 = a3->f0x10_64;
    local_1c0 = a2;
    v4 = a8;
    v5 = *(uint128_t *)v2;
    v6 = *(uint128_t *)v1;
    *(uint64_u *)&local_f8[16] = v3;
    *(uint128_t *)local_f8 = *(uint128_u *)a3;
    *(uint64_u *)&local_f8[24] = 0x2004003e84;
    *(uint64_u *)&local_f8[32] = 0;
    *(uint128_t *)&local_f8[48] = v6;
    *(uint128_t *)&local_f8[64] = v6;
    *(uint128_t *)&local_f8[80] = v5;
    *(uint32_u *)&local_f8[96] = v4;
    *(uint64_u *)&local_f8[100] = 0x3e99999a3ecccccd;
    *(uint64_u *)&local_f8[108] = 0xccbebc20bf800000;
    *(uint32_u *)&local_f8[116] = 0x4cbebc20;
    *(uint8_t *)&local_f8[40] = 2;
    sub_1419ee520(&local_1a8, local_f8);
    *(uint128_t *)a9 = local_1a8;
    v7 = *(uint128_t *)v2;
    v8 = *(uint128_t *)v1;
    *(uint64_u *)&local_178[16] = a3->f0x10_64;
    *(uint128_t *)local_178 = *(uint128_u *)a3;
    *(uint64_u *)&local_178[24] = 0x2004003e84;
    *(uint64_u *)&local_178[32] = 0;
    *(uint8_t *)&local_178[40] = 0;
    *(uint128_t *)&local_178[48] = v8;
    *(uint128_t *)&local_178[80] = v7;
    *(uint32_u *)&local_178[96] = v4;
    *(uint128_t *)&local_178[64] = v_fmuladd32x4(v7, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v8);
    *(uint64_u *)&local_178[100] = 0x3d4ccccd3e99999a;
    *(uint64_u *)&local_178[108] = 0xc1200000bf800000;
    *(uint32_u *)&local_178[116] = 0x41200000;
    sub_1419ed290(local_188, a1->f0x828_64, local_178, &local_1b8, local_190);
    v9 = local_1a8;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, 0)) & 7) != 0) {
        v10 = local_1b8;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, 0)) & 7) == 0 || (v11 = *(uint128_t *)v1, v12 = v_fsub32x4(v9, v11), v13 = v_fsub32x4(v10, v11), v14 = v_fmul32x4(v12, v12), v15 = v_fmul32x4(v13, v13), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))))) {
            v16 = local_1a8;
            *(uint128_t *)local_1c0 = v16;
            return;
        }
    }
    v17 = a4->f0x4_32;
    v18 = v17 - 1;
    if (v18 < 0) {
        *(uint128_t *)local_1c0 = 0;
        return;
    }
    v19 = local_1b8;
    v20 = (void *)a5;
    v21 = (void *)a4->f0x8_64;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v19, 0)) & 7) != 0) {
        if (v17 == 1) {
            v16 = *(uint128_t *)(v21 + 32);
            *(uint128_t *)local_1c0 = v16;
            return;
        }
        v22 = *(uint128_t *)v1;
        v23 = v_fsub32x4(v19, v22);
        v24 = v_fmul32x4(v23, v23);
        v25 = ((uint64_t)(uint32_t)v18 << 4) + ((uint64_t)(uint32_t)v18 << 5);
        for (;;) {
            v26 = v21 + v25;
            v27 = v_fsub32x4(*(uint128_t *)(v26 + 16), v22);
            v28 = v_fmul32x4(v27, v27);
            v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
            if (v29 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) || v29 > 4.0f) goto continue_145802a20;
            v30 = v26 + 32;
            v31 = v_fsub32x4(*(uint128_t *)v30, v22);
            v32 = v_fmul32x4(v31, v31);
            v33 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
            v34 = as_f32(rsqrtss(as_u32(v33)));
            v35 = v_fsub32x4(*(uint128_t *)v20, v22);
            v36 = v_fmul32x4(v35, v35);
            v37 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
            v38 = as_f32(rsqrtss(as_u32(v37)));
            if (!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v33) & as_u32(f32_fma(f32_fma(-0.5f, v34 * v34 * v33, 0.5f), v34, v34) * v33)) > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v37) & as_u32(f32_fma(f32_fma(-0.5f, v38 * v38 * v37, 0.5f), v38, v38) * v37)) + -0.5f)) break;
        continue_145802a20:
            if (v25 == 48) {
                v16 = *(uint128_t *)(v21 + 32);
                *(uint128_t *)local_1c0 = v16;
                return;
            }
            v25 = v25 - 48;
        }
    } else {
        if (v17 == 1) {
            v16 = *(uint128_t *)(v21 + 32);
            *(uint128_t *)local_1c0 = v16;
            return;
        }
        v39 = *(uint128_t *)v1;
        v40 = ((uint64_t)(uint32_t)v18 << 4) + ((uint64_t)(uint32_t)v18 << 5);
        for (;;) {
            v41 = v21 + v40;
            v42 = v_fsub32x4(*(uint128_t *)(v41 + 16), v39);
            v43 = v_fmul32x4(v42, v42);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))) > 4.0f) goto continue_145802990;
            v30 = v41 + 32;
            v44 = v_fsub32x4(*(uint128_t *)v30, v39);
            v45 = v_fmul32x4(v44, v44);
            v46 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)));
            v47 = as_f32(rsqrtss(as_u32(v46)));
            v48 = v_fsub32x4(*(uint128_t *)v20, v39);
            v49 = v_fmul32x4(v48, v48);
            v50 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)));
            v51 = as_f32(rsqrtss(as_u32(v50)));
            if (!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v46) & as_u32(f32_fma(f32_fma(-0.5f, v47 * v47 * v46, 0.5f), v47, v47) * v46)) > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v50) & as_u32(f32_fma(f32_fma(-0.5f, v51 * v51 * v50, 0.5f), v51, v51) * v50)) + -0.5f)) break;
        continue_145802990:
            if (v40 == 48) {
                v16 = *(uint128_t *)(v21 + 32);
                *(uint128_t *)local_1c0 = v16;
                return;
            }
            v40 = v40 - 48;
        }
    }
    v16 = *(uint128_t *)v30;
    *(uint128_t *)local_1c0 = v16;
    return;
}
