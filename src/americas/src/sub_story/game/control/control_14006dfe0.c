#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14006dfe0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140013900.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"
#include "americas/src/sub_story/game/physics/physics_140051bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"

void sub_14006dfe0(struct s_14006dfe0_0 *a1, struct s_14006dfe0_1 *a2, struct s_14006dfe0_2 *a3, float a4, uint64_t a5)
{
    uint32_t v1, v17, v21, v23, v24, v25, v27, v28, v29, v34, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v55, v58;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v16, v30, v31, v32, v33, v38, v39, v43,
        v44, v56, v57;
    float v10, v15;
    uint64_t v18, v20;
    uint8_t v19;
    void *v22;
    v256_t v26, v35, v36, v37, v40, v41, v42, v54, v59, v60, v61;
    uint128_t local_78;

    v1 = (uint32_t)a1->f0x127_8 & 3;
    if (v1 == 0) {
        return;
    }
    sub_144f2b0e0(&local_78);
    v2 = *(uint128_t *)((void *)a1 + 336);
    v3 = *(uint128_t *)((void *)a1 + 320);
    v4 = local_78;
    v5 = v_fmul32x4(v_fadd32x4(v3, v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v6 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v3, v2), v_fsub32x4(v4, v5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32(rsqrtss((uint32_t)v9));
    v11 = v_fsub32x4(v4, v_select32x4(v_fcmp_olt32x4(v4, v5), v2, v3));
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = as_f32(rsqrtss((uint32_t)v14));
    v16 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v14)), 0, 32) & insert128(v14, as_u32(f32_fma(f32_fma(-0.5f, v15 * v15 * as_f32((uint32_t)v14), 0.5f), v15, v15) * as_f32((uint32_t)v14)), 0, 32);
    v17 = (uint32_t)sub_1435a4bf0(a3, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v9)), 0, 32) & insert128(v9, as_u32(f32_fma(f32_fma(-0.5f, v10 * v10 * as_f32((uint32_t)v9), 0.5f), v10, v10) * as_f32((uint32_t)v9)), 0, 32), a1->f0x8_64, (uint32_t)a1->f0x14_16 & 0x7fff, v1, a4);
    v18 = sub_1435a4bf0(a3, v16, a1->f0x8_64, (uint32_t)a1->f0x14_16 & 0x7fff, (uint32_t)a1->f0x127_8 & 3, a4);
    if ((a2->f0x94_8 & 3) != 0) {
        v19 = 0;
    } else {
        v20 = sub_1450e52e0(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312), a3->f0x8_32);
        v21 = (uint32_t)a1->f0x14_16 & 0x7fff;
        if (((uint8_t)~(v21 >> ((uint8_t)v20 & 0x1f)) & 7) != 0) {
            v19 = 0;
        } else {
            v19 = a1->f0x218_64 != 0;
        }
    }
    v22 = (void *)a5;
    if (v17 > (uint32_t)v18) {
        v23 = 0;
        *(uint16_u *)v22 = ((uint32_t)*(uint16_u *)v22 & 0xffff8000) | (v23 & 0x1f);
        return;
    }
    if (v19 == 0) {
        v24 = v17 + 1;
        v25 = (uint32_t)v18 + 1;
        v26 = v_add32x8(v_shuffle32x8(zext256_32(v17), zext256_32(v17), 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)&g_145f43820);
        v27 = (v24 > v25 ? v24 : v25) - v17;
        v28 = v27 - 1;
        v29 = v28 & 0xfffffff8;
        v30 = 0;
        v31 = 0;
        v32 = trunc128_256(v26);
        v33 = extract128_256(v26, 128);
        v34 = (v27 + 7) & 0xfffffff8;
        for (;;) {
            v35 = concat256_128(v33, v32);
            v36 = v_add32x8(v35, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            v37 = or256(v_shlv32x8(v256(0x100000001, 0x100000001, 0x100000001, 0x100000001), v35), concat256_128(v31, v30));
            if (v34 == 8) {
                v38 = trunc128_256(v37);
                v39 = extract128_256(v37, 128);
                v40 = zext256_32(v29);
                v41 = or256(v_shuffle32x8(v40, v40, 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)&g_145f43820);
                v42 = v_select32x8(v_eq32x8(v41, v_umin32x8(v41, v_shuffle32x8(zext256_32(v28), zext256_32(v28), 0, 0, 0, 0, 0, 0, 0, 0))), concat256_128(v39, v38), concat256_128(v31, v30));
                v43 = trunc128_256(v42) | extract128_256(v42, 128);
                v44 = v43 | v_shuffle32x4(v43, v43, 2, 3, 6, 7);
                v23 = v44 | v_shuffle32x4(v44, v44, 1, 1, 5, 5);
                *(uint16_u *)v22 = ((uint32_t)*(uint16_u *)v22 & 0xffff8000) | (v23 & 0x1f);
                return;
            }
            v30 = trunc128_256(v37);
            v31 = extract128_256(v37, 128);
            v32 = trunc128_256(v36);
            v33 = extract128_256(v36, 128);
            v34 = v34 - 8;
        }
    }
    v45 = a3->f0x8_32;
    if (v45 == 83 || v45 == 35) {
        v46 = v17;
        v23 = 0;
        do {
            v47 = v46 + 1;
            v23 = v23 | (((uint32_t)*(uint8_t *)((void *)a1 + (v46 >> 3) + 722) >> (v46 & 7)) & 1 ? (uint32_t)1 << ((uint8_t)v46 & 0x1f) : 0);
            v46 = v47;
        } while (v46 <= (uint32_t)v18);
        *(uint16_u *)v22 = ((uint32_t)*(uint16_u *)v22 & 0xffff8000) | (v23 & 0x1f);
        return;
    }
    if (v45 - 65 <= 17) {
        v48 = v17;
        v23 = 0;
        do {
            v49 = v48 + 1;
            v23 = v23 | (((uint32_t)*(uint8_t *)((void *)a1 + (v48 >> 3) + 722) >> (v48 & 7)) & 1 ? (uint32_t)1 << ((uint8_t)v48 & 0x1f) : 0);
            v48 = v49;
        } while (v48 <= (uint32_t)v18);
        *(uint16_u *)v22 = ((uint32_t)*(uint16_u *)v22 & 0xffff8000) | (v23 & 0x1f);
        return;
    }
    if (v45 - 22 <= 6 || v45 == 85 || v45 == 48) {
        v50 = v17;
        v23 = 0;
        do {
            v51 = v50 + 1;
            v23 = v23 | (((uint32_t)*(uint8_t *)((void *)a1 + (v50 >> 3) + 721) >> (v50 & 7)) & 1 ? (uint32_t)1 << ((uint8_t)v50 & 0x1f) : 0);
            v50 = v51;
        } while (v50 <= (uint32_t)v18);
        *(uint16_u *)v22 = ((uint32_t)*(uint16_u *)v22 & 0xffff8000) | (v23 & 0x1f);
        return;
    }
    v52 = v17 + 1;
    v53 = (uint32_t)v18 + 1;
    v54 = v_add32x8(v_shuffle32x8(zext256_32(v17), zext256_32(v17), 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)&g_145f43820);
    v55 = (v52 > v53 ? v52 : v53) - v17;
    v28 = v55 - 1;
    v29 = v28 & 0xfffffff8;
    v30 = 0;
    v31 = 0;
    v56 = trunc128_256(v54);
    v57 = extract128_256(v54, 128);
    v58 = (v55 + 7) & 0xfffffff8;
    for (;;) {
        v59 = concat256_128(v57, v56);
        v60 = v_add32x8(v59, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v61 = or256(v_shlv32x8(v256(0x100000001, 0x100000001, 0x100000001, 0x100000001), v59), concat256_128(v31, v30));
        if (v58 != 8) {
            v30 = trunc128_256(v61);
            v31 = extract128_256(v61, 128);
            v56 = trunc128_256(v60);
            v57 = extract128_256(v60, 128);
            v58 = v58 - 8;
        } else {
            break;
        }
    }
    v38 = trunc128_256(v61);
    v39 = extract128_256(v61, 128);
    v40 = zext256_32(v29);
    v41 = or256(v_shuffle32x8(v40, v40, 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)&g_145f43820);
    v42 = v_select32x8(v_eq32x8(v41, v_umin32x8(v41, v_shuffle32x8(zext256_32(v28), zext256_32(v28), 0, 0, 0, 0, 0, 0, 0, 0))), concat256_128(v39, v38), concat256_128(v31, v30));
    v43 = trunc128_256(v42) | extract128_256(v42, 128);
    v44 = v43 | v_shuffle32x4(v43, v43, 2, 3, 6, 7);
    v23 = v44 | v_shuffle32x4(v44, v44, 1, 1, 5, 5);
    *(uint16_u *)v22 = ((uint32_t)*(uint16_u *)v22 & 0xffff8000) | (v23 & 0x1f);
    return;
}
