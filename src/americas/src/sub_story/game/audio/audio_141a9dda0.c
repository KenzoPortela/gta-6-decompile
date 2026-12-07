#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141a9dda0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_14032bdc0.h"
#include "americas/src/sub_story/game/stats/stats_1403553c0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/audio/audio_1412b75c0.h"
#include "americas/src/sub_story/game/network/network_141478990.h"
#include "americas/src/sub_story/game/system/system_14390e240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_1453b1570.h"
#include "americas/src/sub_story/game/peds/peds_1453b1680.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141a9dda0(struct s_141a9de00_0 *a1, uint8_t a2, void *a3)
{
    uint64_t v1;
    uint128_t local_78;
    uint8_t local_68[15];
    uint8_t local_59[89];

    v1 = (uint64_t)local_59 & 0xfffffffffffffff0;
    local_78 = *(uint128_t *)a3;
    if (v1 != 0) {
        *(ptr_u *)v1 = a1;
    }
    *(ptr_u *)&local_59[65] = (void *)sub_14390f3f0;
    *(ptr_u *)&local_59[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_59[81] = (void *)sub_140004380;
    sub_141a9de00(a1, local_68, a2, &local_78);
    return;
}

void sub_141a9de00(struct s_141a9de00_0 *a1, struct s_141a9de00_1 *a2, uint8_t a3, struct s_141a9de00_3 *a4)
{
    struct s_144e43940_1 *v1;
    v256_t v2, v12;
    uint128_t v3, v4, v5, v6, v7, v9, v10, v11, v13, v14, v20, v22, v23, v25;
    uint64_t v8, v18, v19, v26, v27;
    struct s_140740520_0 *v15;
    struct s_141a9de00_33 *v16;
    void *v17;
    struct s_141a9de00_35 *v21;
    float v24;
    uint64_t local_21d8;
    uint64_t local_21d0;
    uint128_t local_21c8;
    uint8_t local_21b0[16];
    uint128_t local_2198;
    uint128_t local_2188;
    uint8_t local_2178[64];
    uint8_t local_2138[208];
    uint8_t local_2068[8192];

    __chkstk();
    v1 = (struct s_144e43940_1 *)a1->f0x38_64;
    if (v1 != NULL) {
        v2 = *(v256_u *)((void *)v1 + 80);
        *(v256_u *)&local_2178[16] = *(v256_u *)((void *)v1 + 96);
        *(v256_u *)local_2178 = v2;
        v3 = *(uint128_t *)((void *)v1 + 128);
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v5 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
        *(uint128_t *)&local_2178[48] = v5;
        sub_1412b75c0(a1, local_2178, &local_2188, &local_2198, 0);
        v6 = *(uint128_t *)a4;
        v7 = a4->f0xc_32;
        v8 = *(uint64_u *)&g_14abbf348;
        v9 = v_fsub32x4(local_2188, v_shuffle32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v6, 4, 5, 2, 3));
        v10 = a4->f0x8_32;
        v11 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v6, 4, 5, 2, 3), local_2198);
        v12 = *(v256_u *)local_2178;
        *(v256_u *)&local_2138[16] = *(v256_u *)&local_2178[16];
        *(v256_u *)local_2138 = v12;
        *(uint32_u *)&local_2138[128] = 4;
        v13 = v_fmul32x4(v_fadd32x4(v11, v9), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v14 = (uint32_t)v13;
        *(uint128_t *)&local_2138[48] = v_fmuladd32x4(v_shuffle32x4(v13, v13, 2, 2, 6, 6), *(uint128_u *)&local_2178[32], v_fmuladd32x4(v_shuffle32x4(v13, v13, 1, 1, 5, 5), *(uint128_u *)&local_2178[16], v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)local_2178, v5)));
        *(uint128_t *)&local_2138[64] = v_fmul32x4(v_fsub32x4(v11, v9), u128(0x3f0000003f000000, 0x3f0000003f000000));
        *(uint64_u *)&local_2138[144] = 8192;
        *(uint64_u *)&local_2138[152] = 0;
        *(uint64_u *)&local_2138[160] = 0xffffffffffffffff;
        *(uint8_t *)&local_2138[168] = 2;
        *(uint32_u *)&local_2138[172] = 0;
        *(uint16_u *)&local_2138[176] = 1;
        *(uint32_u *)&local_2138[196] = 0;
        *(ptr_u *)&local_2138[200] = local_2068;
        *(uint32_u *)&local_2138[192] = 1024;
        sub_1453b1680(local_21b0, v8, local_2138);
        v15 = *(ptr_u *)&local_21b0[8];
        v16 = (struct s_141a9de00_33 *)sub_1453b1570(*(uint64_u *)(*(uint64_u *)local_21b0 + 0x141a8), v15);
        if (v16 != NULL) {
            v17 = (void *)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
            if (a3 == 0) {
                for (;;) {
                    if ((v16->f0x1a_8 & 0x20) == 0) {
                        sub_1402c5300(&local_21d8, v16);
                        v18 = local_21d8;
                        if ((uint8_t)sub_140039400(v18) != 0) {
                            sub_144e43930(v1, &local_21d0);
                            if ((v18 & 0xffffffffffff) == (local_21d0 & 0xffffffffffff)) {
                                ((fn_t)a2->f0x50_64)(v17, v16);
                            }
                        } else {
                            ((fn_t)a2->f0x50_64)(v17, v16);
                        }
                    }
                    v16 = (struct s_141a9de00_33 *)sub_140740520(v15);
                    if (v16 == NULL) break;
                }
            } else {
                for (;;) {
                    if ((v16->f0x1a_8 & 0x20) == 0) {
                        sub_1402c5300(&local_21d8, v16);
                        v19 = local_21d8;
                        if ((uint8_t)sub_140039400(v19) != 0) {
                            sub_144e43930(v1, &local_21d0);
                            if ((v19 & 0xffffffffffff) != (local_21d0 & 0xffffffffffff)) goto L_b13;
                        }
                        v20 = *(uint128_t *)((void *)v16 + 128);
                        v21 = *(ptr_u *)(v16->f0x8_64 + 32);
                        v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v23 = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v20);
                        v24 = v21->f0x28_f32;
                        v25 = v_shuffle64x2(v23, v23, 1, 2);
                        local_21c8 = v_shuffle32x4(v23, insert128(v25, as_u32(as_f32((uint32_t)v25) + f32_fma(v24 + v21->f0x38_f32, 0.5f, -v24)), 0, 32), 0, 1, 4, 3);
                        if ((uint8_t)sub_141a9e1b0(a1, &local_21c8, 0.0) != 0) {
                            ((fn_t)a2->f0x50_64)(v17, v16);
                        }
                    }
                L_b13:
                    v16 = (struct s_141a9de00_33 *)sub_140740520(v15);
                    if (v16 == NULL) break;
                }
            }
        }
        sub_140740bc0(local_21b0);
        *(uint32_u *)&local_2138[196] = 0;
        v26 = *(uint64_u *)&local_2138[200];
        if ((uint64_t)local_2068 != v26 && v26 != 0) {
            sub_144d9c130(v26);
        }
    }
    v27 = a2->f0x60_64;
    if (v27 != 0) {
        ((fn_t)v27)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    return;
}

int8_t sub_141a9e1b0(struct s_141a9e1b0_0 *a1, void *a2, float a3)
{
    struct s_141a9e1b0_33 *v1;
    uint16_t v2, v4, v9, v10, v21, v22, v26, v40, v41;
    int16_t v3;
    struct s_141a9e1b0_34 *v5;
    uint64_t v6, v7, v8, v11, v17, v24, v27, v29, v42, v48, v82;
    uint32_t v12, v15, v81;
    uint128_t v13, v14, v28, v30, v31, v32, v33, v37, v38, v39, v43, v44, v45, v46, v47, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v80;
    void *v16, *v18;
    struct s_141a9e1b0_37 *v19;
    struct s_141a9e1b0_39 *v20;
    struct s_141a9e1b0_40 *v23;
    struct s_141a9e1b0_42 *v25;
    struct s_141a9e1b0_44 *v34;
    struct s_141a9e1b0_45 *v35;
    struct s_141a9e1b0_46 *v36;
    float v78, v79;
    uint8_t local_1a0[72];
    uint128_t local_158;
    uint8_t local_148[64];
    uint8_t local_108[16];
    uint8_t local_f8[16];

    v1 = *(ptr_u *)*(uint64_u *)(a1->f0x20_64 + 248);
    v2 = v1->f0x2_16;
    if (v2 != 0xffff) {
        v3 = v2;
    } else {
        v4 = v1->f0x0_16;
        if (v4 == 0xffff) {
            return 0;
        }
        v3 = v4;
    }
    v5 = (struct s_141a9e1b0_34 *)sub_144e258f0(a1);
    if (v5 == NULL) {
        return 0;
    }
    v6 = sub_144e25cf0(v5, (uint32_t)v3);
    if ((uint16_t)v6 == 0xffff) {
        return 0;
    }
    v7 = (uint32_t)sub_1454e3ba0(v5->f0x170_64, (uint16_t)v6) << 2;
    v8 = (int64_t)(int16_t)v6 * 112 + *(uint64_u *)(v5->f0x1a8_64 + 32);
    v9 = *(uint16_u *)(v8 + ((int64_t)*(int32_u *)(g_1466c7130 + v7) << 1) + 26);
    v10 = *(uint16_u *)(v8 + ((int64_t)*(int32_u *)(g_146161460 + v7) << 1) + 26);
    if (v9 >= v10) {
        v11 = v9;
    } else {
        v11 = v9;
        for (;;) {
            if (((uint16_t (*)(FD_ANYARGS))VCALL(v5, 129))(v5, (uint32_t)v11)   != 0xffff) break;
            v12 = (uint32_t)v11 + 1;
            if (v10 == (uint16_t)v12) {
                return 0;
            }
            v11 = v12;
        }
    }
    if ((uint16_t)v11 >= v10) {
        return 0;
    }
    v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v14 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13);
    for (;;) {
        sub_14032bdc0(v5->f0x10_32, local_1a0, (uint16_t)v11);
        v15 = *(uint32_u *)local_1a0;
        v16 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v17 = (uint32_t)(uint16_t)v15 << 4;
        v18 = v16 + v17;
        if (*(uint16_u *)(v18 + 8) == (uint16_t)(v15 >> 16)) {
            v19 = *(ptr_u *)v18;
            if (v19 != NULL) {
                v20 = *(ptr_u *)(v19->f0x8_64 + 32);
                if (v20 != NULL) {
                    if (v20->f0x10_8 == 6) {
                        v21 = *(uint16_u *)&local_1a0[4];
                        if (v21 != 0xfffe) {
                            v22 = (uint16_t)sub_1403dc2f0(v19, v21);
                            if (v22 == 0xffff || v22 >= v20->f0x9a_16) goto L_b45;
                            v20 = *(ptr_u *)(v20->f0x70_64 + ((uint64_t)v22 << 3));
                            if (v20 == NULL) goto L_b45;
                            v16 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                            if (*(uint16_u *)(v16 + v17 + 8) != (uint16_t)(v15 >> 16)) goto L_b45;
                        }
                    }
                    v23 = *(ptr_u *)(v16 + v17);
                    if (v23 != NULL) {
                        v24 = v23->f0xf8_64;
                        v25 = *(ptr_u *)(v23->f0x8_64 + 32);
                        if (v25->f0x10_8 == 6) {
                            v26 = *(uint16_u *)&local_1a0[4];
                            if (v26 != 0xfffe) {
                                if (v25->f0x88_64 != 0) {
                                    *(ptr_u *)&local_1a0[8] = v20;
                                    v27 = sub_1403dc2f0(v23, v26);
                                    v20 = *(ptr_u *)&local_1a0[8];
                                    if ((uint16_t)v27 == 0xffff) goto L_b45;
                                    v24 = v24 & *(uint64_u *)(v25->f0x88_64 + ((uint32_t)(uint16_t)v27 << 4));
                                }
                            }
                        }
                        if (((uint8_t)v24 & 0x40) != 0) {
                            v28 = *(uint128_t *)a2;
                            v29 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v17;
                            if (*(uint16_u *)(v29 + 8) != (uint16_t)(v15 >> 16)) {
                                v30 = 0;
                                v31 = 0x3f800000;
                                v32 = u128(0x3f800000, 0x0);
                                v33 = 0x3f80000000000000;
                            } else {
                                v34 = *(ptr_u *)v29;
                                if (v34 == NULL) {
                                    v30 = 0;
                                    v31 = 0x3f800000;
                                    v32 = u128(0x3f800000, 0x0);
                                    v33 = 0x3f80000000000000;
                                } else {
                                    v35 = (struct s_141a9e1b0_45 *)v34->f0x8_64;
                                    *(uint128_t *)&local_1a0[56] = v28;
                                    v36 = (struct s_141a9e1b0_46 *)v35->f0x20_64;
                                    if (v36 == NULL || v36->f0x10_8 != 6) {
                                        *(uint128_t *)&local_1a0[8] = 0;
                                        v37 = 0x3f800000;
                                        v38 = 0x3f80000000000000;
                                        v39 = u128(0x3f800000, 0x0);
                                    } else {
                                        v40 = *(uint16_u *)&local_1a0[4];
                                        *(uint128_t *)&local_1a0[8] = 0;
                                        if (v40 == 0xfffe) {
                                            v37 = 0x3f800000;
                                            v38 = 0x3f80000000000000;
                                            v39 = u128(0x3f800000, 0x0);
                                        } else {
                                            v41 = (uint16_t)sub_1403dc2f0(v34, v40);
                                            if (v41 == 0xffff) {
                                                v37 = 0x3f800000;
                                                v38 = 0x3f80000000000000;
                                                v39 = u128(0x3f800000, 0x0);
                                            } else if (v41 >= v36->f0x9a_16) {
                                                v37 = 0x3f800000;
                                                v38 = 0x3f80000000000000;
                                                v39 = u128(0x3f800000, 0x0);
                                            } else {
                                                v42 = v36->f0x78_64 + ((uint32_t)v41 << 6);
                                                v37 = *(uint128_t *)v42;
                                                v38 = *(uint128_t *)(v42 + 16);
                                                v39 = *(uint128_t *)(v42 + 32);
                                                *(uint128_t *)&local_1a0[8] = *(uint128_t *)(v42 + 48);
                                            }
                                        }
                                    }
                                    v43 = *(uint128_t *)((void *)v34 + 128);
                                    v44 = *(uint128_t *)((void *)v34 + 80);
                                    v45 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    v46 = v_fmuladd32x4(v_shuffle64x2(v45, v45, 1, 3), 0x4200000042000000, v43);
                                    v47 = v_fround_rtz32x4(v_fmul32x4(v14, v46));
                                    v48 = v_truncsats32to16x4(v_ftosi_rtz32x4(v47));
                                    v49 = ((uint128_t)v48 << 64) | v48;
                                    *(uint128_t *)&local_1a0[40] = v49;
                                    v50 = *(uint128_t *)&local_1a0[8];
                                    v51 = v_shuffle32x4(0, *(uint128_u *)((void *)v34 + 96), 4, 5, 6, 3);
                                    *(uint128_t *)&local_1a0[24] = v_shuffle32x4(v_shuffle32x4(v46, v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), v46), 4, 5, 2, 3), v49, 0, 1, 2, 4);
                                    v52 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                                    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                                    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                                    v55 = rsqrtps(v54);
                                    v56 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v54) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v54);
                                    v57 = rcpps(v56);
                                    v58 = v_select32x4(v_fcmp_oeq32x4(v56 ^ u128(0x8000000080000000, 0x8000000080000000), v56), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v56, v57, u128(0xbf800000bf800000, 0xbf800000bf800000))), v57, v57));
                                    v59 = v_fmul32x4(v58, v37);
                                    v60 = v_fmul32x4(v38, v58);
                                    v61 = v_fmul32x4(v58, v39);
                                    v62 = *(uint128_t *)&local_1a0[24];
                                    v63 = (uint32_t)v59;
                                    v64 = (uint32_t)v60;
                                    v65 = (uint32_t)v61;
                                    v66 = (uint32_t)v50;
                                    v67 = v_shuffle32x4(0, *(uint128_u *)((void *)v34 + 112), 4, 5, 6, 3);
                                    v68 = v_fmuladd32x4(v67, v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fmuladd32x4(v44, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v62)));
                                    v69 = v_shuffle32x4(v68, (uint128_t)*(uint32_u *)&local_1a0[40], 0, 1, 2, 4);
                                    v70 = v_fround_rtz32x4(v_fmul32x4(v14, v69));
                                    v71 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v70));
                                    v30 = v_shuffle32x4(v_shuffle32x4(v68, v_fmuladd32x4(v_fneg32x4(v70), u128(0x4200000042000000, 0x4200000042000000), v69), 4, 5, 2, 3), v_add16x8(v62, v_shuffle32x4(v71, v71, 0, 0, 0, 0)), 0, 1, 2, 7);
                                    v28 = *(uint128_t *)&local_1a0[56];
                                    v31 = v_fmuladd32x4(v67, v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v44)));
                                    v32 = v_shuffle32x4(v_fmuladd32x4(v67, v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v44))), 0, 0, 1, 2, 7);
                                    v33 = v_shuffle32x4(v_fmuladd32x4(v67, v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v44))), 0, 0, 1, 2, 7);
                                }
                            }
                            v72 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v73 = v_fadd32x4(v28, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v72, v72, 1, 3)), 0x4200000042000000, v_fneg32x4(v30)));
                            v74 = v_shuffle32x4(v31, v32, 0, 4, 1, 5);
                            v75 = v_shuffle32x4(v33, 0, 0, 4, 1, 5);
                            v76 = (uint32_t)v73;
                            v77 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v31, v32, 2, 6, 3, 7), v_shuffle32x4(v33, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v73, v73, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v74, v75, 2, 6, 3, 7), v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_shuffle32x4(v74, v75, 0, 4, 1, 5))));
                            if (v20->f0x20_f32 >= as_f32((uint32_t)v77) && as_f32((uint32_t)v77) >= v20->f0x30_f32) {
                                v78 = as_f32((uint32_t)v_shuffle32x4(v77, v77, 1, 1, 3, 3));
                                if (v20->f0x24_f32 >= v78 && v78 >= v20->f0x34_f32) {
                                    v79 = as_f32((uint32_t)v_shuffle64x2(v77, v77, 1, 2));
                                    if (v20->f0x28_f32 >= v79 && v79 >= v20->f0x38_f32) {
                                        *(uint64_u *)local_148 = 0x3f800000;
                                        *(uint64_u *)&local_148[8] = 0;
                                        *(uint64_u *)&local_148[16] = 0x3f80000000000000;
                                        *(uint64_u *)&local_148[24] = 0;
                                        *(uint64_u *)&local_148[32] = 0;
                                        *(uint64_u *)&local_148[40] = 0x3f800000;
                                        *(uint128_t *)&local_148[48] = 0;
                                        local_158 = v77;
                                        ((void (*)(FD_ANYARGS))sub_141478990)(&local_158, v20, local_148, local_f8, local_108,   &v80);
                                        if (a3 >= as_f32((uint32_t)v80)) {
                                            return 1;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        do {
        L_b45:
            v81 = v11 + 1;
            if ((uint16_t)v81 >= v10) {
                return 0;
            }
            v82 = VCALL(v5, 129)(v5, v81);
            v11 = (uint32_t)v11 + 1;
        } while ((uint16_t)v82 == 0xffff);
    }
}
