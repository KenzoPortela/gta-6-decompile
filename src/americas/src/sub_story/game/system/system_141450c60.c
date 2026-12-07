#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141450c60.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14166b310.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/audio/audio_1451e8ce0.h"

int8_t sub_141450c60(struct class_146697c50 *a1, struct class_146699e40 *a2)
{
    uint8_t v1, v9;
    uint32_t v2, v8, v14, v36;
    uint64_t v3, v5, v17;
    uint128_t v4, v13, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v38;
    void *v6, *v7, *v37, *v39;
    struct class_1465e2900 *v10, *v11;
    struct s_141450c60_33 *v12;
    uint8_t local_120[24];
    uint8_t local_108[64];

    if ((uint8_t)sub_14069e270(*(uint64_u *)(a2->f0x3b30_64 + 16)) == 0) {
        v1 = 0;
        a1->f0x94_32 = 0;
        return v1;
    }
    v2 = a1->f0x94_32;
    if (v2 == 0) {
        v1 = 0;
        a1->f0x94_32 = 0;
        return v1;
    }
    v3 = (uint64_t)v2 << 6;
    *(uint64_u *)&local_120[16] = v3;
    v4 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v5 = 0;
    do {
        v6 = (void *)a1 + v5;
        v7 = v6 + 192;
        v8 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v7));
        v9 = ~(uint8_t)v8;
        if ((v9 & 7) == 0) {
            v10 = (struct class_1465e2900 *)(((uint64_t)v8 & 0xffffffffffffff00) | v9);
            goto continue_b18;
        }
        a2->vt->vf7(a2, local_120, *(uint64_u *)(v6 + 208),   &v10);
        if (*(uint64_u *)local_120 == 0) goto continue_b18;
        v10 = (struct class_1465e2900 *)sub_1451e8ce0(local_120);
        if ((int16_t)(uint64_t)v10 < 0) goto continue_b18;
        v11 = (struct class_1465e2900 *)sub_14166d960(a1, 0xffffffff, 0);
        if ((*(uint8_t *)(v6 + 216) & 1) == 0) {
            v12 = *(ptr_u *)local_120;
            v13 = *(uint128_t *)(v6 + 176);
            v14 = *(uint32_u *)&local_120[8];
            if (v14 == (uint32_t)sub_144e05fa0(v12->f0x8_64)) {
                v15 = u128(0x3f80000000000000, 0x0);
                v16 = 0;
            } else {
                v17 = VCALL(v12, 30)(v12, v14);
                VCALL(v12, 33)(v12, (uint32_t)v17, local_108);
                v15 = *(uint128_t *)local_108;
                v16 = *(uint128_t *)&local_108[16];
            }
            v18 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
            v19 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
            v20 = v_fneg32x4(v19);
            v21 = v_fmuladd32x4(v20, v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v18, v_shuffle32x4(v13, v13, 2, 0, 5, 7)));
            v22 = v_fadd32x4(v21, v21);
            v23 = v_fmuladd32x4(v20, v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7), v18));
            a2->vt->vf17(a2, local_108, v23, v19,   &v10);
            v24 = *(uint128_t *)&local_108[16];
            v25 = *(uint128_t *)&local_108[32];
            v26 = *(uint128_t *)&local_108[48];
            v27 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v22, v_shuffle32x4(v15, v15, 3, 3, 7, 7), v_fadd32x4(v13, v16)), v23), v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v24, v_shuffle32x4(v25, v24, 3, 0, 7, 4), 3, 3, 4, 6)));
            v28 = (uint32_t)v27;
            v29 = v_fmuladd32x4(v25, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v24, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)local_108, v26)));
            v30 = v_shuffle32x4(v29, v26, 0, 1, 2, 7);
            v31 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4, v4), v30));
            v32 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v31));
            v33 = *(uint128_t *)v7;
            v34 = v_shuffle32x4(v_shuffle32x4(v29, v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), v30), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v26), 0, 1, 2, 7);
            v35 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v34, v34, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)((void *)v11 + 32) = v_fmuladd32x4(v_shuffle64x2(v35, v35, 1, 3), 0x4200000042000000, v34);
            *(uint128_t *)((void *)v11 + 48) = v33;
            v11->f0x48_16 = 0;
            if (*(uint64_u *)local_120 == 0) {
                v36 = 26;
                v3 = *(uint64_u *)&local_120[16];
            } else {
                v10 = (struct class_1465e2900 *)sub_1451e8ce0(local_120);
                v3 = *(uint64_u *)&local_120[16];
                if ((int16_t)(uint64_t)v10 < 0) {
                    v36 = 26;
                } else {
                    v37 = *(ptr_u *)local_120;
                    v10 = (struct class_1465e2900 *)VCALL(v37, 52)(v37, *(uint32_u *)&local_120[8]);
                    v36 = (uint32_t)(uint64_t)v10;
                }
            }
            v11->f0x44_32 = v36;
            v11->f0x40_8 = 0;
        } else {
            v38 = *(uint128_t *)v7;
            *(uint128_t *)((void *)v11 + 32) = 0;
            *(uint128_t *)((void *)v11 + 48) = v38;
            v11->f0x48_16 = 1;
            if (*(uint64_u *)local_120 == 0) {
                v10 = v11;
            } else {
                v10 = (struct class_1465e2900 *)sub_1451e8ce0(local_120);
                if ((int16_t)(uint64_t)v10 >= 0) {
                    v39 = *(ptr_u *)local_120;
                    v10 = (struct class_1465e2900 *)VCALL(v39, 52)(v39, *(uint32_u *)&local_120[8]);
                    v11->f0x44_32 = (uint32_t)(uint64_t)v10;
                    goto continue_b18;
                }
            }
            v11->f0x44_32 = 26;
        }
    continue_b18:
        v5 = v5 + 64;
    } while (v3 != v5);
    v1 = 1;
    a1->f0x94_32 = 0;
    return v1;
}
