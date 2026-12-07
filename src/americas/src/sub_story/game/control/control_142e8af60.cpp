#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142e8af60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd690.h"
#include "americas/src/sub_story/game/control/control_1454121a0.h"

void sub_142e8af60(struct s_142e8af60_0 *a1, uint64_t a2, uint64_t a3, struct s_142e8af60_3 *a4, uint64_t a5)
{
    struct s_142e8af60_32 *v1;
    struct s_142e8af60_33 *v2;
    uint64_t v3, v4, v6, v21, v22, v34, v44, v51, v59;
    struct s_142e8af60_34 *v5, *v18, *v20;
    void *v7, *v13, *v52;
    uint128_t v8, v9, v11, v12, v14, v15, v23, v26, v28, v29, v30, v31, v32, v33, v36, v37, v38, v40,
        v41, v43, v45, v46, v47, v48, v53, v54, v55, v56, v57, v58;
    struct s_142e8af60_36 *v10, *v24, *v35, *v50;
    struct s_142e8af60_38 *v16;
    struct s_142e8af60_39 *v17;
    uint32_t v19, v27, v49, v60;
    float v25;
    struct s_142e8af60_37 *v39;
    struct s_142e8af60_40 *v42;
    uint32_t local_514;
    uint32_t local_510;
    uint32_t local_50c;
    uint8_t local_508[32];
    uint128_t local_4e8;
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint8_t local_4b0[24];
    uint8_t local_498[32];
    uint128_t local_478;
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint8_t local_358[12];
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint8_t local_2f8[104];
    uint8_t local_288[104];
    uint8_t local_218[104];
    uint8_t local_1a8[64];
    uint8_t local_168[64];
    uint8_t local_128[64];

    if (a1->f0x800_64 == 0) {
        return;
    }
    if (a4->f0x8_64 == 0) {
        return;
    }
    v1 = (struct s_142e8af60_32 *)a5;
    if (v1->f0x8_64 == 0) {
        return;
    }
    v2 = (struct s_142e8af60_33 *)a4->f0x0_64;
    *(uint64_u *)&local_508[16] = a2;
    v3 = a4->f0x48_64;
    *(uint64_u *)&local_508[24] = a3;
    v4 = sub_1408d4bb0(v3, ((struct s_1400016d0_33 *)(v2->f0x48_64)));
    v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)(a4->f0x0_64 + 72)));
    v6 = sub_1408d4b40(v5);
    if (v5 == NULL) {
        local_4e8 = 0;
    } else {
        local_418 = *(uint128_t *)(((char *)((void *)v5)) + 112);
        sub_144dc3790(&local_418, &local_4e8);
    }
    v7 = *(ptr_u *)(v1->f0x0_64 + 72);
    if (v7 == NULL) {
        local_4c8 = 0;
        v8 = 0;
    } else {
        local_428 = *(uint128_t *)(((char *)(v7)) + 112);
        sub_144dc3790(&local_428, &local_4c8);
        v8 = local_4c8;
    }
    v9 = local_4e8;
    v10 = (struct s_142e8af60_36 *)a1->f0x800_64;
    v11 = v1->f0x70_64;
    v12 = a4->f0x70_64;
    local_318 = v_shuffle32x4(v9, 0, 0, 1, 2, 7);
    v13 = (void *)v10->f0x98_64;
    sub_1408d2500(v13, &local_308, ((struct s_140006c10_32 *)(&local_318)));
    local_338 = v_shuffle32x4(v8, 0, 0, 1, 2, 7);
    sub_1408d2500(v13, &local_328, ((struct s_140006c10_32 *)(&local_338)));
    local_348 = v_shuffle32x4(v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v8, v9), v9), 0, 0, 1, 2, 7);
    sub_1408d2500(v13, &local_4d8, ((struct s_140006c10_32 *)(&local_348)));
    v14 = local_308;
    v15 = local_328;
    sub_1408d4e20(v5, local_508);
    v16 = (struct s_142e8af60_38 *)sub_144da10f0(*(uint32_u *)(a4->f0x8_64 + 156));
    if (v16 != NULL) {
        v17 = (struct s_142e8af60_39 *)sub_1452dd690(((struct class_146628a10 *)(v16->f0x650_64)));
        if (v17 != NULL && v17->f0x93c_32 == 1) {
            v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)(a4->f0x0_64 + 72)));
            if (v18 == NULL) {
                *(uint128_t *)local_2f8 = 0;
            } else {
                local_438 = *(uint128_t *)(((char *)((void *)v18)) + 112);
                sub_144dc3790(&local_438, local_2f8);
            }
            *(uint128_t *)local_508 = *(uint128_t *)local_2f8;
        }
    }
    v19 = ~(uint32_t)v6;
    v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)(a4->f0x0_64 + 72)));
    if (v20 == NULL || v20->f0x30_8 != 3) {
        v20 = NULL;
    }
    v21 = v19 & 0x112;
    v22 = ~v4 & 0x5aaaaaaaaaaaabd6;
    if ((uint8_t)sub_1408d2170(v20, 0) != 0) {
        v23 = 0x40a00000;
    } else {
        v23 = 0x3f000000;
    }
    v24 = (struct s_142e8af60_36 *)a1->f0x800_64;
    v25 = *(float_u *)&local_508[8];
    v26 = insert128(0x3f000000, as_u32(0.5f * as_f32((uint32_t)v23)), 0, 32);
    local_368 = v_shuffle32x4(0, *(uint128_u *)local_508, 4, 5, 6, 3);
    sub_1408d2500(((void *)(v24->f0x98_64)), local_358, ((struct s_140006c10_32 *)(&local_368)));
    sub_1408d4c40(((struct s_1400016d0_33 *)(a4->f0x8_64)), local_2f8);
    ((struct class_1466d2658 *)((struct class_1466d2658 *)local_498))->ctor(v22, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v25 <= *(float_u *)&local_2f8[8] + 1.1920929e-7f), insert128(0x3f000000, as_u32(f32_fma(-as_f32((uint32_t)v23), 0.5f, -0.0f)), 0, 32), v26)) + *(float_u *)&local_358[8], v23);
    if (a4->f0x10_32 == 0x9dfc5cdb) {
        v27 = 0;
    } else {
        v27 = 0x3f800000;
    }
    v28 = local_4d8;
    ((struct class_14655e130 *)((struct class_14655e130 *)local_2f8))->ctor(40);
    v29 = v_fsub32x4(v28, v28);
    *(ptr_u *)local_4b0 = (void *)&g_1463936d8;
    *(uint64_u *)&local_4b0[8] = v22;
    *(uint64_u *)&local_4b0[16] = v21;
    *(ptr_u *)local_2f8 = (void *)&g_1463936d0;
    *(ptr_u *)&local_2f8[16] = a1;
    *(uint128_t *)&local_2f8[32] = v28;
    *(uint128_t *)&local_2f8[48] = v28;
    *(uint64_u *)&local_2f8[80] = 0;
    *(uint32_u *)&local_2f8[88] = v27;
    *(uint64_u *)&local_2f8[96] = v4;
    local_378 = v28;
    v30 = v_fmul32x4(v29, v29);
    v31 = (uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    v33 = rsqrtps(v32);
    *(uint128_t *)&local_2f8[64] = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29);
    sub_1408d4ab0(((struct s_140064f50_2 *)(local_128)), ((uint64_t)(local_498)), ((uint64_t)(local_2f8)), ((uint64_t)(local_4b0)), ((uint64_t)(&local_378)));
    local_50c = 0xffffffff;
    v34 = sub_1454121a0(((struct class_1466d2670 *)(a1->f0x800_64)), &local_50c, ((struct s_140001140_32 *)(local_128)), 0);
    v35 = (struct s_142e8af60_36 *)a1->f0x800_64;
    if ((uint8_t)v34 != 0) {
        v36 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v11, v12), v12));
        sub_1408d3370(v35, &local_388, &local_398, local_50c, 0x3c23d70a);
        v37 = local_388;
        v38 = local_398;
        local_510 = 0xffffffff;
        v39 = (struct s_142e8af60_37 *)a4->f0x8_64;
        v40 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v38, v37), v37);
        if (v39 == NULL) {
            v41 = 0;
        } else {
            local_448 = *(uint128_t *)(((char *)((void *)v39)) + 112);
            sub_144dc3790(&local_448, &local_3a8);
            v41 = local_3a8;
        }
        v42 = (struct s_142e8af60_40 *)a5;
        ((struct class_14655e130 *)((struct class_14655e130 *)local_218))->ctor(40);
        v43 = v_fsub32x4(v41, v40);
        *(ptr_u *)local_218 = (void *)&g_1463936d0;
        *(ptr_u *)&local_218[16] = a1;
        *(uint128_t *)&local_218[32] = v41;
        *(uint128_t *)&local_218[48] = v40;
        v44 = v_shuffle32x4(v36, v36, 1, 0, 6, 7);
        *(uint64_u *)&local_218[80] = v44;
        *(uint32_u *)&local_218[88] = v27;
        *(uint64_u *)&local_218[96] = v4;
        local_3b8 = v40;
        v45 = v_fmul32x4(v43, v43);
        v46 = (uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
        v48 = rsqrtps(v47);
        *(uint128_t *)&local_218[64] = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v47) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v43);
        sub_1408d4ab0(((struct s_140064f50_2 *)(local_168)), ((uint64_t)(local_498)), ((uint64_t)(local_218)), ((uint64_t)(local_4b0)), ((uint64_t)(&local_3b8)));
        if ((uint8_t)sub_1454121a0(v35, &local_510, ((struct s_140001140_32 *)(local_168)), 0) != 0) {
            v49 = local_510;
            v50 = (struct s_142e8af60_36 *)a1->f0x800_64;
            local_458 = v40;
            sub_1408d4cc0(v50, ((struct s_140014c20_0 *)(local_288)), v49, &local_458, (uint32_t)(v36 >> 32), (uint32_t)v36);
            v14 = v_shuffle32x4(0, *(uint128_u *)local_288, 4, 5, 6, 3);
        }
        v51 = sub_1408d4bb0(v42->f0x48_64, ((struct s_1400016d0_33 *)(*(uint64_u *)(v42->f0x0_64 + 72))));
        local_514 = 0xffffffff;
        v52 = (void *)v42->f0x8_64;
        if (v52 == NULL) {
            v53 = 0;
        } else {
            local_468 = *(uint128_t *)(((char *)(v52)) + 112);
            sub_144dc3790(&local_468, &local_3c8);
            v53 = local_3c8;
        }
        ((struct class_14655e130 *)((struct class_14655e130 *)local_288))->ctor(40);
        v54 = v_fsub32x4(v53, v40);
        *(ptr_u *)local_288 = (void *)&g_1463936d0;
        *(ptr_u *)&local_288[16] = a1;
        *(uint128_t *)&local_288[32] = v53;
        *(uint128_t *)&local_288[48] = v40;
        *(uint64_u *)&local_288[80] = v44;
        *(uint32_u *)&local_288[88] = v27;
        *(uint64_u *)&local_288[96] = v51;
        local_3d8 = v40;
        v55 = v_fmul32x4(v54, v54);
        v56 = (uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
        v58 = rsqrtps(v57);
        *(uint128_t *)&local_288[64] = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v57) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v54);
        sub_1408d4ab0(((struct s_140064f50_2 *)(local_1a8)), ((uint64_t)(local_498)), ((uint64_t)(local_288)), ((uint64_t)(local_4b0)), ((uint64_t)(&local_3d8)));
        v59 = sub_1454121a0(((struct class_1466d2670 *)(a1->f0x800_64)), &local_514, ((struct s_140001140_32 *)(local_1a8)), 0);
        v35 = (struct s_142e8af60_36 *)a1->f0x800_64;
        if ((uint8_t)v59 != 0) {
            v60 = local_514;
            local_478 = v40;
            sub_1408d4cc0(v35, ((struct s_140014c20_0 *)(&local_3e8)), v60, &local_478, (uint32_t)(v36 >> 32), (uint32_t)v36);
            v15 = v_shuffle32x4(0, local_3e8, 4, 5, 6, 3);
        }
    }
    local_3f8 = v14;
    sub_1408d2aa0(((void *)(v35->f0x98_64)), local_218, ((struct s_140005a50_0 *)(&local_3f8)));
    local_408 = v15;
    sub_1408d2aa0(((void *)(v35->f0x98_64)), local_288, ((struct s_140005a50_0 *)(&local_408)));
    *(uint128_t *)*(uint64_u *)&local_508[16] = *(uint128_t *)local_218;
    *(uint128_t *)*(uint64_u *)&local_508[24] = *(uint128_t *)local_288;
    return;
}
