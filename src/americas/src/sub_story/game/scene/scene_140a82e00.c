#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140a82e00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/control/control_14006e7f0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/scene/scene_140a83ca0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb42c0.h"
#include "americas/src/sub_story/game/task/ai_144fe33d0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/network/network_14502fdc0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f300.h"
#include "americas/src/sub_story/game/scene/scene_1450467e0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/network/network_1452c8410.h"
#include "americas/src/sub_story/game/scene/scene_145334d30.h"
#include "americas/src/sub_story/game/scene/scene_145335320.h"
#include "americas/src/sub_story/game/physics/physics_1453c0060.h"
#include "americas/src/sub_story/game/network/network_145883d30.h"

void sub_140a82e00(uint64_t a1)
{
    void *v1;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if ((uint8_t)(*(uint8_t *)(v1 + 250) - 5) < 2) {
        sub_140a82e20(v1); return;
    }
    return;
}

void sub_140a82e20(struct s_140a82e20_0 *a1)
{
    struct s_140a83a40_0 *v1;

    sub_140a82e50(a1);
    v1 = (struct s_140a83a40_0 *)sub_14518cf60(a1->f0x9c_32);
    if (v1 != NULL) {
        sub_140a83a40(v1); return;
    }
    return;
}

void sub_140a82e50(struct s_140a82e50_0 *a1)
{
    uint32_t v1, v6;
    struct s_140a82e50_32 *v2;
    struct s_140a82e50_33 *v3;
    uint8_t v4;
    int32_t v5, v9;
    void *v7, *v11;
    uint64_t v8;
    int64_t v10;
    struct s_144ec2da0_0 *v12;
    uint128_t v13, v14;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140a82e50_32 *)sub_1450572a0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140a82e50_33 *)sub_144da0df0(v1);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = (v3->f0x28_8 & 4) >> 2;
    }
    v5 = v2->f0xec_32;
    if (v5 < 1) {
        v6 = v1;
    } else {
        v7 = (void *)v2->f0xf0_64;
        if (v7 == NULL) {
            v6 = v1;
        } else {
            v8 = 0;
            v9 = v5;
            v10 = 1;
            for (;;) {
                if (v7 != NULL) {
                    if (v4 != 0 || *(uint8_t *)(v7 + v8 + 284) == 0) {
                        v11 = v7 + v8;
                        v12 = (struct s_144ec2da0_0 *)sub_144ec2d10(a1->f0x9c_32);
                        v13 = *(uint32_u *)&g_14abbef4c;
                        ((uint64_t (*)(FD_ANYARGS))sub_145334d30)(v12,   &v14);
                        sub_140a83150(v11, a1, v14, v13, 0, 1);
                        v9 = v2->f0xec_32;
                    }
                }
                if (v10 >= v9) break;
                v7 = (void *)v2->f0xf0_64;
                v8 = v8 + 288;
                v10 = v10 + 1;
            }
            v6 = a1->f0x9c_32;
        }
    }
    if ((uint8_t)sub_140a82f90(v6) != 0 && (v2->f0x10_8 & 8) == 0) {
        sub_145883d30(v2, 1); return;
    }
    return;
}

int8_t sub_140a82f90(uint32_t a1)
{
    struct s_140a82f90_32 *v1;
    struct s_140a82f90_33 *v2;
    int32_t v3;
    uint64_t v4, v5, v7, v8;
    struct s_140a82f90_34 *v6;

    v1 = (struct s_140a82f90_32 *)sub_14006e7f0(a1, 0x4f086e3);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140a82f90_33 *)sub_1450572a0(a1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0xec_32;
    if (v3 == 0) {
        return 0;
    }
    if (v3 < 1) {
        return ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | 1;
    }
    v4 = ((uint64_t)(uint32_t)v3 << 5) + ((uint64_t)(uint32_t)v3 << 8);
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v2->f0xf0_64 + v5 + 24);
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v7 = v6->f0x4_32;
        }
        v8 = sub_140a83020(*(uint64_u *)(v1->f0x10_64 + 8), v7);
        if ((uint8_t)v8 == 0) {
            return v8;
        }
        v5 = v5 + 288;
    } while (v4 != v5);
    return v8;
}

int8_t sub_140a83020(uint64_t a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    float v3;
    struct s_140a83020_32 *v4;
    uint8_t local_98[48];
    uint8_t local_68[24];
    uint8_t local_48[32];

    *(uint128_t *)local_98 = 0;
    *(uint32_u *)&local_98[16] = 0;
    *(uint128_u *)&local_98[24] = 0;
    *(uint64_u *)&local_98[40] = 0;
    sub_140178040(local_98, &g_14a020cb0, a1 & 0xfffffffffffffff0, a2);
    if (((void * (*)(FD_ANYARGS))sub_14502fdc0)(local_98, 176)   == 0) {
        return 0;
    }
    v1 = *(uint32_u *)sub_140252dd0(&g_149e48328, local_98);
    if (v1 != 0) {
        if (sub_144e258f0(*(uint64_u *)&local_98[24]) != 0) {
            sub_1450467e0(*(uint64_u *)&local_98[32], local_48);
            sub_14018fb70(local_48, local_68, *(uint64_u *)sub_14502fdc0(local_98), v1);
            if (*(uint64_u *)&local_68[8] != 0 && *(uint64_u *)&local_68[16] != 0) {
                v2 = sub_1452c8410(local_68);
                if ((uint8_t)v2 != 0) {
                    return 1;
                }
            }
        }
    }
    v3 = *(float_u *)sub_144fb42c0(&g_149e48310, local_98);
    if (v3 > 0.0f) {
        v4 = (struct s_140a83020_32 *)sub_14502fdc0(local_98);
        if (v4->f0x10_f32 >= v3) {
            return 1;
        }
    }
    return 0;
}

void sub_140a83150(struct s_140a83150_0 *a1, struct s_140a83150_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1, v5, v6, v7, v8, v9, v10, v11, v14, v15, v18, v19, v20, v21, v26, v67;
    struct s_140a83150_32 *v2;
    uint64_t v3, v22, v32, v58, v60;
    struct s_140a83150_33 *v4;
    void *v12, *v16;
    uint128_t v13, v17, v33, v35, v38, v39, v40, v41, v42, v43, v44, v45, v47, v49, v50, v63, v64;
    uint8_t v23, v24, v30, v37, v52, v53, v55, v62, v65;
    struct s_140a83930_0 *v25;
    float v27, v46, v48, v59, v61, v66;
    struct s_140a83150_35 *v28, *v57;
    struct s_140a83150_36 *v29;
    int32_t v31;
    struct s_140a83150_37 *v34;
    struct s_140a83150_46 *v36;
    struct s_140a83150_39 *v51;
    struct s_140a83150_40 *v54;
    struct s_140a83150_41 *v56;
    uint64_t local_e8;
    uint8_t local_dc[20];
    uint8_t local_c8[32];

    v1 = a2->f0x9c_32;
    v2 = (struct s_140a83150_32 *)sub_1450572a0(v1);
    v3 = sub_144fe37f0(v1);
    v4 = (struct s_140a83150_33 *)sub_144dd1230(v1);
    v5 = *(uint32_u *)(v3 + 48);
    if (v5 == 0) {
        return;
    }
    v6 = a5;
    v7 = v5 - 1;
    v8 = *(uint32_u *)(*(uint64_u *)&g_146d7a268 + 104);
    v9 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
    v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
    v11 = (v10 >> 16) ^ v10;
    v12 = *(ptr_u *)(v3 + 56);
    v13 = (uint8_t)v11 & 0x7f;
    v14 = v11 >> 7;
    for (;;) {
        v15 = v14 & v7;
        v16 = v12 + (uint64_t)v15 * 144;
        v17 = *(uint128_t *)v16;
        v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v18 != 0) {
            v19 = (uint16_t)v18;
            do {
                v20 = ctz32(v19);
                if (*(uint32_u *)(v16 + ((uint64_t)v20 << 3) + 16) != v8) goto continue_140a83257;
                v21 = (v15 << 4) | v20;
                if (v21 == -1) {
                    return;
                }
                v22 = *(uint64_u *)(*(uint64_u *)(v3 + 40) + ((uint64_t)*(uint32_u *)(v12 + (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v20 & 0xf) << 3) + 20) << 3));
                if (v22 == 0) {
                    return;
                }
                *(uint64_u *)&local_dc[4] = v22;
                if (v2 == NULL) {
                    v23 = 0;
                } else {
                    v23 = (v2->f0x10_8 & 4) >> 2;
                }
                *(ptr_u *)&local_c8[24] = v4;
                if (v4 == NULL) {
                    *(uint32_u *)&local_dc[16] = 0;
                } else {
                    *(uint32_u *)&local_dc[16] = ((uint64_t)v4 & 0xffffffffffffff00) | v4->f0x10_8;
                }
                v24 = a1->f0x94_8;
                v25 = (struct s_140a83930_0 *)sub_14006e7f0(v1, 0x4f086e3);
                if (v25 == NULL) {
                    v26 = v1;
                    v27 = 1.0f;
                } else {
                    v28 = (struct s_140a83150_35 *)a1->f0x18_64;
                    if (v28 == NULL) {
                        v26 = v1;
                        v27 = 1.0f;
                    } else {
                        v27 = as_f32((uint32_t)sub_140a83930(v25, v28->f0x4_32));
                        v26 = a2->f0x9c_32;
                    }
                }
                v29 = (struct s_140a83150_36 *)sub_144ebbf10(v26);
                local_e8 = (uint64_t)a2;
                if (v29 == NULL) {
                    v30 = 0;
                } else {
                    v31 = v29->f0x2c4_32;
                    if (v31 < 1) {
                        v30 = 0;
                    } else {
                        v3 = 0;
                        v32 = 1169;
                        do {
                            if (sub_145057230(v29, (uint32_t)v3) == (uint64_t)a1 && *(uint8_t *)(v29->f0x2c8_64 + v32) != 0) {
                                v30 = 1;
                                goto L_b24;
                            }
                            v3 = v3 + 1;
                            v32 = v32 + 1344;
                        } while ((uint64_t)v31 != v3);
                        v30 = 0;
                    }
                }
            L_b24:
                v33 = sub_14519bf00(a1->f0x34_32, a1->f0x70_32);
                v34 = (struct s_140a83150_37 *)local_e8;
                if (v24 == 0) {
                    if (v23 == 1 && a1->f0x10c_8 == 0) {
                        v35 = *(uint32_u *)(*(uint64_u *)&local_dc[4] + 216);
                        if ((uint8_t)sub_144fe33d0(v26) != 0) {
                            if ((v30 & ((uint8_t (*)(FD_ANYARGS))VCALL(v34, 144))(v34, 1)) == 1) {
                                if (a6 == 0) {
                                    sub_144e40a00(sub_144db7a10(*(uint32_u *)(local_e8 + 156)), local_c8);
                                } else {
                                    v36 = (struct s_140a83150_46 *)local_e8;
                                    v37 = v36->f0x30_8;
                                    if ((uint8_t)sub_144dd12a0(v37, v36->f0x9c_32, local_dc) == 0) {
                                        *(uint128_t *)local_c8 = 0;
                                    } else {
                                        *(uint128_t *)local_c8 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v37 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_dc << 4));
                                    }
                                }
                                v38 = *(uint128_t *)local_c8;
                                v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                                v42 = rsqrtps(v41);
                                v43 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v41) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v38), *(uint128_u *)(local_e8 + 96)), 0, 0, 1, 2, 7);
                                v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                                v45 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32), u128(0x3ecccccc3ecccccc, 0x3ecccccc3ecccccc), insert128(0x3f19999a, as_u32(f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)a3)), 0.6f, 0.39999998f)), 0, 32));
                                v46 = f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)) & 0x7fffffff), -0.39999998f, as_f32((uint32_t)v45)) * 0.125f;
                                v35 = v_select32x4(insert128(v45, (uint32_t)-(int32_t)(v46 < 0.05f), 0, 32), u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), insert128(0x3e800000, as_u32(f32_min_x86(0.25f, v46)), 0, 32));
                            }
                        }
                        v47 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v27), insert128(v35, as_u32(as_f32((uint32_t)v35) * v27), 0, 32), v35);
                        v48 = f32_fma(as_f32((uint32_t)a4), as_f32((uint32_t)v47), as_f32((uint32_t)v33));
                        v49 = ~insert128(v47, (uint32_t)-(int32_t)(v48 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v48)), 0, 32);
                        v50 = 0x3f800000;
                        goto L_b30;
                    }
                }
                v51 = (struct s_140a83150_39 *)sub_144db7a10(v26);
                v52 = v34->f0xfa_8;
                v53 = v52;
                if (((~(uint8_t)*(uint32_u *)&local_dc[16] | (v52 == 6)) & 1) == 0) {
                    if (!(v51->f0x45c_f32 > 0.0f)) {
                        v34 = (struct s_140a83150_37 *)local_e8;
                    } else {
                        v34 = (struct s_140a83150_37 *)local_e8;
                        if (*(float_u *)(*(uint64_u *)&local_c8[24] + 68) > 0.99f) {
                            v33 = 0;
                        }
                    }
                }
                v54 = (struct s_140a83150_40 *)sub_144db7b80(v26);
                if (v54 != NULL) {
                    v55 = v54->f0x70_f32 >= 1.0f;
                } else {
                    v55 = 0;
                }
                v56 = (struct s_140a83150_41 *)sub_14006e7f0(v26, 0x4f086e3);
                if (v56 != NULL) {
                    v57 = (struct s_140a83150_35 *)a1->f0x18_64;
                    if (v57 == NULL) {
                        v58 = 0;
                    } else {
                        v58 = sub_140a83020(*(uint64_u *)(v56->f0x10_64 + 8), v57->f0x4_32);
                        v53 = v34->f0xfa_8;
                    }
                } else {
                    v58 = 0;
                }
                if (v53 == 6) {
                    v59 = as_f32((uint32_t)a4) * *(float_u *)(*(uint64_u *)&local_dc[4] + 216);
                    v50 = 0;
                } else if (a1->f0x10c_8 == 1) {
                    v59 = as_f32((uint32_t)a4) * 6.0f;
                    v50 = 0;
                } else if (((uint8_t)v58 | (v24 ^ 1)) == 0) {
                    v59 = as_f32((uint32_t)a4) * 0.35f;
                    v50 = insert128(0x3f800000, as_u32(1.0f - a1->f0x84_f32), 0, 32);
                } else if ((v23 | (v55 ^ 1)) == 0) {
                    v60 = VCALL(v34, 144)(v34, 1);
                    v59 = as_f32((uint32_t)a4) * *(float_u *)(*(uint64_u *)&local_dc[4] + ((uint64_t)((uint8_t)v60 ^ 1) << 2) + 292);
                    v50 = 0;
                } else {
                    v59 = as_f32((uint32_t)a4) * *(float_u *)(*(uint64_u *)&local_dc[4] + 224);
                    v50 = 0;
                }
                v61 = as_f32((uint32_t)v33) - v59;
                v49 = ~insert128(v33, (uint32_t)-(int32_t)(v61 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v61)), 0, 32);
                if (a6 == 0) {
                    sub_144e40a00(v51, local_c8);
                } else {
                    v62 = v34->f0x30_8;
                    if ((uint8_t)sub_144dd12a0(v62, v34->f0x9c_32, local_dc) == 0) {
                        *(uint128_t *)local_c8 = 0;
                    } else {
                        *(uint128_t *)local_c8 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v62 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_dc << 4));
                    }
                }
                v63 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)((void *)v34 + 96), *(uint128_u *)local_c8), 0, 0, 1, 2, 7);
                v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                if (-2.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7)))) {
                    v65 = v34->f0xfa_8;
                    if (v65 != 6) {
                        if (as_f32((uint32_t)v49) > 0.0f && a1->f0x10c_8 == 0) {
                            if ((uint8_t)(v65 - 5) <= 1) {
                                if ((uint8_t)sub_1403dda10(local_e8) != 0) goto L_b30;
                            }
                            if (0.5f > as_f32((uint32_t)v49)) {
                                v49 = insert128(a4, as_u32(f32_min_x86(f32_fma(as_f32((uint32_t)a4) * 20.0f, *(float_u *)(*(uint64_u *)&local_dc[4] + 224), as_f32((uint32_t)v49)), 0.5f)), 0, 32);
                            }
                        }
                    }
                }
            L_b30:
                v66 = a1->f0x110_f32;
                if (v66 >= as_f32((uint32_t)v49)) {
                    if (a1->f0x10c_8 == 1) {
                        a1->f0x10c_8 = 0;
                        a1->f0x110_32 = 0x3f800000;
                        v49 = (uint128_t)as_u32(v66);
                    }
                }
                if (a1->f0x11c_8 != 1) {
                    a1->f0x30_32 = (uint32_t)a3 & 0x7fffffff;
                    a1->f0x34_f32 = as_f32((uint32_t)v49) * a1->f0x70_f32;
                    return;
                }
                a1->f0x30_32 = a3;
                sub_145335320(a1, insert128(v49, as_u32(as_f32((uint32_t)v49) - as_f32((uint32_t)sub_14519bf00(a1->f0x34_32, a1->f0x70_32))), 0, 32), v50, a4, v6);
                return;
            continue_140a83257:
                v67 = (v19 - 1) & v19;
                v19 = v67;
            } while (v19 != 0);
        }
        if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
        v14 = v15 + 1;
    }
    return;
}

float sub_140a83930(struct s_140a83930_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    float v3, v4, v5;
    uint8_t local_78[48];

    if ((uint8_t)sub_140a83020(*(uint64_u *)(a1->f0x10_64 + 8), a2) != 0) {
        v1 = 0;
    } else {
        v2 = *(uint64_u *)(a1->f0x10_64 + 8);
        *(uint128_t *)local_78 = 0;
        *(uint32_u *)&local_78[16] = 0;
        *(uint128_u *)&local_78[24] = 0;
        *(uint64_u *)&local_78[40] = 0;
        sub_140178040(local_78, &g_14a020cb0, v2 & 0xfffffffffffffff0, a2);
        if (((void * (*)(FD_ANYARGS))sub_14502fdc0)(local_78, 176)   == 0) {
            v1 = 0x3f800000;
        } else {
            v3 = *(float_u *)sub_144fb42c0(&g_149e48318, local_78);
            if (!(v3 > 0.0f)) {
                v1 = 0x3f800000;
            } else {
                v4 = *(float_u *)(sub_14502fdc0(local_78) + 16) / v3;
                v5 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32)));
                v1 = as_u32(f32_fma(-v5, *(float_u *)sub_144fb42c0(&g_149e48320, local_78), 1.0f));
            }
        }
    }
    return as_f32(v1);
}

void sub_140a83a40(struct s_140a83a40_0 *a1)
{
    uint64_t v1;
    struct s_140a83a40_32 *v2;
    struct s_140a83a40_33 *v3;
    uint32_t v4, v6, v7, v9, v11, v12;
    struct s_140a83a40_35 *v5;
    void *v8, *v13;
    struct s_140a83a40_34 *v10;

    v1 = a1->f0x8_64;
    v2 = (struct s_140a83a40_32 *)sub_144eb3780(*(uint32_u *)((v1 & 0xfffffffffffffff0) + 156));
    if (v2->f0x108_32 != 0) {
        return;
    }
    v3 = (struct s_140a83a40_33 *)sub_144eb37f0((void *)v2 + 64);
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e23920(v3->f0x9c_32) != 0) {
        return;
    }
    v4 = a1->f0x50_32;
    if (v4 != 0x1ffff) {
        v5 = *(ptr_u *)&g_14abbe2e8;
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
            v8 = (void *)v5->f0x0_64;
            if (v8 != NULL) {
                sub_140a83b70(v1, 2, *(uint32_u *)(v8 + v6 * v5->f0x8_32 + 156));
            }
        }
    }
    v9 = a1->f0x54_32;
    if (v9 == 0x1ffff) {
        return;
    }
    v10 = *(ptr_u *)&g_14abbe2e8;
    v11 = v9 & 0x1ffff;
    v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
    if ((~v12 & v10->f0x30_32) == 0 && (v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
        v13 = (void *)v10->f0x0_64;
        if (v13 != NULL) {
            sub_140a83b70(a1->f0x8_64, 3, *(uint32_u *)(v13 + v11 * v10->f0x8_32 + 156)); return;
        }
    }
    return;
}

void sub_140a83b70(uint64_t a1, uint32_t a2, uint32_t a3)
{
    struct s_140a83b70_33 *v1;
    uint64_t v2;
    uint8_t local_38[18];

    v1 = *(ptr_u *)(sub_1453c0100(a3) + 24);
    if ((uint8_t)sub_140a83c00(a1 & 0xfffffffffffffff0, a2) != 0) {
        if (v1->f0x70_8 == 0) {
            return;
        }
        if (!(v1->f0xa0_f32 >= v1->f0xa8_f32)) {
            return;
        }
        *(uint128_t *)local_38 = 0;
        *(uint16_u *)&local_38[16] = 0;
        v2 = (uint64_t)local_38;
    } else {
        *(uint64_u *)local_38 = 0;
        *(uint64_u *)&local_38[8] = 0x40e0000040e00000;
        *(uint8_t *)&local_38[16] = 3;
        v2 = (uint64_t)local_38;
    }
    sub_140a83ca0(v1, 0, v2, 0.0);
    return;
}

int32_t sub_140a83c00(struct s_140a83c00_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    void *v1;
    uint64_t v2, v7;
    uint32_t v3, v5;
    struct s_140a83c00_32 *v4;
    struct s_140a83c00_33 *v6;

    v1 = (void *)(sub_144eb3780(a1->f0x9c_32) + 64);
    v2 = sub_144db6390(v1, a2);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 != 0) {
        return v3;
    }
    v4 = (struct s_140a83c00_32 *)sub_14503f300(v1, a2);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x9c_32;
    v6 = (struct s_140a83c00_33 *)sub_144dd7540(v5);
    if (v6 != NULL && v6->f0x898_64 == (uint64_t)a1) {
        v7 = sub_144da10f0(v5);
        if (v7 != 0) {
            if ((uint32_t)sub_144e92640(v7 + 288, 86) != -1) {
                return v3;
            }
        }
        if (sub_144de6230(v5) == (uint64_t)a1) {
            return v3;
        }
    }
    return 0;
}
