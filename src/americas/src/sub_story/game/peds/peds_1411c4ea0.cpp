#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1411c4ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/scene/scene_1408fea70.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/camera/camera_140f0a5e0.h"
#include "americas/src/sub_story/game/audio/audio_1411c52c0.h"
#include "americas/src/sub_story/game/text/text_1411c5330.h"
#include "americas/src/sub_story/game/peds/peds_144fe4780.h"
#include "americas/src/sub_story/game/peds/peds_144fe47a0.h"

int32_t class_146330040::vf17()
{
    struct s_144fe47a0_0 *v1;
    struct s_140792c10_1 *v2;
    struct s_1411c4ea0_32 *v3;
    void *v4;

    if ((this->f0xd0_32 & 0x1fc0000) != 0x180000) {
        sub_1411c52c0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1344)));
        return 0;
    }
    v1 = (struct s_144fe47a0_0 *)this->f0x10_64;
    if (v1 == NULL) {
        sub_1411c52c0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1344)));
        return 0;
    }
    v2 = (struct s_140792c10_1 *)sub_1411c4f30(v1);
    if (v2 == NULL) {
        sub_1411c52c0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1344)));
        return 0;
    }
    v3 = (struct s_1411c4ea0_32 *)sub_1408fea70(((struct s_1408fea70_0 *)(this->f0x238_64)));
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (void *)sub_1408fe800(v3->f0x290_32, v3->f0x2a8_8);
    }
    sub_1411c4f80(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1344)), v1, v2, v4);
    return 0;
}

uint64_t sub_1411c4f30(struct s_144fe47a0_0 *a1)
{
    return ((uint64_t)(sub_1411c4f40(a1)));
}

void *sub_1411c4f40(struct s_144fe47a0_0 *a1)
{
    struct s_140a0ae50_0 *v1;

    v1 = (struct s_140a0ae50_0 *)sub_144fe4780(a1);
    if (v1 != NULL) {
        if ((uint32_t)sub_140a0ae50(v1, 1) == 1) {
            return (void *)v1;
        }
    }
    return NULL;
}

void sub_1411c4f80(struct s_1411c4f80_0 *a1, void *a2, struct s_140792c10_1 *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v7, v8, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49;
    void *v5, *v6, *v9;
    struct s_1411c4f80_32 *v10, *v12, *v19;
    uint32_t v11;
    uint64_t v13;
    uint16_t v14;
    v256_t v15;
    uint32_t local_dc;
    uint8_t local_d8[64];

    sub_1411c52c0(a1);
    v1 = *(uint128_t *)(((char *)(a2)) + 112);
    v2 = *(uint128_t *)(((char *)(a2)) + 64);
    v3 = *(uint128_t *)(((char *)(a2)) + 80);
    v4 = *(uint128_t *)(((char *)(a2)) + 96);
    *(uint128_t *)a1 = v2;
    v5 = ((char *)((void *)a1)) + 16;
    *(uint128_t *)v5 = v3;
    v6 = ((char *)((void *)a1)) + 32;
    *(uint128_t *)v6 = v4;
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v1);
    v9 = ((char *)((void *)a1)) + 48;
    *(uint128_t *)v9 = v8;
    sub_140792c10(((char *)((void *)a1)) + 64, a3);
    v10 = (struct s_1411c4f80_32 *)a1->f0x40_64;
    if (v10 == NULL) {
        return;
    }
    if (a4 != NULL) {
        sub_1411c5330(&local_dc, v10, *(uint32_u *)a4);
        v11 = local_dc;
        if (v11 != 0) {
            v12 = (struct s_1411c4f80_32 *)a1->f0x40_64;
            v13 = VCALL(v12, 81)(v12);
            if ((uint8_t)v13 == 0) {
                v14 = 0xffff;
            } else {
                sub_14006e840(((struct class_146699e40 *)(VCALL(v12, 21)(v12))), ((struct s_14002cac0_1 *)(local_d8)), v11);
                if (*(uint8_t *)local_d8 == 0) {
                    v14 = 0xffff;
                } else {
                    v14 = *(uint16_u *)&local_d8[4];
                }
            }
            a1->f0x48_16 = v14;
        }
        v10 = (struct s_1411c4f80_32 *)a1->f0x40_64;
    }
    v15 = *(v256_u *)(((char *)((void *)v10)) + 64);
    *(v256_u *)&local_d8[16] = *(v256_u *)(((char *)((void *)v10)) + 80);
    *(v256_u *)local_d8 = v15;
    v16 = *(uint128_t *)(((char *)((void *)v10)) + 112);
    v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v18 = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v16);
    *(uint128_t *)&local_d8[48] = v18;
    if (a1->f0x48_16 != 0xffff) {
        if (VCALL(v10, 21)(v10, v10)   != 0) {
            v19 = (struct s_1411c4f80_32 *)a1->f0x40_64;
            VCALL(v19, 29)(v19, (uint32_t)(int16_t)a1->f0x48_16, local_d8);
            v18 = *(uint128_t *)&local_d8[48];
        }
    }
    v20 = *(uint128_t *)local_d8;
    v21 = *(uint128_t *)&local_d8[16];
    v22 = *(uint128_t *)&local_d8[32];
    v23 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
    v24 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
    v25 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
    v26 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
    v27 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
    v28 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
    v29 = v_fmuladd32x4(v_fneg32x4(v26), v25, v_fmul32x4(v23, v24));
    v30 = v_fmuladd32x4(v_fneg32x4(v23), v28, v_fmul32x4(v27, v25));
    v31 = v_fmuladd32x4(v_fneg32x4(v27), v24, v_fmul32x4(v28, v26));
    v32 = v_shuffle32x4(v_fmul32x4(v29, v22), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = rcpps(v34);
    v36 = v_shuffle32x4(v31, v29, 0, 4, 1, 5);
    v37 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v35, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35);
    v38 = v_shuffle32x4(v30, 0, 0, 4, 1, 5);
    v39 = (uint32_t)v18;
    v40 = v_shuffle32x4(v_shuffle32x4(v31, v29, 2, 6, 3, 7), v_shuffle32x4(v30, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v41 = v_shuffle32x4(v36, v38, 0, 4, 1, 5);
    v42 = v_shuffle32x4(v36, v38, 2, 6, 3, 7);
    v43 = (uint32_t)v8;
    v44 = v_fmul32x4(v37, v41);
    v45 = v_fmul32x4(v37, v42);
    v46 = v_fmul32x4(v37, v40);
    v47 = (uint32_t)v2;
    v48 = (uint32_t)v3;
    *(uint128_t *)a1 = v_fmuladd32x4(v46, v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_fmul32x4(v44, v_shuffle32x4(v47, v47, 0, 0, 0, 0))));
    v49 = (uint32_t)v4;
    *(uint128_t *)v5 = v_fmuladd32x4(v46, v_shuffle32x4(v3, v3, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v3, v3, 1, 1, 5, 5), v_fmul32x4(v44, v_shuffle32x4(v48, v48, 0, 0, 0, 0))));
    *(uint128_t *)v6 = v_fmuladd32x4(v46, v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v44)));
    *(uint128_t *)v9 = v_fmuladd32x4(v46, v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v45), v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fneg32x4(v_fmuladd32x4(v44, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmul32x4(v37, v_fmuladd32x4(v_fneg32x4(v40), v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v_fneg32x4(v42), v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fneg32x4(v_fmul32x4(v41, v_shuffle32x4(v39, v39, 0, 0, 0, 0)))))))))));
    return;
}
