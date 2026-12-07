#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1448a3300.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"

uint64_t sub_1448a3300(struct s_1448a3300_0 *a1, struct s_1448a3300_1 *a2, struct s_1448a3300_2 *a3)
{
    uint64_t v1, v2, v11, v12;
    uint128_t v3, v4, v5, v8, v9, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    struct s_1448a3300_33 *v6;
    struct s_1448a3300_35 *v7;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1->f0x18_64;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        v3 = 0x3f800000;
        v4 = u128(0x3f800000, 0x0);
        v5 = 0x3f80000000000000;
    } else {
        v6 = *(ptr_u *)v2;
        if (v6 == NULL) {
            v3 = 0x3f800000;
            v4 = u128(0x3f800000, 0x0);
            v5 = 0x3f80000000000000;
        } else {
            v7 = *(ptr_u *)(v6->f0x8_64 + 32);
            if (v7 == NULL) {
                v8 = 0x3f800000;
                v9 = u128(0x3f800000, 0x0);
                v10 = 0x3f80000000000000;
            } else {
                v11 = v1 >> 32;
                if ((uint16_t)(v1 >> 32) == 0xfffe) {
                    v8 = 0x3f800000;
                    v9 = u128(0x3f800000, 0x0);
                    v10 = 0x3f80000000000000;
                    v1 = v11;
                } else if (v7->f0x10_8 != 6) {
                    v8 = 0x3f800000;
                    v9 = u128(0x3f800000, 0x0);
                    v10 = 0x3f80000000000000;
                    v1 = v11;
                } else {
                    v1 = sub_1403dc2f0(v6, (uint16_t)(uint32_t)(v1 >> 32));
                    if ((uint16_t)v1 == 0xffff) {
                        v8 = 0x3f800000;
                        v9 = u128(0x3f800000, 0x0);
                        v10 = 0x3f80000000000000;
                    } else if ((uint16_t)v1 >= v7->f0x9a_16) {
                        v8 = 0x3f800000;
                        v9 = u128(0x3f800000, 0x0);
                        v10 = 0x3f80000000000000;
                    } else {
                        v1 = (uint32_t)(uint16_t)v1 << 6;
                        v12 = v7->f0x78_64 + v1;
                        v8 = *(uint128_t *)v12;
                        v9 = *(uint128_t *)(v12 + 32);
                        v10 = *(uint128_t *)(v12 + 16);
                    }
                }
            }
            v13 = *(uint128_t *)((void *)v6 + 80);
            v14 = v_shuffle32x4(0, *(uint128_u *)((void *)v6 + 96), 4, 5, 6, 3);
            v15 = v_shuffle32x4(0, *(uint128_u *)((void *)v6 + 112), 4, 5, 6, 3);
            v16 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = rsqrtps(v18);
            v20 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v18);
            v21 = rcpps(v20);
            v22 = v_select32x4(v_fcmp_oeq32x4(v20 ^ u128(0x8000000080000000, 0x8000000080000000), v20), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21));
            v23 = v_fmul32x4(v8, v22);
            v24 = v_fmul32x4(v22, v9);
            v25 = v_fmul32x4(v22, v10);
            v26 = (uint32_t)v23;
            v27 = (uint32_t)v24;
            v28 = (uint32_t)v25;
            v3 = v_fmuladd32x4(v15, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v13)));
            v4 = v_shuffle32x4(v_fmuladd32x4(v15, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v13))), 0, 0, 1, 2, 7);
            v5 = v_shuffle32x4(v_fmuladd32x4(v15, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v13))), 0, 0, 1, 2, 7);
        }
    }
    v29 = v_shuffle32x4(v3, v4, 0, 4, 1, 5);
    v30 = a3->f0x4_32;
    v31 = v_shuffle32x4(v5, 0, 0, 4, 1, 5);
    v32 = a3->f0x0_32;
    v33 = v_shuffle32x4(v_shuffle32x4(v3, v4, 2, 6, 3, 7), v_shuffle32x4(v5, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v34 = v_shuffle32x4(v29, v31, 0, 4, 1, 5);
    v35 = v_shuffle32x4(v29, v31, 2, 6, 3, 7);
    v36 = a3->f0x8_32;
    local_88 = v_fmuladd32x4(v33, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v34)));
    v37 = a2->f0x0_32;
    v38 = a2->f0x4_32;
    v39 = a2->f0x8_32;
    local_98 = v_fmuladd32x4(v33, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v34)));
    sub_1448a35c0(a1, &local_98, &local_88);
    return v1;
}

void sub_1448a35c0(void *a1, void *a2, void *a3)
{
    *(uint128_t *)(a1 + 96) = *(uint128_t *)a2;
    *(uint128_t *)(a1 + 112) = *(uint128_t *)a3;
    return;
}
