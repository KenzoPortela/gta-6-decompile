#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14253a5e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/network/network_1400fb0d0.h"
#include "americas/src/sub_story/game/network/network_1400fb180.h"
#include "americas/src/sub_story/game/network/network_1400fb230.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/physics/physics_1407bf010.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/renderer/renderer_140b73390.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d930.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97310.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14253a5e0(struct s_14253a5e0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v6, v8, v15, v17, v24;
    struct s_14253a5e0_33 *v5;
    struct s_14253a5e0_34 *v7;
    uint32_t v9, v10, v11, v14, v18;
    struct s_14253a5e0_38 *v12;
    struct s_14253a5e0_36 *v13;
    uint64_t v16, v20;
    struct s_14253a5e0_42 *v19, *v23;
    struct s_14253a5e0_40 *v21;
    struct s_14253a5e0_39 *v22;
    uint8_t local_130[8];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[48];
    uint8_t local_a8[22];
    uint8_t local_90[22];

    local_108 = *(uint128_t *)a2;
    sub_144dc3790(&local_108, &local_e8);
    local_118 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_118, &local_f8);
    v1 = v_fsub32x4(local_f8, local_e8);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))));
    sub_1407bf010(local_130, a1->f0x20_64, a1->f0x9c_32, 0);
    v5 = (struct s_14253a5e0_33 *)sub_140b7d930(*(uint32_u *)&local_130[4]);
    if (v5 == NULL) {
        v6 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
    } else {
        v7 = (struct s_14253a5e0_34 *)v5->f0x28_64;
        if (v7 == NULL) {
            v6 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
        } else {
            if (*(int32_u *)&g_147647de0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_147647de0);
                if (*(uint32_u *)&g_147647de0 == -1) {
                    v8 = *(uint32_u *)&g_147647dc4;
                    *(uint128_t *)&g_147647dd0 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
                    sub_1455db934(&g_147647de0);
                }
            }
            v9 = *(uint32_u *)local_130;
            v10 = *(uint32_u *)&local_130[4];
            v11 = (uint32_t)sub_140b734e0(v9, v10);
            if (v11 == -1 || v11 >= v7->f0x118_16) {
                v12 = NULL;
            } else {
                v13 = *(ptr_u *)(v7->f0x110_64 + ((uint64_t)v11 << 3));
                if (v13 == NULL) {
                    v12 = NULL;
                } else {
                    v12 = *(ptr_u *)(v13->f0x10_64 + 232);
                }
            }
            v14 = v5->f0x20_32;
            v15 = *(uint32_u *)((v12 != NULL ? (uint64_t)v12 : v7->f0x10_64 + 404) + 32);
            v6 = v_fmul32x4(v_fsub32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), *(uint128_u *)&g_147647dd0);
            v16 = sub_140b734e0(v9, v10);
            v17 = (uint32_t)sub_1405fda70(v7, a1, (uint32_t)v16);
            v18 = (uint32_t)sub_140b734e0(*(uint32_u *)local_130, *(uint32_u *)&local_130[4]);
            if (v18 == -1) {
                v19 = NULL;
                v20 = v14;
            } else if (v18 >= v7->f0x118_16) {
                v19 = NULL;
                v20 = v14;
            } else {
                v21 = *(ptr_u *)(v7->f0x110_64 + ((uint64_t)v18 << 3));
                if (v21 == NULL) {
                    v19 = NULL;
                    v20 = v14;
                } else {
                    v19 = *(ptr_u *)(v21->f0x10_64 + 232);
                    v20 = v14;
                }
            }
            if ((v_fcmp_uge32x4(v4, v_shuffle32x4(v17, v17, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v22 = (struct s_14253a5e0_39 *)v7->f0x10_64;
                v23 = (struct s_14253a5e0_42 *)(v19 != NULL ? (uint64_t)v19 : (uint64_t)v22 + 404);
                if ((v22->f0x348_8 & 0x10) != 0) {
                    v24 = v23->f0x20_32;
                    if ((uint8_t)movemask32x4(v_fcmp_uge32x4(v4, v_shuffle32x4(v24, v24, 0, 0, 0, 0))) == 0) {
                        return v20;
                    }
                }
            }
        }
    }
    *(ptr_u *)local_d8 = a1;
    *(ptr_u *)&local_d8[8] = v5;
    *(uint128_t *)&local_d8[16] = v6;
    *(uint32_u *)local_90 = 0;
    *(uint8_t *)&local_90[4] = 1;
    *(uint128_u *)&local_90[5] = 0;
    *(uint128_t *)&local_d8[32] = v4;
    *(uint8_t *)&local_90[21] = 1;
    v20 = sub_14253a8e0(local_d8, local_90);
    if ((uint32_t)v20 != 0) {
        return v20;
    }
    *(uint32_u *)local_a8 = 0;
    *(uint8_t *)&local_a8[4] = 1;
    *(uint32_u *)&local_a8[5] = 0;
    *(uint8_t *)&local_a8[9] = 1;
    *(uint32_u *)&local_a8[17] = 0;
    *(uint64_u *)&local_a8[10] = 0;
    *(uint8_t *)&local_a8[21] = 1;
    v20 = sub_14253a8e0(local_d8, local_a8);
    return v20;
}

int32_t sub_14253a8e0(struct s_14253a8e0_0 *a1, void *a2)
{
    uint128_t v1, v12, v13, v14, v23, v24, v26;
    uint32_t v2, v9, v15, v17, v19, v25;
    struct s_14253a8e0_41 *v3;
    uint64_t v4, v11, v27, v30, v31, v32;
    struct s_14253a8e0_35 *v5;
    struct s_14253a8e0_36 *v6, *v7, *v10, *v18;
    bool v8, v16, v29;
    struct s_14253a8e0_40 *v20, *v22;
    struct s_14253a8e0_38 *v21;
    uint8_t v28;
    uint8_t local_291;
    uint64_t local_290;
    uint8_t local_288[8];
    uint8_t local_280[8];
    uint8_t local_278[16];
    uint8_t local_268[31];
    uint8_t local_249[89];
    uint8_t local_1c8[31];
    uint8_t local_1a9[89];
    uint8_t local_128[31];
    uint8_t local_109[89];

    v1 = *(uint128_t *)((void *)a1 + 16);
    if (sub_1450ab0d0(*(uint32_u *)(a1->f0x0_64 + 156)) == 0) {
        v2 = 0;
    } else {
        *(uint32_u *)local_278 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            *(uint32_u *)&local_278[4] = 0xffffffff;
            if (v3->f0x8_8 == 0) {
                sub_1455db994();
            }
        } else {
            *(uint32_u *)&local_278[4] = 0xffffffff;
        }
        *(uint64_u *)&local_278[8] = 0xffffffff;
        sub_144f97310(local_268, sub_1450ab0d0(*(uint32_u *)(a1->f0x0_64 + 156)), local_278, 0);
        sub_1400fb230(local_268, local_1c8);
        v4 = *(uint64_u *)&local_249[81];
        if (v4 != 0) {
            ((fn_t)v4)((uint64_t)local_249 & 0xfffffffffffffff0);
        }
        sub_1400fb180(local_1c8, local_268);
        sub_1400fb0d0(local_1c8, local_128);
        *(uint64_u *)local_288 = 0;
        *(uint64_u *)local_280 = 0;
        v2 = 0;
        for (;;) {
            if ((uint8_t)sub_144f97150(local_268, local_128) == 0) break;
            v5 = (struct s_14253a8e0_35 *)sub_144f97140(local_268);
            v6 = (struct s_14253a8e0_36 *)v5->f0x78_64;
            if (v6 == NULL) goto continue_b30;
            v7 = (struct s_14253a8e0_36 *)v6->f0x28_64;
            v8 = v7 == NULL;
            if (v8) goto continue_b30;
            if (*(int32_u *)(v7->f0x10_64 + 56) < 0 || v8 || (uint64_t)v6 == a1->f0x8_64 || (*(uint8_t *)(v7->f0x10_64 + 840) & 0x10) == 0) goto continue_b30;
            if ((uint8_t)sub_140a48530(a1->f0x0_64, v5, a2) == 0) goto continue_b30;
            v9 = v5->f0x54_32;
            v10 = (struct s_14253a8e0_36 *)v5->f0x78_64;
            local_290 = (uint64_t)a2;
            v11 = sub_140bff390(v9, v10);
            v12 = sub_1405fda70(v7, a1->f0x0_64, (uint32_t)v11);
            v13 = *(uint128_t *)((void *)a1 + 32);
            v14 = (uint32_t)v12;
            v15 = movemask32x4(v_fcmp_uge32x4(v13, v_shuffle32x4(v14, v14, 0, 0, 0, 0)));
            v16 = v15 == 0;
            if (v16 || (*(uint8_t *)local_280 & 1) == 0) {
                v17 = v5->f0x54_32;
                v18 = (struct s_14253a8e0_36 *)v5->f0x78_64;
                local_291 = v16;
                v19 = (uint32_t)sub_140bff390(v17, v18);
                if (v19 == -1) {
                    v20 = NULL;
                } else if (v19 >= v7->f0x118_16) {
                    v20 = NULL;
                } else {
                    v21 = *(ptr_u *)(v7->f0x110_64 + ((uint64_t)v19 << 3));
                    if (v21 == NULL) {
                        v20 = NULL;
                    } else {
                        v20 = *(ptr_u *)(v21->f0x10_64 + 232);
                    }
                }
                v22 = (struct s_14253a8e0_40 *)(v20 != NULL ? (uint64_t)v20 : v7->f0x10_64 + 404);
                v23 = v22->f0x20_32;
                v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
                if (v2 == 0) {
                    v25 = movemask32x4(v_fcmp_uge32x4(v24, 0));
                    if ((uint8_t)v25 == 0) {
                        v22 = (struct s_14253a8e0_40 *)(uint64_t)v25;
                        a2 = (void *)local_290;
                        goto L_b29;
                    }
                    v22 = (struct s_14253a8e0_40 *)(uint64_t)v25;
                }
                v26 = v_fsub32x4(v24, v13) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                if ((v_fcmp_uge32x4(v26, v1) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v7 = v6;
                    v1 = v26;
                    a2 = (void *)local_290;
                } else {
                    if ((uint8_t)v15 == 0) {
                        v27 = *(uint64_u *)local_288;
                        v28 = (uint8_t)v27 & *(uint8_t *)local_280;
                        v22 = (struct s_14253a8e0_40 *)((v27 & 0xffffffffffffff00) | v28);
                        v29 = (v28 & 1) == 0;
                    } else {
                        v29 = (*(uint8_t *)local_288 & 1) == 0;
                    }
                    a2 = (void *)local_290;
                    v22 = (struct s_14253a8e0_40 *)(((uint64_t)v22 & 0xffffffffffffff00) | 1);
                    *(ptr_u *)local_288 = v22;
                    if (!v29) goto continue_b30;
                    v7 = v6;
                    v1 = v26;
                }
            L_b29:
                v2 = v7->f0x20_32;
                *(uint64_u *)local_288 = ((uint64_t)v22 & 0xffffffffffffff00) | 1;
                *(uint64_u *)local_280 = ((uint64_t)v22 & 0xffffffffffffff00) | local_291;
            } else {
                a2 = (void *)local_290;
            }
        continue_b30:
            sub_144f97160(local_268);
        }
        v30 = *(uint64_u *)&local_109[81];
        if (v30 != 0) {
            ((fn_t)v30)((uint64_t)local_109 & 0xfffffffffffffff0);
        }
        v31 = *(uint64_u *)&local_249[81];
        if (v31 != 0) {
            ((fn_t)v31)((uint64_t)local_249 & 0xfffffffffffffff0);
        }
        v32 = *(uint64_u *)&local_1a9[81];
        if (v32 != 0) {
            ((fn_t)v32)((uint64_t)local_1a9 & 0xfffffffffffffff0);
        }
    }
    return v2;
}
