#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/audio/audio_140086d80.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/physics/physics_14032feb0.h"
#include "americas/src/sub_story/game/physics/physics_14032fec0.h"
#include "americas/src/sub_story/game/stats/stats_140330020.h"
#include "americas/src/sub_story/game/audio/audio_1403303f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b620.h"
#include "americas/src/sub_story/game/stats/stats_140470af0.h"
#include "americas/src/sub_story/game/scene/scene_1404a9040.h"
#include "americas/src/sub_story/game/control/control_1406b0020.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e480.h"
#include "americas/src/sub_story/game/script/script_140e135c0.h"
#include "americas/src/sub_story/game/system/system_140f3de40.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/task/ai_1412a9930.h"
#include "americas/src/sub_story/game/audio/audio_14134edf0.h"
#include "americas/src/sub_story/game/camera/camera_142760130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e56f0.h"
#include "americas/src/sub_story/game/peds/peds_1437e5450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/peds/peds_144e6f7b0.h"
#include "americas/src/sub_story/game/system/system_144ece550.h"
#include "americas/src/sub_story/game/renderer/renderer_144f39070.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"

uint64_t sub_1451ec740(struct s_1451ec740_0 *a1)
{
    uint64_t v1, v8, v9, v15, v16, v22, v23, v25, v29, v30, v33, v34, v35, v44, v45, v51, v52, v62, v63,
        v66;
    void *v2, *v6, *v7, *v13, *v14, *v24, *v28, *v42, *v43, *v49, *v50, *v61;
    struct s_1451ec740_42 *v3;
    struct s_1451ec740_38 *v4, *v11, *v38, *v47, *v57, *v58, *v59;
    int32_t v5, v10, v17, v18, v19, v26, v31, v32, v37, v40, v41, v46, v53, v54, v55, v67;
    int32_t v12, v48;
    struct s_1451ec740_32 *v20;
    struct s_1451ec740_33 *v21;
    struct s_1451ec740_35 *v27;
    uint8_t v36;
    struct s_1451ec740_37 *v39;
    struct s_14036b620_0 *v56;
    struct s_1451ec740_39 *v60;
    struct s_1451ec740_41 *v64;
    float v65;
    struct s_1451ecc00_0 *v68;
    uint32_t local_464;
    uint32_t local_460;
    uint32_t local_45c;
    uint128_t local_458;
    uint8_t local_448[16];
    uint8_t local_438[8];

    v1 = a1->f0x8_64;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    if (__builtin_expect(!!(*(uint8_t *)(v2 + 48) != 2), 0)) {
        a1->f0x4e8_8 = (a1->f0x4e8_8 & 0xfd) | (*(uint8_t *)&g_1492e32e0 << 1);
        v3 = *(ptr_u *)&g_1493f35a8;
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            if (v3->f0x20_8 != 1 || v3->f0x21_8 == 1) {
                v5 = v3->f0x14_32;
                if (v5 == 0) {
                    v4 = NULL;
                    goto L_b58;
                }
                v6 = (void *)v3->f0x18_64;
                v7 = *(ptr_u *)&g_14ab83ec0;
                v8 = (uint64_t)v5 << 2;
                v9 = 0;
                for (;;) {
                    v10 = *(uint32_u *)(v6 + v9);
                    v11 = v7 + v10;
                    if (*(uint32_u *)((v10 != 0 ? (uint64_t)v11 : (uint64_t)v10) + 32) == 0xe4df46d5) break;
                    v9 = v9 + 4;
                    if (v8 == v9) {
                        v4 = NULL;
                        goto L_b58;
                    }
                }
            } else {
                v12 = v3->f0x14_32 - 1;
                if (v12 < 0) {
                    v4 = NULL;
                    goto L_b58;
                }
                v13 = (void *)v3->f0x18_64;
                v14 = *(ptr_u *)&g_14ab83ec0;
                v15 = 0;
                v16 = (uint32_t)v12;
                for (;;) {
                    v17 = (uint32_t)(v15 + v16) >> 1;
                    v18 = *(uint32_u *)(v13 + ((uint64_t)v17 << 2));
                    v11 = v14 + v18;
                    v19 = *(uint32_u *)((v18 != 0 ? (uint64_t)v11 : (uint64_t)v18) + 32);
                    if (v19 == 0xe4df46d5) break;
                    if (v19 > 0xe4df46d5) {
                        v16 = v17 - 1;
                    } else {
                        v15 = v17 + 1;
                    }
                    if ((int32_t)v15 > (int32_t)v16) {
                        v4 = NULL;
                        goto L_b58;
                    }
                }
            }
            if (__builtin_expect(!!(v11 == NULL), 1)) {
                v4 = NULL;
            } else {
                v4 = v11->f0x19_8 != 0 ? v11 : NULL;
            }
        }
    L_b58:
        a1->f0x298_64 = (uint64_t)v4;
        sub_140330020((void *)a1 + 16, v2);
    } else {
        v20 = (struct s_1451ec740_32 *)sub_144ece580(v1);
        a1->f0x4e8_8 = (a1->f0x4e8_8 & 0xfd) | (*(uint8_t *)&g_1492e32e0 << 1);
        sub_1403303f0(v20);
        v21 = *(ptr_u *)&g_14a922f30;
        v22 = *(uint64_u *)(v20->f0x20_64 + 96);
        if (__builtin_expect(!!(v21->f0x20_8 != 1 || v21->f0x21_8 == 1), 0)) {
            v23 = v21->f0x18_64;
            v24 = *(ptr_u *)&g_14ab83ec0;
            v25 = 0;
            for (;;) {
                v26 = *(uint32_u *)(v23 + v25);
                v27 = v24 + v26;
                if (*(uint64_u *)((v26 != 0 ? (uint64_t)v27 : (uint64_t)v26) + 32) == v22) break;
                v25 = v25 + 4;
            }
        } else {
            v23 = v21->f0x18_64;
            v28 = *(ptr_u *)&g_14ab83ec0;
            v29 = 0;
            v30 = v21->f0x14_32 - 1;
            for (;;) {
                v31 = (uint32_t)(v29 + v30) >> 1;
                v32 = *(uint32_u *)(v23 + ((uint64_t)v31 << 2));
                v27 = v28 + v32;
                v33 = *(uint64_u *)((v32 != 0 ? (uint64_t)v27 : (uint64_t)v32) + 32);
                if (v33 == v22) break;
                if (v33 > v22) {
                    v30 = v31 - 1;
                } else {
                    v29 = v31 + 1;
                }
            }
        }
        v34 = (v27->f0x19_8 != 0 ? (uint64_t)v27 : 0) + 16;
        v35 = sub_140005970((v23 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)v34 + 698));
        v36 = (a1->f0x4e8_8 & 0xdf) | ((uint8_t)v35 << 5);
        a1->f0x4e8_8 = v36;
        a1->f0x4e8_8 = (v36 & 0xbf) | ((uint8_t)sub_140005970((v23 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)v34 + 699)) << 6);
        v37 = *(uint32_u *)(*(uint64_u *)v34 + 112);
        sub_140019da0(v37, local_438);
        if (*(uint32_u *)local_438 == 0) {
            v38 = (struct s_1451ec740_38 *)a1->f0x298_64;
        } else {
            sub_140019da0(v37, &local_460);
            v39 = *(ptr_u *)&g_1493f35a8;
            if (v39 == NULL) {
                v38 = NULL;
                a1->f0x298_64 = (uint64_t)v38;
            } else {
                v40 = local_460;
                if (v40 == 0) {
                    v38 = NULL;
                    a1->f0x298_64 = (uint64_t)v38;
                } else {
                    if (v39->f0x20_8 != 1 || v39->f0x21_8 == 1) {
                        v41 = v39->f0x14_32;
                        if (v41 == 0) {
                            v38 = NULL;
                            a1->f0x298_64 = (uint64_t)v38;
                            goto L_b33;
                        }
                        v42 = (void *)v39->f0x18_64;
                        v43 = *(ptr_u *)&g_14ab83ec0;
                        v44 = (uint64_t)v41 << 2;
                        v45 = 0;
                        for (;;) {
                            v46 = *(uint32_u *)(v42 + v45);
                            v47 = v43 + v46;
                            if (*(uint32_u *)((v46 != 0 ? (uint64_t)v47 : (uint64_t)v46) + 32) == v40) break;
                            v45 = v45 + 4;
                            if (v44 == v45) {
                                v38 = NULL;
                                a1->f0x298_64 = (uint64_t)v38;
                                goto L_b33;
                            }
                        }
                    } else {
                        v48 = v39->f0x14_32 - 1;
                        if (v48 < 0) {
                            v38 = NULL;
                            a1->f0x298_64 = (uint64_t)v38;
                            goto L_b33;
                        }
                        v49 = (void *)v39->f0x18_64;
                        v50 = *(ptr_u *)&g_14ab83ec0;
                        v51 = 0;
                        v52 = (uint32_t)v48;
                        for (;;) {
                            v53 = (uint32_t)(v51 + v52) >> 1;
                            v54 = *(uint32_u *)(v49 + ((uint64_t)v53 << 2));
                            v47 = v50 + v54;
                            v55 = *(uint32_u *)((v54 != 0 ? (uint64_t)v47 : (uint64_t)v54) + 32);
                            if (v55 == v40) break;
                            if (v55 > v40) {
                                v52 = v53 - 1;
                            } else {
                                v51 = v53 + 1;
                            }
                            if ((int32_t)v51 > (int32_t)v52) {
                                v38 = NULL;
                                a1->f0x298_64 = (uint64_t)v38;
                                goto L_b33;
                            }
                        }
                    }
                    if (__builtin_expect(!!(v47 == NULL), 0)) {
                        v38 = NULL;
                        a1->f0x298_64 = (uint64_t)v38;
                    } else {
                        v38 = v47->f0x19_8 != 0 ? v47 : NULL;
                        a1->f0x298_64 = (uint64_t)v38;
                    }
                }
            }
        }
    L_b33:
        if (v38 == NULL) {
            v56 = *(ptr_u *)&g_1493f35a8;
            if (v56 == NULL) {
                v57 = NULL;
                a1->f0x298_64 = (uint64_t)v57;
            } else {
                v58 = (struct s_1451ec740_38 *)sub_14036b620(v56);
                if (v58 == NULL) {
                    v59 = NULL;
                } else {
                    v59 = v58->f0x19_8 != 0 ? v58 : NULL;
                }
                a1->f0x298_64 = (uint64_t)v59;
            }
        }
        sub_14032fec0(a1);
        sub_140330020((void *)a1 + 16, a1->f0x8_64 & 0xfffffffffffffff0);
        v60 = (struct s_1451ec740_39 *)sub_1404a90c0(v20->f0x9c_32);
        if (v60->f0x51_8 == 1) {
            v61 = (void *)(sub_144e34680(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) + 16);
            sub_140f3f520((void *)v60 + 88, v61, 0);
            sub_14032feb0(*(uint64_u *)v61, a1->f0x8_64 & 0xfffffffffffffff0);
            sub_1412a9930(a1, 1, 1);
        }
    }
    v62 = a1->f0x8_64;
    v63 = v62 & 0xfffffffffffffff0;
    v64 = (struct s_1451ec740_41 *)sub_144e34680(*(uint32_u *)(v63 + 156));
    if (v64 != NULL) {
        local_458 = *(uint128_t *)(v63 + 112);
        sub_144dc3790(&local_458, local_448);
        local_45c = 0x7f7fffff;
        *(uint64_u *)local_438 = 256;
        local_464 = 0;
        v65 = a1->f0x4c0_f32;
        ((void (*)(FD_ANYARGS))sub_1451ecde0)(v62, local_448, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v65), (uint128_t)as_u32(v65), u128(0x3f8000003f800000, 0x3f8000003f800000)), &local_45c, local_438, &local_464, 0,   &v66);
        v67 = local_45c;
        a1->f0x504_32 = v67;
        v68 = (struct s_1451ecc00_0 *)v64->f0x10_64;
        if (v68 == NULL) {
            v64 = (struct s_1451ec740_41 *)v66;
        } else {
            v64 = (struct s_1451ec740_41 *)sub_1451ecc00(v68, 3, v67, 0.0, 0, 0, 0, local_464);
        }
    }
    return (uint64_t)v64;
}

uint64_t sub_1451ecc00(struct s_1451ecc00_0 *a1, uint32_t a2, float a3, float a4, uint32_t a5, uint8_t a6, uint8_t a7, uint32_t a8)
{
    uint8_t v1, v2;
    int32_t v3;
    uint32_t v4, v5, v13, v17, v23, v26, v27;
    uint64_t v6, v8, v14, v15, v18, v24, v25, v28, v29;
    void *v7, *v9, *v10, *v11, *v12, *v16, *v19, *v20, *v21, *v22;

    v1 = a6;
    v2 = a7;
    v3 = a8;
    v4 = a5;
    if (v2 == 0) {
        v5 = a1->f0xbc_32;
        if (v5 != -1 && v5 != a2 && v5 != a1->f0xc4_32) {
            return (uint32_t)v3;
        }
    }
    a1->f0xbc_32 = a2;
    a1->f0xc8_32 = v3;
    a1->f0xcc_32 = as_u32(a3);
    a1->f0xd0_32 = as_u32(a4);
    a1->f0xd4_32 = v4;
    a1->f0xd8_8 = v1;
    a1->f0xdc_8 = a1->f0xdc_8 | v2;
    v6 = (int64_t)(int32_t)a1->f0x0_32 * 584;
    v7 = (void *)&g_148fe6d28 + v6;
    v8 = v6 + (uint64_t)g_148fe6be0 + (int64_t)v3 * 40;
    v9 = (void *)(v8 + 48);
    sub_140004b40(v7);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v10 = (void *)(v8 + 72);
        v11 = *(ptr_u *)v10;
        v12 = (void *)(v8 + 68);
        v13 = *(uint32_u *)v12;
        if (__builtin_expect(!!(v13 != 0), 0)) {
            v14 = (uint64_t)v13 << 3;
            v15 = 0;
            for (;;) {
                if (*(uint64_u *)(v11 + v15) == (uint64_t)a1) {
                    return sub_144d9dab0(v7);
                }
                v15 = v15 + 8;
                if (v14 == v15) break;
            }
        }
        v16 = (void *)(v8 + 64);
        if (__builtin_expect(!!(v13 == *(uint32_u *)v16), 0)) {
            v17 = v13 >> 1;
            ((void (*)(FD_ANYARGS))sub_145761eb0)(v16, (v13 > 1 ? v17 : 1) + v13, (uint8_t)v17);
            v18 = *(uint32_u *)v12;
            v11 = *(ptr_u *)v10;
        } else {
            v18 = v13;
        }
        v19 = v11 + (v18 << 3);
        *(uint32_u *)v12 = (uint32_t)v18 + 1;
    } else {
        v20 = (void *)(v8 + 56);
        v21 = *(ptr_u *)v20;
        v22 = (void *)(v8 + 52);
        v23 = *(uint32_u *)v22;
        if (v23 != 0) {
            v24 = (uint64_t)v23 << 3;
            v25 = 0;
            do {
                if (*(uint64_u *)(v21 + v25) == (uint64_t)a1) {
                    return sub_144d9dab0(v7);
                }
                v25 = v25 + 8;
            } while (v24 != v25);
        }
        if (__builtin_expect(!!(v23 == *(uint32_u *)v9), 0)) {
            v26 = (v23 > 1 ? v23 >> 1 : 1) + v23;
            v21 = (void *)sub_144d9c140(8, (uint64_t)v26 << 3);
            v27 = *(uint32_u *)v22;
            if (v27 != 0) {
                memcpy(v21, *(uint64_u *)v20, (uint64_t)v27 << 3);
            }
            v28 = *(uint64_u *)v20;
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
            *(ptr_u *)v20 = v21;
            *(uint32_u *)v9 = v26;
            v29 = *(uint32_u *)v22;
        } else {
            v29 = v23;
        }
        *(uint32_u *)v22 = (uint32_t)v29 + 1;
        v19 = v21 + (v29 << 3);
    }
    *(ptr_u *)v19 = a1;
    return sub_144d9dab0(v7);
}

void sub_1451ecde0(uint64_t a1, void *a2, float a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    struct s_1451ecde0_32 *v1;
    uint128_t v2, v3, v4, v7, v15, v16, v17, v18, v23, v24, v25;
    float v5, v6, v10, v19, v26, v27, v28, v29;
    uint32_t v8, v9, v12, v13, v20, v21, v22;
    uint64_t v11, v14;
    void *v30;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_1451ecde0_32 *)a5;
    if (a7 != 0) {
        v2 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)&g_14ab56f80);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        v6 = as_f32(rsqrtss(as_u32(v5)));
        v7 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32);
    } else {
        local_88 = *(uint128_t *)&g_14ab56f80;
        ((void (*)(FD_ANYARGS))sub_1451ed0a0)(a1, &local_88,   &v7);
    }
    v8 = v1->f0x4_32;
    v9 = v8 + 1;
    v1->f0x4_32 = v9;
    *(float_u *)((void *)v1 + ((uint64_t)v8 << 2) + 8) = as_f32((uint32_t)v7) / a3;
    if (*(uint32_u *)&g_14ab56fa4 != 0) {
        v10 = 1.0f / a3;
        v11 = 0;
        v12 = v9;
        v13 = 0;
        do {
            v14 = v11 * 1968;
            v15 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)(g_14ab56fb0 + v14));
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = as_f32(rsqrtss((uint32_t)v18));
            v20 = insert128(v18, as_u32(f32_fma(f32_fma(-0.5f, v19 * v19 * as_f32((uint32_t)v18), 0.5f), v19, v19) * as_f32((uint32_t)v18)), 0, 32) & insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v18)), 0, 32);
            if (as_f32((uint32_t)v7) > as_f32(v20)) {
                v11 = v11 + 1;
                v7 = v20;
                v13 = *(uint32_u *)(g_14ab56fc0 + v14) == -1 ? 0 : (uint32_t)v11;
            } else {
                v11 = v11 + 1;
            }
            v21 = v12 + 1;
            v1->f0x4_32 = v21;
            *(float_u *)((void *)v1 + ((uint64_t)v12 << 2) + 8) = as_f32(v20) * v10;
            v12 = v21;
        } while (v11 < *(uint32_u *)&g_14ab56fa4);
    } else if ((uint8_t)sub_1451ed070() != 0) {
        sub_144f8c540(&local_78);
        v22 = v1->f0x4_32;
        v23 = v_fsub32x4(*(uint128_t *)a2, local_78);
        v1->f0x4_32 = v22 + 1;
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
        v27 = as_f32(rsqrtss(as_u32(v26)));
        v28 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v26) & as_u32(f32_fma(f32_fma(v27 * v27 * v26, -0.5f, 0.5f), v27, v27) * v26));
        *(float_u *)((void *)v1 + ((uint64_t)v22 << 2) + 8) = v28 / a3;
        v7 = insert128(v7, as_u32(f32_min_x86(as_f32((uint32_t)v7), v28)), 0, 32);
        v13 = 0;
    } else {
        v13 = 0;
    }
    v29 = as_f32((uint32_t)v7) / a3;
    if (*(float_u *)a4 > v29) {
        v30 = (void *)a6;
        *(float_u *)a4 = v29;
        *(uint32_u *)v30 = v13;
    }
    return;
}

int8_t sub_1451ed070(void)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)&g_1476d4a40 - 3;
    if (v1 > 2) {
        v2 = 16;
    } else {
        v2 = *(uint64_u *)(g_1466ce530 + ((uint64_t)v1 << 3));
    }
    return *(uint8_t *)(g_1476d4a78 + v2);
}

void sub_1451ed0a0(uint64_t a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_144f39490(a1 & 0xfffffffffffffff0, &local_18);
    return;
}
