#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1453c6d50.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140798f40.h"
#include "americas/src/sub_story/game/physics/physics_140798fb0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"

void sub_1453c6d50(struct s_1453c6d50_0 *a1)
{
    uint8_t v1, v11, v24;
    struct s_1453c6d50_32 *v2, *v4;
    struct s_1453c6d50_33 *v3, *v5;
    struct s_1453c6d50_34 *v6;
    void *v7, *v18, *v20, *v35;
    uint128_t v8, v9, v10, v15, v16, v17, v19, v21, v22, v23, v28, v29, v30, v31, v32, v33, v34, v36;
    uint64_t v12, v14, v25, v27;
    struct s_1453c6d50_36 *v13;
    struct s_1453c6d50_35 *v26;
    uint8_t local_f8[12];
    uint8_t local_e8[12];

    v1 = a1->f0x5c_8;
    if ((v1 & 4) != 0) {
        return;
    }
    if ((v1 & 1) == 0 || a1->f0x5b_8 != 21) {
        return;
    }
    if ((uint8_t)sub_140798fb0(a1) == 0) {
        a1->f0x5c_8 = a1->f0x5c_8 | 1;
    } else {
        v2 = (struct s_1453c6d50_32 *)a1->f0x38_64;
        v3 = (struct s_1453c6d50_33 *)a1->f0x40_64;
        if (v2 == NULL) {
            v4 = NULL;
        } else {
            v4 = v2->f0x360_32 != 5 ? v2 : NULL;
        }
        if (v3 == NULL) {
            v5 = NULL;
        } else {
            v5 = v3->f0x360_32 != 5 ? v3 : NULL;
        }
        if (((uint64_t)v4 | (uint64_t)v5) == 0) {
            return;
        }
        v6 = *(ptr_u *)a1->f0x20_64;
        if (v6 == NULL) {
            return;
        }
        v7 = (void *)a1->f0x8_64;
        v8 = *(uint128_t *)(v7 + 80);
        v9 = *(uint128_t *)(v7 + 96);
        v10 = *(uint128_t *)(v7 + 112);
        if (v4 == NULL) {
            if (v5 == NULL) {
                return;
            }
            do {
                v11 = v6->f0x8b_8;
                if (v11 == 0) goto continue_b27;
                v12 = 0;
                do {
                    v13 = (struct s_1453c6d50_36 *)sub_145165400();
                    v14 = v13->f0x8_64 + *(uint16_u *)((void *)v6 + (v12 << 1) + 112) * v13->f0x14_32;
                    sub_140798f40(v5, local_f8, *(uint16_u *)(v14 + 246));
                    v15 = *(uint32_u *)local_f8;
                    v16 = *(uint32_u *)&local_f8[4];
                    v17 = *(uint32_u *)&local_f8[8];
                    v12 = v12 + 1;
                    v18 = (void *)(v14 + 112);
                    v19 = *(uint128_t *)v18;
                    *(uint128_t *)v18 = v_shuffle32x4(v_fadd32x4(v19, v_fmuladd32x4(v_fneg32x4(v10), v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v9, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v8))))), v19, 0, 1, 2, 7);
                } while (v11 != v12);
            continue_b27:
                v6 = (struct s_1453c6d50_34 *)v6->f0x20_64;
            } while (v6 != NULL);
        } else {
            v20 = (void *)a1->f0x0_64;
            v21 = *(uint128_t *)(v20 + 80);
            v22 = *(uint128_t *)(v20 + 96);
            v23 = *(uint128_t *)(v20 + 112);
            do {
                v24 = v6->f0x8b_8;
                if (v24 == 0) goto continue_b20;
                v25 = 0;
                for (;;) {
                    v26 = (struct s_1453c6d50_35 *)sub_145165400();
                    v27 = v26->f0x8_64 + *(uint16_u *)((void *)v6 + (v25 << 1) + 112) * v26->f0x14_32;
                    sub_140798f40(v4, local_e8, *(uint16_u *)(v27 + 244));
                    v28 = *(uint32_u *)local_e8;
                    v29 = *(uint32_u *)&local_e8[4];
                    v30 = *(uint32_u *)&local_e8[8];
                    if (v5 == NULL) {
                        v31 = 0;
                    } else {
                        sub_140798f40(v5, local_f8, *(uint16_u *)(v27 + 246));
                        v32 = *(uint32_u *)local_f8;
                        v33 = *(uint32_u *)&local_f8[4];
                        v34 = *(uint32_u *)&local_f8[8];
                        v31 = v_fmuladd32x4(v10, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v8)));
                    }
                    v25 = v25 + 1;
                    v35 = (void *)(v27 + 112);
                    v36 = *(uint128_t *)v35;
                    *(uint128_t *)v35 = v_shuffle32x4(v_fadd32x4(v_fsub32x4(v_fmuladd32x4(v23, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v21))), v31), v36), v36, 0, 1, 2, 7);
                    if (v24 == v25) break;
                }
            continue_b20:
                v6 = (struct s_1453c6d50_34 *)v6->f0x20_64;
            } while (v6 != NULL);
        }
    }
    return;
}
