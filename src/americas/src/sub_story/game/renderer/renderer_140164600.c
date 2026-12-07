#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140164600.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

int32_t sub_140164600(uint64_t a1, uint8_t a2, void *a3)
{
    void *v1;
    uint32_t v2, v3, v7;
    uint64_t v4, v21;
    uint128_t v5, v6, v8, v11, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26, v27, v29, v30,
        v31, v32, v33, v34, v35, v36;
    struct s_140164600_33 *v9;
    struct s_140164600_35 *v10;
    uint16_t v12, v13;
    struct s_140164600_36 *v28;
    uint8_t local_78[32];
    uint128_t local_58;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if ((a2 & 1) == 0) {
        if (*(uint8_t *)(v1 + 48) == 3) {
            v2 = *(uint32_u *)(v1 + 156);
            if ((uint8_t)sub_144f12450(v2) != 0) {
                sub_14016a100(local_78, v1, 0x41e5d6a1);
                v3 = *(uint32_u *)local_78;
                v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v3 << 4);
                if (*(uint16_u *)(v4 + 8) != (uint16_t)(v3 >> 16)) {
                    v5 = 0;
                    v6 = v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15);
                    v7 = 2;
                    v8 = v_sitof32x4(v_ashr32x4(v6, 16));
                    *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v5);
                    return v7;
                }
                v9 = *(ptr_u *)v4;
                if (v9 == NULL) {
                    v5 = 0;
                    v6 = v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15);
                    v7 = 2;
                    v8 = v_sitof32x4(v_ashr32x4(v6, 16));
                    *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v5);
                    return v7;
                }
                v10 = *(ptr_u *)(v9->f0x8_64 + 32);
                if (v10 == NULL) {
                    v11 = 0;
                } else if (v10->f0x10_8 != 6) {
                    v11 = 0;
                } else {
                    v12 = *(uint16_u *)&local_78[4];
                    if (v12 == 0xfffe) {
                        v11 = 0;
                    } else {
                        v13 = (uint16_t)sub_1403dc2f0(v9, v12);
                        if (v13 == 0xffff || v13 >= v10->f0x9a_16) {
                            v11 = 0;
                        } else {
                            v11 = *(uint128_t *)(v10->f0x78_64 + ((uint32_t)v13 << 6) + 48);
                        }
                    }
                }
                v14 = *(uint128_t *)((void *)v9 + 128);
                v15 = (uint32_t)v11;
                v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v17 = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v14);
                v18 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v19 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v18, v18);
                v20 = v_fround_rtz32x4(v_fmul32x4(v17, v19));
                v21 = v_truncsats32to16x4(v_ftosi_rtz32x4(v20));
                v22 = ((uint128_t)v21 << 64) | v21;
                v23 = v_shuffle32x4(v_shuffle32x4(v17, v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), v17), 4, 5, 2, 3), v22, 0, 1, 2, 4);
                v24 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)((void *)v9 + 112), 4, 5, 6, 3), v_shuffle32x4(v11, v11, 2, 2, 2, 2), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)((void *)v9 + 96), 4, 5, 6, 3), v_shuffle32x4(v11, v11, 1, 1, 1, 1), v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)((void *)v9 + 80), v23)));
                v25 = v_shuffle32x4(v24, v22, 0, 1, 2, 4);
                v26 = v_fround_rtz32x4(v_fmul32x4(v25, v19));
                v27 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v26));
                v5 = v_shuffle32x4(v_shuffle32x4(v24, v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), v25), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v23), 0, 1, 2, 7);
                v6 = v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15);
                v7 = 2;
                v8 = v_sitof32x4(v_ashr32x4(v6, 16));
                *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v5);
                return v7;
            }
            v28 = (struct s_140164600_36 *)sub_144d9f7c0(v2);
            if (v28 != NULL) {
                if ((uint8_t)sub_144f14c70(v28->f0x14_32, 2) != 0) goto L_14016462f;
            }
        }
        local_58 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_58, local_78);
        *(uint128_t *)a3 = *(uint128_t *)local_78;
        return 0;
    }
L_14016462f:
    class_1462e6510__vf70((struct class_1462e6510 *)v1, local_78);
    v29 = *(uint128_t *)(v1 + 112);
    v30 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v31 = v_fmul32x4(v_fadd32x4(*(uint128_t *)&local_78[16], *(uint128_u *)local_78), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v32 = (uint32_t)v31;
    v33 = v_fmuladd32x4(v_shuffle32x4(v31, v31, 2, 2, 6, 6), *(uint128_u *)(v1 + 96), v_fmuladd32x4(v_shuffle32x4(v31, v31, 1, 1, 5, 5), *(uint128_u *)(v1 + 80), v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)(v1 + 64), v29)));
    v34 = v_shuffle32x4(v33, v29, 0, 1, 2, 7);
    v35 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v30, v30), v34));
    v36 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v35));
    v5 = v_shuffle32x4(v_shuffle32x4(v33, v_fmuladd32x4(v_fneg32x4(v35), u128(0x4200000042000000, 0x4200000042000000), v34), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v29), 0, 1, 2, 7);
    v6 = v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15);
    v7 = 1;
    v8 = v_sitof32x4(v_ashr32x4(v6, 16));
    *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v5);
    return v7;
}
