#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1419a9b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_14011c7b0.h"
#include "americas/src/sub_story/game/peds/peds_1402deeb0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140da3ba0.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411c4640.h"
#include "americas/src/sub_story/game/peds/peds_141434990.h"
#include "americas/src/sub_story/game/renderer/renderer_1419aa4c0.h"
#include "americas/src/sub_story/game/peds/peds_143027460.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/peds/peds_1450703d0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/scene/scene_1452a2f40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1419a9b70(struct s_1419a9b70_0 *a1, struct s_1419a9b70_1 *a2, struct s_1419a9b70_2 *a3)
{
    uint32_t v1, v9, v12, v14, v15, v23, v25, v26, v31, v47, v51, v57, v59, v60;
    struct s_1450703d0_0 *v2;
    uint64_t v3, v4, v5, v6, v7, v10, v11, v19, v20, v21, v22, v28, v32, v45, v48, v52;
    struct s_1419a9b70_34 *v8;
    struct s_1419a9b70_38 *v13;
    void *v16, *v17, *v27, *v30, *v33, *v61, *v62;
    uint128_t v18, v29, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44;
    struct s_1419a9b70_35 *v24;
    struct s_145224ba0_1 *v46;
    struct s_145224ba0_1 *v49;
    struct s_1419a9b70_40 *v50;
    struct s_1419a9b70_36 *v53;
    struct s_1419a9b70_37 *v54;
    struct s_1419a9b70_41 *v55;
    struct s_1419a9b70_42 *v56;
    struct s_1419a9b70_44 *v58;
    uint8_t local_529;
    uint64_t local_528;
    uint32_t local_520;
    uint8_t local_51c[12];
    uint64_t local_510;
    uint8_t local_504[12];
    uint64_t local_4f8;
    uint64_t local_4f0;
    uint128_t local_4e8;
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint128_t local_4a8;
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_478;
    uint8_t local_468[16];
    uint8_t local_2e0[216];
    uint8_t local_208[148];
    uint8_t local_80[24];

    v1 = a2->f0x9c_32;
    v2 = (struct s_1450703d0_0 *)sub_144f99170(v1);
    if (v2 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a3 == NULL), 1)) {
        sub_1450703d0(v2, (void *)a1 + 448, 0);
        sub_1450703d0(v2, (void *)a1 + 452, 0);
        sub_1450703d0(v2, (void *)a1 + 456, 0); return;
    }
    v3 = sub_1408e7d50(a3->f0x184_32);
    if (v3 == 0) {
        return;
    }
    local_498 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_498, &local_4e8);
    local_528 = 0;
    local_520 = 0x42c80000;
    local_4f0 = 0;
    local_510 = 0;
    local_4f8 = 0;
    *(uint32_u *)local_504 = 0x7f7fffff;
    *(uint32_u *)local_51c = 0x7f7fffff;
    v4 = sub_1419aa440(v1);
    v5 = sub_1406e5e60(a3->f0xf0_64, a3->f0xf8_16, a2, 0, 0);
    v6 = (uint32_t)v5;
    if ((uint8_t)sub_140da3ba0(a2, 0) == 0) {
        if ((uint8_t)sub_145268800(a2) != 0) {
            local_528 = 0;
        } else {
            *(ptr_u *)&local_504[4] = a2;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
            *(uint32_u *)local_208 = 6;
            v8 = (struct s_1419a9b70_34 *)sub_141111d50(v3);
            v9 = v8->f0x4_32;
            local_529 = v5;
            if (v9 == 0 || (uint8_t)v5 == 0) {
                local_528 = 0;
            } else {
                v6 = v8->f0x8_64;
                if ((uint8_t)v4 == 0) {
                    v10 = (uint64_t)v9 << 3;
                    local_528 = 0;
                    v11 = 0;
                    do {
                        v12 = *(uint32_u *)(v6 + v11);
                        if (v12 == 0x1ffff) goto continue_b32;
                        v13 = *(ptr_u *)&g_14abb6918;
                        v14 = v12 & 0x1ffff;
                        v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
                        if ((~v15 & v13->f0x30_32) != 0) goto continue_b32;
                        if ((v15 & 0x7fe0000) != (v12 & 0xfffe0000)) goto continue_b32;
                        v16 = (void *)v13->f0x0_64;
                        if (v16 != NULL) {
                            v17 = v16 + v14 * v13->f0x8_32;
                            local_4d8 = local_4e8;
                            sub_140955900(&local_4d8, v17, &local_510, local_51c, 1);
                        }
                    continue_b32:
                        v11 = v11 + 8;
                    } while (v10 != v11);
                } else {
                    v18 = local_4e8;
                    v19 = (uint64_t)v9 << 3;
                    local_528 = 0;
                    v20 = 0;
                    v21 = v7 + 5192;
                    v22 = 0;
                    do {
                        v23 = *(uint32_u *)(v6 + v20);
                        if (__builtin_expect(!!(v23 != 0x1ffff), 0)) {
                            v24 = *(ptr_u *)&g_14abb6918;
                            v25 = v23 & 0x1ffff;
                            v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
                            if ((~v26 & v24->f0x30_32) == 0) {
                                if ((v26 & 0x7fe0000) == (v23 & 0xfffe0000)) {
                                    v27 = (void *)v24->f0x0_64;
                                    if (v27 != NULL) {
                                        v28 = v25 * v24->f0x8_32;
                                        v29 = local_4e8;
                                        *(uint64_u *)&local_51c[4] = v21;
                                        v30 = v27 + v28;
                                        local_4d8 = v29;
                                        sub_140955900(&local_4d8, v30, &local_510, local_51c, 1);
                                        local_478 = local_4e8;
                                        sub_1414352e0(&local_478, v30, &local_4f0, local_504, local_208, 0x3ecccccd);
                                        *(uint32_u *)&local_468[8] = 0;
                                        *(uint64_u *)local_468 = 0;
                                        v31 = local_520;
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                        }
                                        if (*(uint64_u *)*(uint64_u *)&local_51c[4] == 0) {
                                            *(uint32_u *)&local_468[8] = 0;
                                            *(uint64_u *)local_468 = 0;
                                        }
                                        local_4a8 = v18;
                                        sub_143027750(&local_4a8, v30, &local_4f8, &local_520, 0, local_468, 0);
                                        v32 = local_4f8;
                                        local_528 = v32;
                                        if (v32 == 0) {
                                            local_528 = 0;
                                            v22 = 0;
                                            v21 = *(uint64_u *)&local_51c[4];
                                            goto continue_b16;
                                        }
                                        local_4b8 = *(uint128_t *)(local_528 + 112);
                                        sub_144dc3790(&local_4b8, local_468);
                                        v33 = *(ptr_u *)&local_504[4];
                                        local_4c8 = *(uint128_t *)(v33 + 112);
                                        sub_144dc3790(&local_4c8, &local_488);
                                        v21 = *(uint64_u *)&local_51c[4];
                                        v34 = v_fsub32x4(*(uint128_t *)local_468, local_488);
                                        v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
                                        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                                        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                                        v38 = rsqrtps(v37);
                                        v39 = *(uint128_t *)(v33 + 80);
                                        v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                                        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                                        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                                        v43 = rsqrtps(v42);
                                        v44 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v39), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v34));
                                        if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))))) {
                                            v22 = local_528;
                                            goto continue_b16;
                                        }
                                        local_4f8 = v22;
                                        local_520 = v31;
                                        local_528 = v22;
                                    }
                                }
                            }
                        }
                    continue_b16:
                        v20 = v20 + 8;
                    } while (v19 != v20);
                }
            }
            v6 = (v6 & 0xffffffffffffff00) | local_529;
            a2 = *(ptr_u *)&local_504[4];
        }
    }
    if ((uint8_t)v6 != 0) {
        v45 = sub_140d90500(v2, a1->f0x1c0_32);
        v46 = (struct s_145224ba0_1 *)local_510;
        if (v46 == NULL) {
            if ((uint8_t)v45 != 0) {
                sub_1450703d0(v2, (void *)a1 + 448, 500);
            }
        } else if ((uint8_t)v45 == 0) {
            sub_1452a2590(local_208);
            sub_145224ba0(local_208, v46, 0);
            *(uint32_u *)&local_208[144] = 0x690449ba;
            sub_14048acc0(local_468, 1, 60, local_208, 1);
            sub_1452a2f40(v2, (void *)a1 + 448, local_468);
            sub_1452a2430(local_2e0);
            sub_1452a2430(local_80);
        }
        v47 = a1->f0x1c4_32;
        v48 = sub_140d90500(v2, v47);
        v49 = (struct s_145224ba0_1 *)local_4f0;
        if (((uint64_t)v49 | local_528) == 0) {
            if ((uint8_t)v48 != 0) {
                sub_1450703d0(v2, (void *)a1 + 452, 500);
            }
        } else {
            v50 = (struct s_1419a9b70_40 *)sub_1411c4af0(v2, v47);
            v51 = a1->f0x1d0_32;
            if (v51 != 0) {
                if ((uint32_t)sub_144dc06c0(v51) < 4001) goto L_b21;
            }
            if ((uint8_t)v48 != 0) {
                if (v49 == NULL) goto L_b21;
                if (sub_144f200a0(v50->f0x28_32) == (uint64_t)v49) goto L_b21;
            }
            a1->f0x1d0_32 = *(uint32_u *)&g_14abbef40;
            sub_1452a2590(local_208);
            sub_145224ba0(local_208, v49 != NULL ? (uint64_t)v49 : local_528, 0);
            *(uint32_u *)&local_208[144] = 0x663e7580;
            sub_140908a10(local_468, 1, 57, 2000, local_208, 1, 1);
            sub_1452a2f40(v2, (void *)a1 + 452, local_468);
            sub_1452a2430(local_2e0);
            sub_1452a2430(local_80);
        }
    }
L_b21:
    if (__builtin_expect(!!((uint8_t)sub_1419aa4c0(a1) == 0), 1)) {
        sub_1450703d0(v2, (void *)a1 + 456, 500);
        return;
    }
    v52 = sub_140d90500(v2, a1->f0x1c8_32);
    v53 = (struct s_1419a9b70_36 *)sub_1450e1520(a2->f0x9c_32);
    if (v53 != NULL) {
        v54 = (struct s_1419a9b70_37 *)v53->f0x88_64;
        if (v54 != NULL) {
            v55 = (struct s_1419a9b70_41 *)v54->f0x20_64;
            if (v55 != NULL) {
                v56 = (struct s_1419a9b70_42 *)v55->f0x28_64;
                if (v56 != NULL) {
                    if (*(int8_t *)(v56->f0x10_64 + 849) >= 0) {
                        v57 = a1->f0x2c8_32;
                        if (v57 == 0x1ffff) {
                            return;
                        }
                        v58 = *(ptr_u *)&g_14abb6918;
                        v59 = v57 & 0x1ffff;
                        v60 = *(uint32_u *)(v58->f0x28_64 + ((uint64_t)v59 << 2));
                        if ((~v60 & v58->f0x30_32) != 0) {
                            return;
                        }
                        if ((v60 & 0x7fe0000) != (v57 & 0xfffe0000)) {
                            return;
                        }
                        v61 = (void *)v58->f0x0_64;
                        if (v61 == NULL) {
                            return;
                        }
                        v62 = v61 + v59 * v58->f0x8_32;
                        sub_1452a2590(local_208);
                        sub_145224ba0(local_208, v62, 0);
                        *(uint32_u *)&local_208[144] = 0x4dbe23f4;
                        sub_14048acc0(local_468, 1, 51, local_208, 1);
                        sub_1452a2f40(v2, (void *)a1 + 456, local_468);
                        sub_1452a2430(local_2e0);
                        sub_1452a2430(local_80);
                        return;
                    }
                }
            }
        }
    }
    if ((uint8_t)v52 == 0) {
        return;
    }
    sub_1450703d0(v2, (void *)a1 + 456, 500);
    return;
}

int32_t sub_1419aa440(uint32_t a1)
{
    uint64_t rbx;
    uint64_t v1, v3;
    uint32_t v2;
    struct s_1419aa440_32 *v4;
    struct s_1419aa440_33 *v5;

    if ((uint8_t)sub_144e238f0(a1) == 0) {
        v1 = sub_144da10f0(a1);
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v2 = (rbx & 0xffffffffffffff00) | 1;
        } else {
            v2 = (rbx & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_144e92640(v1 + 848, 398) != -1);
        }
    } else {
        v3 = sub_144da28f0(a1);
        v2 = (rbx & 0xffffffffffffff00) | 1;
        if ((uint8_t)v3 != 0) {
            v4 = (struct s_1419aa440_32 *)sub_144da6540(a1);
            if (v4 != NULL) {
                v5 = (struct s_1419aa440_33 *)v4->f0x1078_64;
                if (v5 != NULL) {
                    return sub_1450a0e90(v5->f0x180_32);
                }
            }
        }
    }
    return v2;
}
