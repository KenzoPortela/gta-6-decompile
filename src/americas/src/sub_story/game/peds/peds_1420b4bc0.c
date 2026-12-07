#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420b4bc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d440.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/renderer/renderer_1406104c0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/animation/animation_14127f310.h"
#include "americas/src/sub_story/game/peds/peds_141310a80.h"
#include "americas/src/sub_story/game/camera/camera_141817240.h"
#include "americas/src/sub_story/game/network/network_141817330.h"
#include "americas/src/sub_story/game/script/script_1419fd800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae83c0.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c6bf0.h"

void sub_1420b4bc0(uint128_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v4, v12, v18, v28;
    struct s_1420b4bc0_32 *v2;
    struct s_1420b4bc0_33 *v3;
    uint128_t v5, v6, v15, v23, v24, v25, v26, v32, v33, v34, v35;
    void *v7, *v9, *v22;
    uint64_t v8, v10, v14, v16, v21, v27, v31, v40;
    struct s_1420b4bc0_34 *v11;
    struct s_144f02e30_0 *v13;
    struct s_1420b4bc0_35 *v17;
    struct s_144f02e30_0 *v19;
    struct s_1420b4bc0_36 *v20;
    struct s_144f02e30_0 *v29;
    struct s_1420b4bc0_39 *v30;
    struct s_1403e6780_0 *v36;
    struct s_14127f330_0 *v37;
    struct s_141817240_0 *v38;
    struct s_1419fd800_0 *v39;
    uint64_t local_2d8;
    uint64_t local_2d0;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint32_t local_29c;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint8_t local_258[228];
    uint8_t local_138[176];

    v1 = *(uint32_u *)&g_14abbef40;
    if (*(uint8_t *)&g_1499fcfb4 == 0 && v1 - *(uint32_u *)&g_1499fcfb8 < *(uint32_u *)&g_1499fcf94) {
        return;
    }
    *(uint32_u *)&g_1499fcfb8 = v1;
    v2 = *(ptr_u *)&g_14a9ec5b0;
    *(uint8_t *)&g_1499fcfb4 = 0;
    v3 = (struct s_1420b4bc0_33 *)v2->f0x18_64;
    v4 = v3->f0x8_32;
    if (v4 == 0) {
        return;
    }
    v5 = *(uint32_u *)&g_1499fcf90;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = (void *)v3 + 16;
    v8 = v4 < 64 ? v4 : 64;
    v9 = (void *)v3 + 40;
    v10 = 0;
    do {
        v11 = *(ptr_u *)(v7 + (v10 << 4) + 8);
        if (v11 == NULL) goto L_b9;
        v12 = v11->f0x9c_32;
        if ((uint8_t)sub_144e23920(v12) != 0) goto L_b9;
        v13 = (struct s_144f02e30_0 *)sub_144f02de0(v12);
        if (v13 != NULL) {
            if (sub_144f02e30(v13, 0) != 0) goto L_b9;
        }
        if ((uint8_t)sub_144edb730(sub_144fa1860(v12), 105) == 0) goto L_b9;
        local_2d8 = 0;
        v14 = 0;
        v15 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
        for (;;) {
            v16 = v14 << 4;
            v17 = *(ptr_u *)(v7 + v16 + 8);
            local_2d0 = v16;
            if ((((void *)v17 == v11) | (v17 == NULL)) != 0) goto continue_b41;
            v18 = v17->f0x9c_32;
            if ((uint8_t)sub_144e23920(v18) != 0) goto continue_b41;
            if ((uint8_t)sub_144edb730(sub_144fa1860(v18), 62) == 0) goto continue_b41;
            if ((uint8_t)sub_144fe0120(v11, v17, 1, (a4 & 0xffffffffffffff00) | 1, 1, 1) == 0) {
                a4 = __clobbered_r9;
                goto continue_b41;
            }
            v19 = (struct s_144f02e30_0 *)sub_144f02de0(v17->f0x9c_32);
            if (v19 != NULL) {
                v20 = (struct s_1420b4bc0_36 *)sub_144f02e30(v19, 0);
                if (v20 != NULL) {
                    if ((uint8_t)sub_144e23ca0(v20->f0xe80_32, v17) == 0) {
                        a4 = __clobbered_r9;
                        goto continue_b41;
                    }
                    v21 = sub_1454c6bf0((void *)v20 + 32);
                    if ((uint32_t)v21 >= *(uint32_u *)&g_1499fcfac) {
                        a4 = __clobbered_r9;
                        goto continue_b41;
                    }
                }
            }
            local_268 = *(uint128_t *)((void *)v17 + 112);
            sub_144dc3790(&local_268, &local_2b8);
            v22 = (void *)v11 + 112;
            local_278 = *(uint128_t *)v22;
            sub_144dc3790(&local_278, &local_2c8);
            v23 = v_fsub32x4(local_2c8, local_2b8);
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            if (local_2d8 == 0) {
                if ((v_fcmp_uge32x4(v26, v6) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v14 = v14 + 1;
                    if (v14 == v8) {
                        a4 = __clobbered_r9;
                        break;
                    }
                    local_2d0 = local_2d0 + (uint64_t)v9;
                    for (;;) {
                        v27 = *(uint64_u *)local_2d0;
                        local_2d8 = v27;
                        if (v27 == 0 || local_2d8 == (uint64_t)v11) break;
                        v28 = *(uint32_u *)(local_2d8 + 156);
                        if ((uint8_t)sub_144e23920(v28) != 0) break;
                        if ((uint8_t)sub_144edb730(sub_144fa1860(v28), 62) == 0) break;
                        if ((uint8_t)sub_144fe0120(v11, local_2d8, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) == 0) break;
                        v29 = (struct s_144f02e30_0 *)sub_144f02de0(*(uint32_u *)(local_2d8 + 156));
                        if (v29 != NULL) {
                            v30 = (struct s_1420b4bc0_39 *)sub_144f02e30(v29, 0);
                            if (v30 != NULL) {
                                if ((uint8_t)sub_144e23ca0(v30->f0xe80_32, local_2d8) == 0) break;
                                v31 = sub_1454c6bf0((void *)v30 + 32);
                                if ((uint32_t)v31 >= *(uint32_u *)&g_1499fcfac) break;
                            }
                        }
                        local_288 = *(uint128_t *)(local_2d8 + 112);
                        sub_144dc3790(&local_288, &local_2b8);
                        local_298 = *(uint128_t *)v22;
                        sub_144dc3790(&local_298, &local_2c8);
                        v32 = v_fsub32x4(local_2c8, local_2b8);
                        v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v35, v6) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            a4 = __clobbered_r9;
                            v15 = v35;
                            goto continue_b41;
                        }
                        local_2d0 = local_2d0 + 16;
                        v14 = v14 + 1;
                        if (v8 == v14) {
                            a4 = __clobbered_r9;
                            goto L_b9;
                        }
                    }
                    local_2d8 = 0;
                    a4 = __clobbered_r9;
                    goto continue_b41;
                }
            } else if ((v_fcmp_uge32x4(v26, v15) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                a4 = __clobbered_r9;
                goto continue_b41;
            }
            local_2d8 = (uint64_t)v17;
            a4 = __clobbered_r9;
            v15 = v26;
        continue_b41:
            v14 = v14 + 1;
            if (v14 == v8) {
                if (local_2d8 == 0) break;
                v36 = (struct s_1403e6780_0 *)sub_1403e6730(*(uint32_u *)(local_2d8 + 156));
                if (v36 != NULL) {
                    v37 = (struct s_14127f330_0 *)sub_1403e6780(v36, 0);
                    if (v37 != NULL) {
                        v38 = (void *)v37 + 32;
                        goto L_b55;
                    }
                }
                v37 = (struct s_14127f330_0 *)sub_141ae88a0(5, 0);
                if (v37 == NULL) {
                    a4 = __clobbered_r9;
                    break;
                }
                sub_14127f310(v37, 2);
                if (*(uint32_u *)&g_14abbef40 > *(uint32_u *)&g_1499fcfbc) {
                    v39 = (struct s_1419fd800_0 *)sub_144dd30d0(*(uint32_u *)(local_2d8 + 156));
                    if (v39 != NULL) {
                        sub_1407d1e30(local_258);
                        local_29c = 0xd0c165d5;
                        sub_1419fd800(v39, &local_29c, local_258);
                        sub_1403c9020(local_138);
                        if (*(uint16_u *)&local_258[226] != 0) {
                            v40 = *(uint64_u *)&local_258[216];
                            if (v40 != 0) {
                                sub_144d9c130(v40);
                            }
                        }
                        *(uint32_u *)&g_1499fcfbc = *(uint32_u *)&g_1499fcfa8 + *(uint32_u *)&g_14abbef40;
                    }
                }
                v38 = (void *)v37 + 32;
                sub_141817330(v38, local_2d8, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
            L_b55:
                sub_141817240(v38, v11, 1);
                sub_144152400(v37, a1);
                a4 = __clobbered_r9;
                break;
            }
        }
    L_b9:
        v10 = v10 + 1;
    } while (v10 != v8);
    return;
}
