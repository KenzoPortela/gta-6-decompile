#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1409750a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/peds/peds_14072fac0.h"
#include "americas/src/sub_story/game/audio/audio_1409759f0.h"
#include "americas/src/sub_story/game/scene/scene_140982670.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/renderer/renderer_141284260.h"
#include "americas/src/sub_story/game/peds/peds_141fd7220.h"
#include "americas/src/sub_story/game/task/ai_142d619b0.h"
#include "americas/src/sub_story/game/peds/peds_142d6d790.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/task/ai_1451c86c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145211700.h"
#include "americas/src/sub_story/game/frontend/frontend_145431080.h"

void sub_1409750a0(void)
{
    uint8_t v1;
    float v2;
    uint64_t v3;
    struct s_1409750a0_32 *v4;
    uint16_t v5;

    sub_140975160();
    if (*(uint16_u *)&g_147c324a8 == 0) {
        v1 = 0;
    } else {
        v2 = *(float_u *)&g_14abbef4c;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(*(uint64_u *)&g_147c324a0 + (v3 << 3));
            sub_1409754c0((void *)v4 + 0x2a020);
            v4->f0x358_f32 = v2 + v4->f0x358_f32;
            v4->f0x79b8_f32 = v2 + v4->f0x79b8_f32;
            v4->f0x29e90_f32 = v2 + v4->f0x29e90_f32;
            v4->f0x2a000_f32 = v2 + v4->f0x2a000_f32;
            if ((v4->f0x2a096_8 & 1) == 0) {
                sub_140a44910(v4);
            }
            v5 = *(uint16_u *)&g_147c324a8;
            v3 = v3 + 1;
        } while (v3 < v5);
        v1 = v5 != 0;
    }
    *(uint8_t *)&g_147c324b2 = v1;
    return;
}

void sub_140975160(void)
{
    uint32_t v1, v3, v7, v10, v13, v18, v20, v21, v24, v25, v26, v28, v29, v30, v31, v36, v38, v40;
    uint64_t v2, v6, v8, v17, v23, v27, v35;
    bool v4, v37, v42, v46;
    struct s_140975160_32 *v5;
    void *v9, *v11, *v15, *v32, *v34;
    struct s_140975160_33 *v12;
    uint16_t v14, v33;
    struct s_140975160_34 *v16;
    int32_t v19;
    uint128_t v22;
    int64_t v39, v41, v43, v44, v45;
    uint64_t local_40;

    sub_140004b40(&g_147c32768);
    v1 = *(uint32_u *)&g_147c32228;
    for (;;) {
    continue_b1:
        v2 = v1;
        if ((v1 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&g_147c32228, v1, v1 | 0x1000000);
            v4 = v1 == v3;
            if (v1 != v3) {
                v1 = v4 ? v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(ptr_u *)&g_1499748e8;
            *(uint16_u *)&g_147c324a8 = 0;
            if (v5->f0xc_32 == 0) {
                v6 = 0;
            } else {
                v7 = 0;
                v8 = 0;
                do {
                    v9 = (void *)v5->f0x0_64;
                    v10 = v7 & 0xffffff;
                    if (((v9 == NULL) | ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v10 << 2)) & v5->f0x30_32) != 0)) != 1) {
                        v11 = v9 + v10 * v5->f0x8_32;
                        if ((uint8_t)sub_140299090(*(uint64_u *)(v11 + 0x2a070)) == 0) {
                            v12 = *(ptr_u *)&g_14a9b3db0;
                        } else {
                            if (*(uint8_t *)(v11 + 0x2a094) != 0) {
                                v13 = v8 + 1;
                                sub_142d68380(v11, (uint8_t)v8);
                                v14 = *(uint16_u *)&g_147c324a8;
                                v15 = *(ptr_u *)&g_147c324a0;
                                *(uint16_u *)&g_147c324a8 = v14 + 1;
                                *(ptr_u *)(v15 + ((uint64_t)v14 << 3)) = v11;
                                v16 = *(ptr_u *)&g_14a9b3db0;
                                v17 = v16->f0x700_64 + ((uint64_t)((v7 >> 5) & 0x7ff) << 2);
                                if (!((*(uint32_u *)v17 >> (v7 & 0x1f)) & 1)) {
                                    v18 = atomic_add32((uint64_t)&v16->f0x710_32, 1);
                                    v19 = v18 + 1;
                                    if (v19 > (int32_t)v16->f0x714_32) {
                                        v20 = atomic_add32((uint64_t)&v16->f0x710_32, 0xffffffff);
                                    } else {
                                        v21 = atomic_or32(v17, (uint32_t)1 << ((uint8_t)v7 & 0x1f));
                                        sub_144e98dd0((void *)v16 + 1776, v7, 0);
                                    }
                                }
                                v8 = v13;
                                goto continue_b34;
                            }
                            v22 = sub_141fd7220(v11);
                            if (!(as_f32((uint32_t)v22) > *(float_u *)&g_147c32280)) {
                                v12 = *(ptr_u *)&g_14a9b3db0;
                                if (v5->f0xc_32 != v5->f0x10_32) goto L_b21;
                            } else {
                                v12 = *(ptr_u *)&g_14a9b3db0;
                            }
                        }
                        v23 = v12->f0x700_64 + ((uint64_t)((v7 >> 5) & 0x7ff) << 2);
                        v24 = v7 & 0x1f;
                        if (lshr32(*(uint32_u *)v23, v24) & 1) {
                            v25 = *(uint32_u *)v23;
                            *(uint32_u *)v23 = v25 & ~shl32(1, v24);
                            if (lshr32(v25, v24) & 1) {
                                v26 = atomic_add32((uint64_t)&v12->f0x710_32, 0xffffffff);
                                sub_144e98dd0((void *)v12 + 1776, v7, 0);
                            }
                        }
                        VCALL(v11, 0)(v11, 1);
                        goto continue_b34;
                    }
                    v12 = *(ptr_u *)&g_14a9b3db0;
                L_b21:
                    v27 = v12->f0x700_64 + ((uint64_t)((v7 >> 5) & 0x7ff) << 2);
                    v28 = v7 & 0x1f;
                    if (!(lshr32(*(uint32_u *)v27, v28) & 1)) goto continue_b34;
                    v29 = *(uint32_u *)v27;
                    *(uint32_u *)v27 = v29 & ~shl32(1, v28);
                    if (lshr32(v29, v28) & 1) {
                        v30 = atomic_add32((uint64_t)&v12->f0x710_32, 0xffffffff);
                        sub_144e98dd0((void *)v12 + 1776, v7, 0);
                    }
                continue_b34:
                    v31 = v7 + 1;
                    v7 = v31;
                } while (v7 < v5->f0xc_32);
                v6 = *(uint16_u *)&g_147c324a8;
            }
            v32 = *(ptr_u *)&g_147c324a0;
            sub_141284260(v32, v32 + (v6 << 3), v6);
            v33 = *(uint16_u *)&g_147c324a8;
            if (v33 != 0) {
                v34 = *(ptr_u *)&g_147c324a0;
                v35 = 0;
                do {
                    sub_142d6d790(*(uint64_u *)(*(uint64_u *)(v34 + (v35 << 3)) + 0x2a010), v35 == 0);
                    v35 = v35 + 1;
                } while (v33 != v35);
            }
            sub_140465670(&g_147c32228);
            sub_144d9dab0(&g_147c32768); return;
        }
        v36 = atomic_cas32((uint64_t)&g_147c32228, v1, v1 + 0x10000);
        v37 = v1 == v36;
        if (v1 != v36) {
            v1 = v37 ? v2 : (uint64_t)v36;
            continue;
        }
        v38 = ((uint32_t)*(uint64_u *)&g_147c32238 >> 7) & 0xffffff;
        v39 = *(uint64_u *)&g_147c32238;
        v40 = v38;
        while (v40 != 0) {
            if (v39 < 4294967296) {
                pause();
                v39 = *(uint64_u *)&g_147c32238;
            } else {
                v41 = atomic_cas64((uint64_t)&g_147c32238, (uint64_t)v39, (uint64_t)(v39 + -4294967296));
                v42 = v39 == v41;
                v43 = v42 ? v39 : v41;
                if (v39 == v43) {
                    v1 = v2;
                    goto continue_b1;
                }
                v39 = v43;
            }
            v40 = v40 - 1;
        }
        v44 = *(uint64_u *)&g_147c32238;
        do {
            local_40 = v44;
            for (; v44 <= 4294967295; v44 = local_40) {
                if ((uint8_t)sub_140006180(&g_147c32238, 1, &local_40) != 0) {
                    v1 = v2;
                    goto continue_b1;
                }
            }
            v45 = atomic_cas64((uint64_t)&g_147c32238, (uint64_t)v44, (uint64_t)(v44 + -4294967296));
            v46 = v44 == v45;
            v44 = v46 ? v44 : v45;
        } while (local_40 != (uint64_t)v44);
        v1 = v2;
    }
}

void sub_1409754c0(struct s_1409754c0_0 *a1)
{
    struct s_1409754c0_32 *v1, *v32;
    uint128_t v2, v6, v8, v9, v31, v44, v45, v46, v47, v48, v49, v50;
    void *v3, *v17, *v23, *v25, *v30, *v41, *v52;
    uint64_t v4, v19, v24, v27, v35, v36;
    struct s_1409754c0_33 *v5;
    uint32_t v7, v12, v14, v15, v16, v18, v21, v22, v37, v38, v39, v40, v51, v53, v56;
    float v10, v43;
    struct s_1409754c0_34 *v11;
    struct s_1409754c0_35 *v13;
    struct s_1409754c0_36 *v20;
    struct s_1409754c0_37 *v26;
    struct s_1409754c0_38 *v28;
    struct s_1409754c0_40 *v29;
    int32_t v33;
    struct s_1409754c0_39 *v34;
    struct s_1409759f0_0 *v42;
    uint8_t v54;
    struct s_1409754c0_41 *v55;
    uint32_t local_13c;
    uint64_t local_138;
    uint64_t local_130;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_1409754c0_32 *)a1->f0x50_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        if ((int32_t)v1->f0x1c98_32 < 1) {
            v2 = 0;
        } else {
            sub_145431080(v1, &local_128, 0);
            v1 = (struct s_1409754c0_32 *)a1->f0x50_64;
            v2 = local_128;
        }
        v3 = (void *)v1 + 7600;
        if ((int32_t)sub_145211700(v3) >= 1) {
            local_13c = 0xffffffff;
            v4 = 0;
            v5 = NULL;
            v6 = 0;
            v7 = 0;
            v8 = 0;
            v9 = 0;
            v10 = 0.0f;
            for (;;) {
                if ((int32_t)v4 >= (int32_t)sub_145211700(v3)) break;
                v11 = (struct s_1409754c0_34 *)sub_1451c86c0(v3, (uint32_t)v4);
                v12 = v11->f0x80_32;
                if (v12 == 0x1ffff) goto continue_b34;
                v13 = *(ptr_u *)&g_14a943c70;
                v14 = v12 & 0x1ffff;
                v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
                if ((v12 ^ v15) > 0x1ffff) goto continue_b34;
                v16 = v13->f0x30_32;
                if ((v15 & v16) != v16) goto continue_b34;
                v17 = (void *)v13->f0x0_64;
                if (v17 == NULL) goto continue_b34;
                v18 = v11->f0x68_32;
                v19 = (uint64_t)v18 & 0x1ffff;
                if (v19 == 0x1ffff) goto continue_b34;
                v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3));
                if (v20 == NULL) goto continue_b34;
                v21 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
                if (((v21 >> 17) & 0x3ff) != v18 >> 22) goto continue_b34;
                v22 = v20->f0x30_32;
                if ((v21 & v22) != v22) goto continue_b34;
                v23 = (void *)v20->f0x0_64;
                if (v23 == NULL) goto continue_b34;
                v24 = v14 * v13->f0x8_32;
                v25 = v23 + (uint32_t)v19 * v20->f0x8_32;
                if (v5 == NULL) {
                    v26 = (struct s_1409754c0_37 *)sub_144e63d10(*(uint32_u *)(v25 + 156));
                    if (v26 == NULL) {
                        v5 = NULL;
                    } else {
                        v27 = v26->f0x688_64;
                        v28 = (struct s_1409754c0_38 *)sub_1450021b0(v27);
                        if (v28 != NULL) {
                            if ((uint8_t)sub_144ff6c80(v28->f0x30_8, v28->f0x9c_32) == 0) {
                                v5 = NULL;
                            } else {
                                v5 = (struct s_1409754c0_33 *)sub_1450021b0(v27);
                                if (v5->f0x30_8 == 2) {
                                    v29 = (struct s_1409754c0_40 *)sub_144ff6d00(v5->f0x9c_32);
                                    if (v29 != NULL) {
                                        local_13c = v29->f0x18_32;
                                    }
                                }
                            }
                        } else {
                            v5 = NULL;
                        }
                    }
                }
                v30 = v17 + v24;
                local_118 = *(uint128_t *)(v25 + 112);
                sub_144dc3790(&local_118, &local_f8);
                v6 = v_fadd32x4(v6, local_f8);
                v7 = as_u32(as_f32(v7) + 1.0f);
                sub_144ffa0a0(v30, &local_128);
                v31 = local_128;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v31, 0)) & 7) == 0) goto continue_b34;
                v32 = (struct s_1409754c0_32 *)a1->f0x50_64;
                v33 = v32->f0x1c98_32;
                if (v33 < 1) goto continue_b34;
                local_130 = v4;
                v34 = *(ptr_u *)&g_14abb6918;
                local_138 = (uint64_t)v5;
                v35 = ((int64_t)v33 << 3) + ((int64_t)v33 << 5);
                v36 = 0;
                v37 = 0;
                do {
                    v38 = *(uint32_u *)((void *)v32 + v36 + 5336);
                    if (v38 == 0x1ffff) goto continue_b30;
                    v39 = v38 & 0x1ffff;
                    v40 = *(uint32_u *)(v34->f0x28_64 + ((uint64_t)v39 << 2));
                    if ((~v40 & v34->f0x30_32) != 0) goto continue_b30;
                    if ((v40 & 0x7fe0000) != (v38 & 0xfffe0000)) goto continue_b30;
                    v41 = (void *)v34->f0x0_64;
                    if (v41 == NULL) goto continue_b30;
                    v42 = (struct s_1409759f0_0 *)sub_144efadf0(*(uint32_u *)(v41 + v39 * v34->f0x8_32 + 156));
                    if (v42 == NULL) goto continue_b30;
                    if (sub_1409759f0(v42) == (uint64_t)v25) {
                        v43 = 1.0f;
                    } else {
                        v43 = 0.0f;
                    }
                    v37 = as_u32(as_f32(v37) + v43);
                continue_b30:
                    v36 = v36 + 40;
                } while (v35 != v36);
                if (as_f32(v37) > 0.0f) {
                    v44 = v37;
                    v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
                    sub_140982ce0(v30, &local_108);
                    v8 = v_fmuladd32x4(v45, v31, v8);
                    v9 = v_fmuladd32x4(v45, local_108, v9);
                    v10 = as_f32(v37) + v10;
                }
                v4 = local_130;
                v5 = (struct s_1409754c0_33 *)local_138;
            continue_b34:
                v4 = (uint32_t)v4 + 1;
            }
            if (as_f32(v7) > 0.0f) {
                v46 = v7;
                v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
                v48 = rcpps(v47);
                v6 = v_fmul32x4(v6, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v48, v47, u128(0xbf800000bf800000, 0xbf800000bf800000))), v48, v48));
            }
            if (v10 > 0.0f) {
                v49 = v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0);
                v50 = rcpps(v49);
                v8 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v50, v49, u128(0xbf800000bf800000, 0xbf800000bf800000))), v50, v50), v8);
            }
            v51 = local_13c;
            v52 = (void *)a1 + 32;
            *(uint128_t *)a1 = v2;
            *(uint128_t *)((void *)a1 + 48) = v9;
            *(uint128_t *)v52 = v8;
            *(uint128_t *)((void *)a1 + 16) = v6;
            a1->f0x40_32 = v51;
            if (v5 == NULL) {
                v53 = 0x1ffff;
                goto L_b40;
            }
            v54 = v5->f0x30_8;
            v55 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v54 << 3));
            v56 = (uint32_t)(((uint64_t)v5 - v55->f0x0_64) / v55->f0x8_32) & 0x1ffff;
            v53 = (((uint32_t)v54 & 0x1f) << 17) | v56 | ((*(uint32_u *)(v55->f0x28_64 + ((uint64_t)v56 << 2)) << 5) & 0xffc00000);
            goto L_b40;
        }
    }
    v52 = (void *)a1 + 32;
    *(uint128_t *)a1 = v2;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)v52 = v256(0, 0, 0, 0);
    a1->f0x40_32 = 0xffffffff;
    v53 = 0x1ffff;
    v8 = 0;
L_b40:
    a1->f0x44_32 = v53;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, 0)) & 7) == 0) {
        *(uint128_t *)v52 = *(uint128_t *)a1;
    }
    return;
}
