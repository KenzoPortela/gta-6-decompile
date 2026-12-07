#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414ed020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140154070.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_14072fa90.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e0b80.h"
#include "americas/src/sub_story/game/task/ai_140f58e20.h"
#include "americas/src/sub_story/game/weapons/weapons_140faa810.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/renderer/renderer_141774370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_1451c86c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145211700.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"

void sub_1414ed020(struct s_1414ed020_0 *a1)
{
    void *v1, *v28;
    uint64_t v2, v14, v15, v20, v21, v30, v36, v38, v49;
    uint32_t v3, v6, v7, v8, v9, v11, v12, v13, v17, v24, v26, v27, v29, v37, v39, v42, v43, v44, v46,
        v47, v48, v50;
    struct s_1414ed020_33 *v4;
    struct s_1414ed020_32 *v5;
    struct s_1414ed020_35 *v10;
    bool v16;
    int32_t v18;
    uint128_t v19, v23, v32, v33, v34, v35;
    struct s_1414ed8a0_0 *v22;
    struct s_1414ed020_36 *v25;
    struct s_1414ed020_37 *v31;
    struct s_1414ed8a0_1 *v40;
    struct s_1414ed020_39 *v41;
    struct s_1414ed020_41 *v45;
    uint64_t local_d8;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (void *)a1 + 7600;
    v2 = sub_145211700(v1);
    v3 = a1->f0x29e0_32;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = *(ptr_u *)&g_14a943ce0;
        v6 = v3 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) {
            v4 = NULL;
        } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
            v4 = NULL;
        } else {
            v4 = (struct s_1414ed020_33 *)(v6 * v5->f0x8_32 + v5->f0x0_64);
        }
    }
    if ((int32_t)v2 < 1) {
        return;
    }
    if ((uint8_t)sub_1414ed460(a1) == 0) {
        return;
    }
    v8 = 0;
    do {
        v9 = *(uint32_u *)(sub_1451c86c0(v1, v8) + 104);
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
        v11 = v9 & 0x1ffff;
        v12 = v10->f0x30_32;
        v13 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((((v9 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0) {
            v14 = v11 * v10->f0x8_32 + v10->f0x0_64;
        } else {
            v14 = 0;
        }
        v15 = sub_1414ed4e0(a1, v14);
        v16 = v4 == NULL;
        if (!v16 && (uint8_t)v15 != 0) {
            v4->f0xacc_8 = 1;
            return;
        }
        v17 = v8 + 1;
        v8 = v17;
    } while ((uint32_t)v2 != v8);
    if (v16) {
        return;
    }
    if (v4->f0xacc_8 != 1) {
        return;
    }
    if ((uint8_t)sub_1414ed5d0(a1, *(uint32_u *)&g_14a94b4a8) == 0) {
        return;
    }
    v18 = a1->f0x1c98_32;
    local_a8 = 0;
    local_98 = 0;
    if (((v18 > 0) & (uint8_t)sub_1414ed670(v1, &local_a8, &local_98)) != 1) {
        return;
    }
    v19 = local_a8;
    v20 = 0;
    v21 = ((uint64_t)(uint32_t)v18 << 3) + ((uint64_t)(uint32_t)v18 << 5);
    v22 = NULL;
    v23 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    for (;;) {
        v24 = *(uint32_u *)((void *)a1 + v20 + 5336);
        if (v24 != 0x1ffff) {
            v25 = *(ptr_u *)&g_14abb6918;
            v26 = v24 & 0x1ffff;
            v27 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2));
            if ((~v27 & v25->f0x30_32) == 0) {
                if ((v27 & 0x7fe0000) == (v24 & 0xfffe0000)) {
                    v28 = (void *)v25->f0x0_64;
                    local_d8 = v21;
                    local_d0 = (uint64_t)v22;
                    if (v28 == NULL) {
                        v21 = local_d8;
                        v22 = (struct s_1414ed8a0_0 *)local_d0;
                    } else {
                        v22 = v28 + v26 * v25->f0x8_32;
                        v29 = *(uint32_u *)((void *)v22 + 156);
                        v30 = sub_144edb7b0(v29);
                        if (v30 != 0) {
                            v31 = (struct s_1414ed020_37 *)sub_145451d80(v30);
                            if (v31 != NULL && (v31->f0x36_8 & 0x20) != 0) {
                                v21 = local_d8;
                                v22 = (struct s_1414ed8a0_0 *)local_d0;
                                goto L_b28;
                            }
                        }
                        local_c8 = *(uint128_t *)((void *)v22 + 112);
                        sub_144dc3790(&local_c8, &local_b8);
                        v32 = v_fsub32x4(local_b8, v19);
                        v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v35, v23) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v21 = local_d8;
                            v22 = (struct s_1414ed8a0_0 *)local_d0;
                        } else if ((uint8_t)sub_1414ed780(a1, v29, *(uint32_u *)&g_14a94b4a8) != 0) {
                            v36 = sub_1450a0e20(v22, 0);
                            v21 = local_d8;
                            if ((uint8_t)v36 == 0) {
                                v22 = (struct s_1414ed8a0_0 *)local_d0;
                            } else {
                                v23 = v35;
                            }
                        } else {
                            v21 = local_d8;
                            v22 = (struct s_1414ed8a0_0 *)local_d0;
                        }
                    }
                }
            }
        }
    L_b28:
        v20 = v20 + 40;
        if (v21 != v20) continue;
        if (v22 == NULL) break;
        v37 = *(uint32_u *)(sub_1451c86c0(v1, 0) + 104);
        v38 = (uint64_t)v37 & 0x1ffff;
        if (v38 == 0x1ffff) {
            v39 = 0;
            v40 = NULL;
        } else {
            v41 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v37 >> 17) & 0x1f) << 3));
            if (v41 == NULL) {
                v39 = 0;
                v40 = NULL;
            } else {
                v42 = v41->f0x30_32;
                v43 = *(uint32_u *)(v41->f0x28_64 + (v38 << 2));
                v39 = 0;
                v40 = (struct s_1414ed8a0_1 *)((((v37 >> 22) ^ ((v43 >> 17) & 0x3ff)) | ((v43 & v42) ^ v42)) == 0 ? v41->f0x8_32 * (uint32_t)v38 + v41->f0x0_64 : 0);
            }
        }
        do {
            v44 = *(uint32_u *)(sub_1451c86c0(v1, v39) + 104);
            v45 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v44 >> 17) & 0x1f) << 3));
            v46 = v44 & 0x1ffff;
            v47 = v45->f0x30_32;
            v48 = *(uint32_u *)(v45->f0x28_64 + ((uint64_t)v46 << 2));
            if ((((v44 >> 22) ^ ((v48 >> 17) & 0x3ff)) | ((v48 & v47) ^ v47)) == 0) {
                v49 = v46 * v45->f0x8_32 + v45->f0x0_64;
            } else {
                v49 = 0;
            }
            if ((uint8_t)sub_1414ed4e0(a1, v49) != 0) {
                return;
            }
            v50 = v39 + 1;
            v39 = v50;
        } while ((uint32_t)v2 != v39);
        if ((uint8_t)sub_1414ed8a0(v22, v40, (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v2 != 1)) == 0) break;
        v4->f0xacc_8 = 0;
        break;
    }
    return;
}

int32_t sub_1414ed460(void *a1)
{
    uint64_t rbp;
    void *v1;
    int32_t v2, v8;
    uint64_t v3, v4, v7;
    uint32_t v5, v6;

    v1 = a1 + 7600;
    v2 = (uint32_t)sub_145211700(v1);
    if (v2 >= 1) {
        v3 = (rbp & 0xffffffffffffff00) | 1;
        v4 = sub_144fd53c0();
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)(sub_1451c86c0(v1, v5) + 128);
            v7 = sub_140fab7f0(v6);
            if ((uint32_t)sub_144dc06d0((uint32_t)v7, (uint32_t)v4) < 0x240c8400) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v8 = v5 + 1;
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v8 < v2);
            if (v8 == v2) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v5 = v8;
        }
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

int32_t sub_1414ed4e0(struct s_1414ed4e0_0 *a1, uint64_t a2)
{
    uint64_t rbx;
    int32_t v1;
    struct s_1414ed4e0_32 *v2;
    struct s_1414ed4e0_33 *v3;
    uint64_t v4, v5;
    uint32_t v6, v7, v8, v10;
    void *v9;
    struct s_1451d0260_0 *v11;

    v1 = a1->f0x1c98_32;
    if (v1 >= 1) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = (void *)a1 + 5336;
        v4 = 1;
        v5 = (rbx & 0xffffffffffffff00) | 1;
        for (;;) {
            if ((v3->f0x12_8 & 1) == 0) goto continue_b10;
            v6 = v3->f0x0_32;
            if (v6 == 0x1ffff) goto continue_b10;
            v7 = v6 & 0x1ffff;
            v8 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v2->f0x30_32) != 0) goto continue_b10;
            if ((v8 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b10;
            v9 = (void *)v2->f0x0_64;
            if (v9 == NULL) goto continue_b10;
            v10 = *(uint32_u *)(v9 + v7 * v2->f0x8_32 + 156);
            if ((uint8_t)sub_144db7b40(v10) != 0) goto continue_b10;
            v11 = (struct s_1451d0260_0 *)sub_145311f50(v10);
            if (v11 != NULL) {
                if ((uint8_t)sub_140849e20(v11, a2) != 0) {
                    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
                }
            }
        continue_b10:
            v5 = (v5 & 0xffffffffffffff00) | (uint8_t)(v4 < (uint64_t)v1);
            if (v4 == (uint64_t)v1) {
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
            v3 = (void *)v3 + 40;
            v4 = v4 + 1;
        }
    }
    v5 = 0;
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

int32_t sub_1414ed5d0(void *a1, uint32_t a2)
{
    uint64_t rbp;
    void *v1;
    int32_t v2, v9;
    uint64_t v3, v6, v8;
    uint32_t v4, v5, v7;

    v1 = a1 + 7600;
    v2 = (uint32_t)sub_145211700(v1);
    if (v2 >= 1) {
        v3 = sub_144fd53c0();
        v4 = *(uint32_u *)&g_14a955174;
        v5 = 0;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(sub_1451c86c0(v1, v5) + 128);
            v8 = sub_140fab7f0(v7);
            if ((uint32_t)sub_144dc06d0((uint32_t)v8, (uint32_t)v3) <= 0x240c83ff) {
                if ((uint32_t)sub_144dc06d0((uint32_t)v8, v4) < a2) {
                    return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
                }
            }
            v9 = v5 + 1;
            v6 = (v6 & 0xffffffffffffff00) | (uint8_t)(v9 >= v2);
            if (v9 == v2) {
                return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
            }
            v5 = v9;
        }
    }
    v6 = (rbp & 0xffffffffffffff00) | 1;
    return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
}

int32_t sub_1414ed670(struct s_145211700_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v4, v8;
    void *v2, *v6, *v7;
    int32_t v3, v5;
    uint128_t v9, v10, v11;
    uint128_t local_68;
    uint128_t local_58;

    *(uint128_t *)a2 = 0;
    if ((int32_t)sub_145211700(a1) < 1) {
        v1 = 0;
    } else {
        v2 = (void *)a1 + 3224;
        sub_140004b40(v2);
        v3 = (uint32_t)sub_145211700(a1);
        if (v3 < 1) {
            v1 = 0;
            sub_144d9dab0(v2);
            return v1;
        }
        v4 = 0;
        v5 = 0;
        do {
            v6 = (void *)sub_1451c86c0(a1, v4);
            v7 = *(ptr_u *)&g_146dd0418;
            local_58 = *(uint128_t *)a3;
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)v7))(&g_146dd0418, v6, &local_58)   != 0) {
                sub_144fa06a0(v6 + 64, &local_68);
                *(uint128_t *)a2 = v_fadd32x4(*(uint128_t *)a2, local_68);
                v5 = v5 + 1;
            }
            v8 = v4 + 1;
            v4 = v8;
        } while ((uint32_t)v3 != v4);
        if (v5 < 1) {
            v1 = 0;
        } else {
            v9 = (uint128_t)as_u32((float)v5);
            v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
            v11 = rcpps(v10);
            *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11), *(uint128_u *)a2);
            v1 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
        }
        sub_144d9dab0(v2);
    }
    return v1;
}

int32_t sub_1414ed780(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t rsi;
    struct s_144ffa120_0 *v1;
    uint32_t v2, v5, v6, v9, v10, v13, v15;
    void *v3;
    int32_t v4;
    uint64_t v7, v11, v14;
    struct s_1414ed780_33 *v8;
    struct s_1414ed780_34 *v12;

    v1 = (struct s_144ffa120_0 *)sub_144f20050(a2);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = a1 + 7600;
    v4 = (uint32_t)sub_145211700(v3);
    if (v4 < 1) {
        return v2;
    }
    v5 = 0;
    do {
        v6 = *(uint32_u *)(sub_1451c86c0(v3, v5) + 104);
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) goto continue_b11;
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
        if (v8 == NULL) goto continue_b11;
        v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
        if (((v9 >> 17) & 0x3ff) != v6 >> 22) goto continue_b11;
        v10 = v8->f0x30_32;
        if ((v9 & v10) != v10) goto continue_b11;
        v11 = v8->f0x0_64;
        if (v11 == 0) goto continue_b11;
        v12 = (struct s_1414ed780_34 *)sub_144ffa120(v1, v11 + (uint32_t)v7 * v8->f0x8_32);
        if (v12 == NULL) goto continue_b11;
        v13 = v12->f0x50_32;
        v14 = sub_144fd53c0();
        if ((uint32_t)sub_144dc06d0(v13, (uint32_t)v14) > 0x240c83ff) goto continue_b11;
        if ((uint32_t)sub_144dc06d0(v13, *(uint32_u *)&g_14a955174) < a3) {
            return 0;
        }
    continue_b11:
        v15 = v5 + 1;
        v5 = v15;
    } while ((uint32_t)v4 != v5);
    return v2;
}

int32_t sub_1414ed8a0(struct s_1414ed8a0_0 *a1, struct s_1414ed8a0_1 *a2, uint32_t a3)
{
    uint32_t v1, v6, v7, v10, v11;
    uint64_t v2, v12;
    struct s_1414ed8a0_32 *v3;
    uint8_t v4, v8;
    struct s_1414ed8a0_34 *v5;
    struct s_1414ed8a0_33 *v9;
    uint8_t local_1f8[228];
    uint8_t local_d8[173];

    if ((uint8_t)sub_144ef6160(a1) != 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        return 0;
    }
    v2 = sub_144e725b0(v1);
    if (a2 == NULL || (uint8_t)v2 != 0) {
        return 0;
    }
    sub_1407d1e30(local_1f8);
    v3 = (struct s_1414ed8a0_32 *)sub_140fbd5d0(a1, 0, __noarg, __noarg);
    if (v3 != NULL) {
        v4 = v3->f0x30_8;
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
        v6 = (uint32_t)(((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v7 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    } else {
        v7 = 0x1ffff;
    }
    *(uint32_u *)&local_1f8[56] = v7;
    v8 = a2->f0x30_8;
    v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3));
    v10 = (uint32_t)(((uint64_t)a2 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1f8[60] = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    *(uint8_t *)&local_d8[172] = 1;
    *(uint32_u *)&local_1f8[140] = 1;
    *(uint32_u *)&local_d8[16] = (uint8_t)a3 != 0 ? (uint32_t)0x4b191658 : 0x563fcc10;
    v11 = (uint32_t)sub_141774370(a1, local_1f8, 0);
    sub_1403c9020(local_d8);
    if (*(uint16_u *)&local_1f8[226] == 0) {
        return v11;
    }
    v12 = *(uint64_u *)&local_1f8[216];
    if (v12 == 0) {
        return v11;
    }
    sub_144d9c130(v12);
    return v11;
}
