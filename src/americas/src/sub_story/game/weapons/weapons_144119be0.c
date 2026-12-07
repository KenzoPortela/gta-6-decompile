#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144119be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/weapons/weapons_14150ac10.h"
#include "americas/src/sub_story/game/physics/physics_1416c7440.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int32_t sub_144119be0(void *a1, struct s_144119be0_1 *a2, uint64_t a3, void *a4)
{
    struct s_144119be0_32 *v1;
    uint64_t v2, v4;
    uint32_t v3, v5, v36;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34;
    void *v35;
    uint8_t local_118[60];

    v1 = (struct s_144119be0_32 *)sub_144eb3780(a2->f0x9c_32);
    v2 = v1->f0x8_64;
    if ((uint32_t)sub_144db6280(v2) == 0) {
        v3 = 0;
    } else {
        v4 = sub_144e258f0(a2);
        v5 = 0;
        v3 = 0;
        for (;;) {
            if ((uint8_t)sub_14150ac10(v5, v1, *(uint32_u *)a1) != 0) {
                sub_1416c7c30(local_118, a2, v5);
                v6 = *(uint128_t *)(v4 + 80);
                v7 = *(uint128_t *)(v4 + 128);
                v8 = *(uint128_t *)(v4 + 96);
                v9 = *(uint128_t *)(v4 + 112);
                v10 = v_shuffle32x4(v8, 0, 0, 4, 1, 5);
                v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v12 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v7);
                v13 = v_shuffle32x4(v6, v9, 0, 4, 1, 5);
                v14 = v_shuffle32x4(v_shuffle32x4(v6, v9, 2, 6, 3, 7), v_shuffle32x4(v8, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v15 = v_shuffle32x4(v13, v10, 0, 4, 1, 5);
                v16 = v_shuffle32x4(v13, v10, 2, 6, 3, 7);
                v17 = (uint32_t)v12;
                v18 = *(uint32_u *)local_118;
                v19 = *(uint32_u *)&local_118[4];
                v20 = *(uint32_u *)&local_118[20];
                v21 = *(uint32_u *)&local_118[16];
                v22 = *(uint32_u *)&local_118[48];
                v23 = *(uint32_u *)&local_118[32];
                v24 = *(uint32_u *)&local_118[36];
                v25 = *(uint32_u *)&local_118[52];
                v26 = *(uint32_u *)&local_118[8];
                v27 = *(uint32_u *)&local_118[56];
                v28 = v_fmuladd32x4(v14, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v15)));
                v29 = *(uint32_u *)&local_118[24];
                v30 = v_fmuladd32x4(v14, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v15)));
                v31 = *(uint32_u *)&local_118[40];
                v32 = v_fmuladd32x4(v14, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v15)));
                v33 = v_fmuladd32x4(v32, u128(0x3e6666663e666666, 0x3e6666663e666666), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v30), u128(0x3dcccccc3dcccccc, 0x3dcccccc3dcccccc), v_fmuladd32x4(v_fneg32x4(v28), 0, v_fmuladd32x4(v_fneg32x4(v14), v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v16), v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v15), v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v15))))))))));
                v34 = v_fmuladd32x4(u128(0x3f0666663f066666, 0x3f0666663f066666), v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmuladd32x4(u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmul32x4(u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), v28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                v35 = a4 + ((int64_t)(int32_t)v3 << 5);
                *(uint128_t *)v35 = v_fsub32x4(v33, v34);
                *(uint128_t *)(v35 + 16) = v_fadd32x4(v33, v34);
                v2 = v1->f0x8_64;
                v3 = v3 + 1;
            }
            v36 = v5 + 1;
            if (v36 < (uint32_t)sub_144db6280(v2)) {
                v5 = v36;
            } else {
                break;
            }
        }
    }
    return v3;
}
