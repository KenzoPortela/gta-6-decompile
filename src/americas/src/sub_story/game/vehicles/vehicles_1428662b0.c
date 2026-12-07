#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428662b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_1406ca280.h"
#include "americas/src/sub_story/game/network/network_1406ca770.h"
#include "americas/src/sub_story/game/scene/scene_1406f68f0.h"
#include "americas/src/sub_story/game/network/network_1407a03d0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"
#include "americas/src/sub_story/game/weapons/weapons_14150cd60.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa7290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14285d8b0.h"
#include "americas/src/sub_story/game/network/network_14522b4e0.h"
#include "americas/src/sub_story/game/peds/peds_145718c20.h"

void sub_1428662b0(void *a1, void *a2)
{
    struct s_1428662b0_32 *v1;
    uint8_t v2, v21;
    struct s_1428662b0_33 *v3;
    struct s_1406ca280_0 *v4;
    struct s_145719030_0 *v5;
    struct s_1428662b0_34 *v6;
    uint16_t v7;
    uint128_t v8, v10, v11, v12, v13, v14, v15, v17, v18, v23, v26, v28, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39;
    uint64_t v9, v20, v22, v29;
    bool v16;
    struct s_14096d100_1 *v19;
    void *v24, *v27;
    struct s_14522b9d0_1 *v25;
    uint8_t local_cc[4];
    uint8_t local_c8[28];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    *(uint32_u *)a2 = 0;
    v1 = *(ptr_u *)&g_14a4b9c50;
    if (v1 != NULL) {
        v2 = v1->f0x2b1_8;
        v1->f0x2b1_8 = 0;
        v3 = (struct s_1428662b0_33 *)v1->f0x298_64;
        if ((uint8_t)sub_142865950() != 0) {
            if (sub_140e93e80(v3->f0x88_64, v3->f0x19a_8) != 0) {
                v4 = (struct s_1406ca280_0 *)sub_140e93e80(v3->f0x88_64, v3->f0x19a_8);
                v5 = (struct s_145719030_0 *)sub_1406ca280(v4);
                if (v5 != NULL) {
                    v6 = (struct s_1428662b0_34 *)v3->f0x80_64;
                    v7 = v3->f0x194_16;
                    if (v6->f0x4c_32 > v7) {
                        v8 = *(uint128_t *)(v6->f0x50_64 + (uint64_t)v7 * 240 + 80);
                        v9 = sub_145719030(v5);
                        v10 = *(uint128_t *)((void *)v4 + 64);
                        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                        v14 = rsqrtps(v13);
                        v15 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14);
                        v16 = (uint32_t)v9 == 1;
                        if (!v16) {
                            v10 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
                        }
                        v17 = v_fmul32x4(v15, v10);
                        v18 = atan2f(v_fmuladd32x4(v_fneg32x4(v15), v10, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v17, v17, 1, 1, 3, 3));
                        *(uint32_u *)a2 = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v18) + 3.1415927f), v18, insert128(v18, as_u32(as_f32((uint32_t)v18) + 6.2831855f), 0, 32)), insert128(v18, as_u32(as_f32((uint32_t)v18) + -6.2831855f), 0, 32));
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, 0)) & 7) != 0) {
                            *(uint128_t *)a1 = v8;
                            v1->f0x2b1_8 = v2;
                            return;
                        }
                        v19 = *(ptr_u *)&g_14ab56e38;
                        if (v19 == NULL) {
                            v20 = *(uint64_u *)&g_14a4b9c50;
                            *(uint128_t *)a1 = *(uint128_t *)((*(uint8_t *)(v20 + 689) == 0 ? v20 : v20 + 48) + 592);
                            v21 = 1;
                        } else {
                            sub_141aa7290(&local_a8, v19, v4, local_cc, 1, (uint32_t)v9 != 1, v16, 1);
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_a8)) & 7) != 0) {
                                *(uint128_t *)a1 = local_a8;
                                v21 = 0;
                            } else {
                                v22 = *(uint64_u *)&g_14a4b9c50;
                                *(uint128_t *)a1 = *(uint128_t *)((*(uint8_t *)(v22 + 689) == 0 ? v22 : v22 + 48) + 592);
                                v21 = 1;
                            }
                        }
                        v23 = *(uint128_t *)a1;
                        v24 = *(ptr_u *)&g_14ab7f678;
                        *(uint128_t *)local_c8 = 0;
                        *(uint64_u *)&local_c8[16] = 0;
                        *(uint32_u *)&local_c8[24] = 0xffffffff;
                        *(uint32_u *)&local_c8[12] = 0x1240380;
                        local_88 = v23;
                        v25 = (struct s_14522b9d0_1 *)sub_14150d210(v24, &local_88, 35.0f, local_c8, 0x40200000, 0);
                        if (v25 == NULL) {
                            v1->f0x2b1_8 = v2;
                            return;
                        }
                        v26 = *(uint128_t *)a1;
                        v27 = *(ptr_u *)&g_14ab7f678;
                        *(uint128_t *)local_c8 = 0;
                        local_98 = v26;
                        sub_14522b9d0(v27, v25, &local_98, local_c8, 0x3dcccccd, 0x3dcccccd);
                        v28 = *(uint128_t *)local_c8;
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v28)) & 7) == 0) {
                            v1->f0x2b1_8 = v2;
                            return;
                        }
                        if (v21 != 0) {
                            v29 = *(uint64_u *)&g_14a4b9c50;
                            *(uint128_t *)a1 = *(uint128_t *)local_c8;
                            v30 = v_fsub32x4(v28, *(uint128_u *)((*(uint8_t *)(v29 + 689) == 0 ? v29 : v29 + 48) + 592));
                            v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                            v34 = rsqrtps(v33);
                            v35 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34);
                            v36 = v_fmul32x4(v35, v30);
                            v37 = atan2f(v_fmuladd32x4(v_fneg32x4(v30), v35, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v36, v36, 1, 1, 3, 3));
                            *(uint32_u *)a2 = v_select32x4(insert128(v37, (uint32_t)-(int32_t)(as_f32((uint32_t)v37) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v37) + 3.1415927f), v37, insert128(v37, as_u32(as_f32((uint32_t)v37) + 6.2831855f), 0, 32)), insert128(v37, as_u32(as_f32((uint32_t)v37) + -6.2831855f), 0, 32));
                            v1->f0x2b1_8 = v2;
                            return;
                        }
                        v38 = v_fsub32x4(v28, v26);
                        v39 = v_fmul32x4(v38, v38);
                        if (!(12.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))))) {
                            v1->f0x2b1_8 = v2;
                            return;
                        }
                        *(uint128_t *)a1 = *(uint128_t *)local_c8;
                        v1->f0x2b1_8 = v2;
                        return;
                    }
                }
            }
        }
        *(uint128_t *)a1 = 0;
        v1->f0x2b1_8 = v2;
        return;
    }
    *(uint128_t *)a1 = 0;
    return;
}
