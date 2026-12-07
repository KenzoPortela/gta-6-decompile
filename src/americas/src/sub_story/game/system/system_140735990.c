#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140735990.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/renderer/renderer_1401348f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134920.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/network/network_1455c1810.h"

void sub_140735990(struct s_140735990_0 *a1, void *a2, struct s_140735990_2 *a3, uint32_t a4, uint32_t a5)
{
    struct s_140134920_0 *v1;
    struct s_140735990_32 *v2;
    uint8_t v3;
    struct s_140735990_33 *v4;
    struct s_1401348f0_0 *v5;
    struct s_140735990_34 *v6;
    uint64_t v7, v9;
    uint32_t v8, v10;
    int32_t v11;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29;
    uint8_t local_80[8];

    *(v256_u *)&a1->f0x20_32 = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    v1 = (struct s_140134920_0 *)a3->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    if (!(((uint32_t)28 >> (a3->f0x30_32 & 0x1f)) & 1)) {
        return;
    }
    v2 = (struct s_140735990_32 *)((void * (*)(FD_ANYARGS))sub_144e34680)(a3->f0x9c_32, 28);
    v3 = 1;
    if (v2 == NULL) {
        *(uint8_t *)a2 = v3;
        return;
    }
    v4 = (struct s_140735990_33 *)v2->f0x10_64;
    if (v4 == NULL) {
        *(uint8_t *)a2 = v3;
        return;
    }
    v5 = (struct s_1401348f0_0 *)sub_140134920(v1, a4, 0);
    if (v5 == NULL) {
        *(uint8_t *)a2 = v3;
        return;
    }
    v6 = (struct s_140735990_34 *)sub_1401348f0(v5, a5);
    v7 = VCALL(v6, 9)(v6, 0);
    v8 = v6->f0x54_32;
    v9 = sub_1455c1810(v4->f0xc_32, v4->f0x10_64, v8);
    if (v7 == 0) {
        *(uint8_t *)a2 = v3;
        return;
    }
    if ((uint8_t)v9 == 0) {
        *(uint8_t *)a2 = v3;
        return;
    }
    v10 = *(uint32_u *)v7;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 81))(a3, __noarg, v8)   == 0) {
        *(uint8_t *)a2 = v3;
        return;
    }
    sub_14006e840(VCALL(a3, 21)(a3), local_80, v10);
    if (*(uint8_t *)local_80 != 0) {
        v11 = *(uint32_u *)&local_80[4];
        if (v11 != -1) {
            if (VCALL(a3, 21)(a3)   != 0) {
                if (v11 < *(int32_u *)(VCALL(a3, 21)(a3)   + 468)) {
                    VCALL(a3, 27)(a3, (uint32_t)v11, a1);
                    v12 = *(uint128_t *)((void *)a3 + 96);
                    v13 = *(uint128_t *)((void *)a3 + 112);
                    v14 = *(uint128_t *)((void *)a3 + 64);
                    v15 = *(uint128_t *)((void *)a3 + 80);
                    v16 = a1->f0x4_32;
                    v17 = a1->f0x8_32;
                    v18 = a1->f0x18_32;
                    v19 = a1->f0x28_32;
                    v20 = a1->f0x38_32;
                    v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v22 = a1->f0x0_32;
                    v23 = a1->f0x10_32;
                    v24 = v_fmuladd32x4(v12, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v14)));
                    v25 = a1->f0x14_32;
                    v26 = a1->f0x20_32;
                    v27 = a1->f0x24_32;
                    v28 = a1->f0x30_32;
                    v29 = a1->f0x34_32;
                    *(uint128_t *)a1 = v24;
                    *(uint128_t *)&a1->f0x10_32 = v_fmuladd32x4(v12, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v14)));
                    *(uint128_t *)&a1->f0x20_32 = v_fmuladd32x4(v12, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v14)));
                    *(uint128_t *)&a1->f0x30_32 = v_fmuladd32x4(v12, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v13))));
                    v3 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v24, 0)) & 7) == 0;
                }
            }
        }
    }
    *(uint8_t *)a2 = v3;
    return;
}
