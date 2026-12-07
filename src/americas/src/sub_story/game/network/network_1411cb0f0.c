#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1411cb0f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ea530.h"
#include "americas/src/sub_story/game/renderer/renderer_141195380.h"
#include "americas/src/sub_story/game/audio/audio_1433dcf80.h"
#include "americas/src/sub_story/game/system/system_143789ca0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/physics/physics_144f4f860.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/network/network_145f04790.h"

void sub_1411cb0f0(struct s_1411cb0f0_0 *a1, struct s_14096b6e0_0 *a2)
{
    struct s_14096b6e0_1 *v1;
    uint16_t v2;
    struct s_1411cb0f0_32 *v3;
    uint32_t v4, v5, v8, v9, v10, v13, v15, v20;
    struct s_140b90990_0 *v6;
    struct s_1411cb0f0_33 *v7;
    void *v11, *v19;
    struct s_1411cb0f0_34 *v12;
    uint128_t v14, v17, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30;
    uint64_t v16, v18;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_14096b6e0_1 *)sub_1404e2c40(a1->f0x4_32);
    if (v1 == NULL) {
        sub_140b90790(a1, &local_118);
        local_c8 = v_fadd32x4(local_118, *(uint128_u *)((void *)a1 + 64));
        sub_1411cb440(a2, &local_c8);
    } else {
        v2 = a1->f0x54_16;
        if (v2 != 0) {
            v3 = (struct s_1411cb0f0_32 *)sub_144f1b9b0(v2);
            if (v3 == NULL) {
                v4 = 0;
            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x9b3abb7d)   == 0) {
                v4 = 0;
            } else {
                v4 = v3->f0x190_32;
            }
            v5 = a1->f0x0_32;
            if (v5 == 0x1ffff) {
                v6 = NULL;
            } else {
                v7 = *(ptr_u *)&g_14ab7f648;
                v8 = v5 & 0x1ffff;
                v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                if ((v5 ^ v9) > 0x1ffff) {
                    v6 = NULL;
                } else {
                    v10 = v7->f0x30_32;
                    if ((v9 & v10) != v10) {
                        v6 = NULL;
                    } else {
                        v11 = (void *)v7->f0x0_64;
                        if (v11 == NULL) {
                            v6 = NULL;
                        } else {
                            v6 = v11 + v8 * v7->f0x8_32;
                            if (*(int8_t *)((void *)v6 + 93) < 0) {
                                if ((uint8_t)sub_144e8f2f0(v1, &g_1499fee50) != 0) {
                                    v12 = (struct s_1411cb0f0_34 *)sub_145f04790(v6);
                                    if (v12 != NULL) {
                                        v13 = v12->f0x4_32;
                                        if (v13 != 0 && v13 != 0x1d632ba1 && v12->f0x0_32 == 1) {
                                            v14 = *(uint128_t *)((void *)v12 + 16);
                                            v15 = v13;
                                            goto L_b22;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (v4 == 0) goto L_b11;
            v14 = 0;
            v15 = v4;
        L_b22:
            v16 = sub_14378b8d0(v6);
            if (v16 == 0) {
                v17 = v_fadd32x4(v14, *(uint128_u *)((void *)a1 + 64));
                v18 = (uint64_t)local_a8;
            } else {
                sub_140b90790(a1, &local_118);
                v19 = *(ptr_u *)&g_14ab56e38;
                if (v19 != NULL) {
                    local_d8 = *(uint128_t *)(v19 + 112);
                    sub_144dc3790(&local_d8, &local_68);
                    v20 = *(uint32_u *)v16;
                    sub_140b90990(v6, &local_78);
                    sub_144f92060(v6, &local_88);
                    v21 = local_88;
                    v22 = local_68;
                    local_f8 = local_78;
                    local_e8 = v21;
                    local_108 = v22;
                    sub_140b90930(&local_118, &local_e8, &local_f8, v20, &local_108);
                }
                v23 = *(uint128_t *)((void *)v1 + 112);
                v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v25 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v24, v24, 1, 3)), 0x4200000042000000, v_fneg32x4(v23)), local_118);
                v26 = v_shuffle32x4(v_fmul32x4(v25, *(uint128_u *)((void *)v1 + 64)), 0, 0, 1, 2, 7);
                v27 = v_shuffle32x4(v_fmul32x4(v25, *(uint128_u *)((void *)v1 + 80)), 0, 0, 1, 2, 7);
                v28 = v_shuffle32x4(v_fmul32x4(v25, *(uint128_u *)((void *)v1 + 96)), 0, 0, 1, 2, 7);
                v29 = v_fadd32x4(v_shuffle32x4(v28, v27, 0, 2, 4, 6), v_shuffle32x4(v28, v27, 1, 3, 5, 7));
                v30 = v_fadd32x4(v_shuffle32x4(v26, v27, 0, 2, 4, 6), v_shuffle32x4(v26, v27, 1, 3, 5, 7));
                local_118 = v_fadd32x4(v_shuffle32x4(v30, v29, 0, 2, 4, 6), v_shuffle32x4(v30, v29, 1, 3, 5, 7));
                sub_1411cb6e0(v6, v1, &local_118);
                v17 = v_fadd32x4(local_118, *(uint128_u *)((void *)a1 + 64));
                v18 = (uint64_t)local_98;
            }
            *(uint128_t *)v18 = v17;
            sub_1410ea530(a2, v1, v15, v18);
            return;
        }
    L_b11:
        sub_1411cb470(a1, &local_118);
        local_b8 = v_fadd32x4(local_118, *(uint128_u *)((void *)a1 + 64));
        sub_1411cb400(a2, v1, &local_b8);
    }
    return;
}

void sub_1411cb400(struct s_14096b6e0_0 *a1, struct s_14096b6e0_1 *a2, void *a3)
{
    uint128_t local_28;

    sub_145118560(a1);
    if (a2 != NULL) {
        local_28 = *(uint128_t *)a3;
        sub_14096b6e0(a1, a2, &local_28, 1);
    }
    return;
}

void sub_1411cb440(struct s_145118560_0 *a1, void *a2)
{
    uint128_t local_28;

    sub_145118560(a1);
    local_28 = *(uint128_t *)a2;
    sub_145338810(a1, &local_28);
    return;
}

void sub_1411cb470(struct s_1411cb470_0 *a1, struct s_1433dd9e0_1 *a2)
{
    struct s_1411cb470_32 *v1;
    uint32_t v2, v4, v6, v10, v13, v16, v17;
    uint64_t v3, v9, v14;
    struct s_1411cb470_33 *v5;
    void *v7, *v8, *v18, *v19;
    uint128_t v11, v12, v20, v21, v22, v23, v24, v25, v26, v27;
    struct s_1411cb470_34 *v15;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 16);
    v1 = (struct s_1411cb470_32 *)sub_140b908e0(a1->f0x0_32);
    if (v1 != NULL) {
        sub_144f92060(v1, a2);
        v2 = v1->f0x48_32;
        if (v2 != 0) {
            v3 = 0;
            for (;;) {
                v4 = *(uint32_u *)((void *)v1 + (v3 << 2) + 40);
                if ((v4 & 0x3f8000) == 0x110000) {
                    v5 = *(ptr_u *)&g_14ab7f7a0;
                    v6 = v4 & 0x7fff;
                    v7 = (void *)v5->f0x0_64;
                    if (((v7 == NULL) | ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & v5->f0x30_32) != 0)) != 0) break;
                    v8 = *(ptr_u *)&g_14ab56e38;
                    if (v8 == NULL) break;
                    v9 = v6 * v5->f0x8_32;
                    local_98 = *(uint128_t *)(v8 + 112);
                    sub_144dc3790(&local_98, &local_68);
                    v10 = *(uint32_u *)(v7 + v9);
                    sub_140b90990(v1, &local_78);
                    sub_144f92060(v1, &local_88);
                    v11 = local_68;
                    v12 = local_88;
                    local_b8 = local_78;
                    local_a8 = v12;
                    local_c8 = v11;
                    sub_140b90930(&local_58, &local_a8, &local_b8, v10, &local_c8);
                    *(uint128_t *)a2 = local_58;
                    break;
                }
                v3 = v3 + 1;
                if (v2 == v3) break;
            }
        }
    }
    v13 = a1->f0x4_32;
    v14 = (uint64_t)v13 & 0x1ffff;
    if (v14 == 0x1ffff) {
        return;
    }
    v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
    if (v15 == NULL) {
        return;
    }
    v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
    if (((v16 >> 17) & 0x3ff) == v13 >> 22 && (v17 = v15->f0x30_32, (v16 & v17) == v17)) {
        v18 = (void *)v15->f0x0_64;
        if (v18 != NULL) {
            v19 = v18 + (uint32_t)v14 * v15->f0x8_32;
            v20 = *(uint128_t *)(v19 + 112);
            v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v22 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v21, v21, 1, 3)), 0x4200000042000000, v_fneg32x4(v20)), *(uint128_u *)a2);
            v23 = v_shuffle32x4(v_fmul32x4(v22, *(uint128_u *)(v19 + 64)), 0, 0, 1, 2, 7);
            v24 = v_shuffle32x4(v_fmul32x4(v22, *(uint128_u *)(v19 + 80)), 0, 0, 1, 2, 7);
            v25 = v_shuffle32x4(v_fmul32x4(v22, *(uint128_u *)(v19 + 96)), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v24, 0, 2, 4, 6), v_shuffle32x4(v25, v24, 1, 3, 5, 7));
            v27 = v_fadd32x4(v_shuffle32x4(v23, v24, 0, 2, 4, 6), v_shuffle32x4(v23, v24, 1, 3, 5, 7));
            *(uint128_t *)a2 = v_fadd32x4(v_shuffle32x4(v27, v26, 0, 2, 4, 6), v_shuffle32x4(v27, v26, 1, 3, 5, 7));
            sub_1411cb6e0(v1, v19, a2); return;
        }
    }
    return;
}

void sub_1411cb6e0(struct s_1411cb6e0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v3, v5, v10, v21, v24;
    uint64_t v2, v8;
    struct s_1411cb6e0_32 *v4;
    void *v6, *v7, *v9;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v25, v26, v27, v28, v29, v30;
    struct s_1411cb6e0_33 *v22;
    struct s_144ec0a70_0 *v23;
    uint32_t local_10c;
    uint8_t local_108[64];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x48_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)((void *)a1 + (v2 << 2) + 40);
        if ((v3 & 0x3f8000) == 0x20000) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return;
        }
    }
    v4 = *(ptr_u *)&g_14ab7f6b0;
    v5 = v3 & 0x7fff;
    v6 = (void *)v4->f0x0_64;
    if (((v6 == NULL) | ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0)) != 0) {
        return;
    }
    v7 = v6 + v5 * v4->f0x8_32;
    if (*(uint32_u *)v7 != 1) {
        return;
    }
    v8 = sub_14378b8d0(a1);
    if (v8 != 0) {
        v9 = *(ptr_u *)&g_14ab56e38;
        if (v9 != NULL) {
            local_98 = *(uint128_t *)(v9 + 112);
            sub_144dc3790(&local_98, &local_68);
            v10 = *(uint32_u *)v8;
            sub_140b90990(a1, &local_78);
            sub_144f92060(a1, &local_88);
            v11 = local_88;
            v12 = local_68;
            local_b8 = local_78;
            local_a8 = v11;
            local_c8 = v12;
            sub_140b90930(local_108, &local_a8, &local_b8, v10, &local_c8);
            *(uint128_t *)a3 = *(uint128_t *)local_108;
            v13 = *(uint128_t *)(a2 + 112);
            v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v15 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v14, v14, 1, 3)), 0x4200000042000000, v_fneg32x4(v13)), *(uint128_u *)a3);
            v16 = v_shuffle32x4(v_fmul32x4(v15, *(uint128_u *)(a2 + 64)), 0, 0, 1, 2, 7);
            v17 = v_shuffle32x4(v_fmul32x4(v15, *(uint128_u *)(a2 + 80)), 0, 0, 1, 2, 7);
            v18 = v_shuffle32x4(v_fmul32x4(v15, *(uint128_u *)(a2 + 96)), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v17, 0, 2, 4, 6), v_shuffle32x4(v18, v17, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v16, v17, 0, 2, 4, 6), v_shuffle32x4(v16, v17, 1, 3, 5, 7));
            *(uint128_t *)a3 = v_fadd32x4(v_shuffle32x4(v20, v19, 0, 2, 4, 6), v_shuffle32x4(v20, v19, 1, 3, 5, 7));
        }
    }
    v21 = *(uint32_u *)(v7 + 4);
    if (v21 == 0 || v21 == 0x1d632ba1) {
        return;
    }
    v22 = (struct s_1411cb6e0_33 *)VCALL(a2, 82)(a2);
    if (v22 == NULL) {
        return;
    }
    if ((uint8_t)sub_140047dc0(v22, v21, &local_10c) == 0) {
        return;
    }
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_108 = 0x3f800000;
    *(uint32_u *)&local_108[20] = 0x3f800000;
    *(uint32_u *)&local_108[40] = 0x3f800000;
    v23 = (struct s_144ec0a70_0 *)VCALL(a2, 21)(a2, __noarg, &local_10c);
    v24 = local_10c;
    if (v23 == NULL) {
        sub_144f4f860(v22->f0x28_64, v22->f0x38_64, v24, local_108);
    } else {
        sub_144ec0a70(v23, v24, local_108);
    }
    v25 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)&local_108[48]);
    v26 = v_shuffle32x4(v_fmul32x4(v25, *(uint128_u *)local_108), 0, 0, 1, 2, 7);
    v27 = v_shuffle32x4(v_fmul32x4(v25, *(uint128_u *)&local_108[16]), 0, 0, 1, 2, 7);
    v28 = v_shuffle32x4(v_fmul32x4(v25, *(uint128_u *)&local_108[32]), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v27, 0, 2, 4, 6), v_shuffle32x4(v28, v27, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v26, v27, 0, 2, 4, 6), v_shuffle32x4(v26, v27, 1, 3, 5, 7));
    *(uint128_t *)a3 = v_fadd32x4(v_shuffle32x4(v30, v29, 0, 2, 4, 6), v_shuffle32x4(v30, v29, 1, 3, 5, 7));
    return;
}
