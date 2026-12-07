#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141348410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d440.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dea0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/network/network_141817330.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/physics/physics_14525f2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e3580.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"

int32_t sub_141348410(struct s_141348410_0 *a1)
{
    if (__builtin_expect(!!((a1->f0x12e8_8 & 1) == 0), 0)) {
        return 0;
    }
    a1->f0x1325_8 = 1;
    return sub_141348430(a1);
}

int32_t sub_141348430(struct s_141348430_0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v3, v9, v12, v17, v19, v20, v24, v26, v29, v34, v36, v57;
    uint64_t v2, v10, v22, v30, v32, v35, v39, v51, v53, v54, v55, v56, v67;
    struct s_1452dfd90_0 *v4;
    float v5, v15, v16, v44, v45, v49;
    struct s_141348430_38 *v6;
    uint128_t v7, v8, v33, v40, v41, v42, v43, v46, v47, v48;
    struct s_1450a0e20_0 *v11, *v13, *v14, *v50, *v52, *v60, *v62, *v63;
    struct s_141348430_32 *v18;
    void *v21, *v23, *v58, *v59, *v61, *v64;
    struct s_141348430_33 *v25;
    struct s_141348430_34 *v27;
    struct s_141348430_35 *v28;
    uint8_t v31, v66;
    struct s_141348430_36 *v37;
    struct s_14041e210_0 *v38;
    struct s_141817330_1 *v65, *v68;
    uint32_t local_170;
    uint8_t local_16c[4];
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint32_t local_14c;
    uint8_t local_148[8];
    uint8_t local_140[8];
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[8];
    uint64_t local_120;
    uint8_t local_114[4];
    uint64_t local_110;
    uint8_t local_108[32];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    sub_140004b40(&g_1499fd148);
    if (__builtin_expect(!!(a1->f0x12dc_8 == 1), 1)) {
        if (a1->f0x1325_8 == 0) {
            v1 = a1->f0x12d0_32;
            if (v1 != 0) {
                v2 = sub_144dc06c0(v1);
                v3 = (rdi & 0xffffffffffffff00) | 1;
                if ((uint32_t)v2 <= 999) {
                    sub_144d9dab0(&g_1499fd148);
                    return v3;
                }
            }
        }
        a1->f0x1325_8 = 0;
        a1->f0x12d0_32 = *(uint32_u *)&g_14abbef40;
        sub_141348d50(a1);
        if (__builtin_expect(!!(a1->f0x1280_64 != 0), 0)) {
            sub_140004b40(&g_14abbf350);
            v4 = (struct s_1452dfd90_0 *)a1->f0x1280_64;
            if (__builtin_expect(!!(v4 != NULL), 0)) {
                sub_1452dfd90(v4, (void *)a1 + 4736);
            }
            a1->f0x1280_64 = 0;
            sub_144d9dab0(&g_14abbf350);
        }
        v5 = a1->f0x12d4_f32;
        local_158 = (uint64_t)&a1->f0x1280_64;
        if (__builtin_expect(!!(v5 == 3.4028235e38f), 0)) {
            v6 = (struct s_141348430_38 *)sub_144f3a220(a1->f0xe80_32);
            if (v6 != NULL) {
                v7 = sub_1451e9e50(v6->f0xf8_16, -1.0f, 1.0f, 0xbf254f15);
                a1->f0x12d4_32 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) == 0.0f), 0, 32) & 0x3f800000);
            }
        }
        a1->f0x12d8_32 = 0;
        *(ptr_u *)&local_108[24] = (void *)a1 + 32;
        sub_141348cf0(a1, &local_b8);
        v8 = local_b8;
        local_138 = 0;
        *(uint64_u *)local_128 = 0;
        local_120 = 0;
        local_130 = 0;
        *(uint64_u *)local_140 = 0;
        local_14c = 0;
        *(uint64_u *)local_148 = 0;
        *(uint32_u *)local_16c = 0;
        local_160 = (uint64_t)&a1->f0x1288_64;
        v9 = movemask32x4(v_fcmp_oeq32x4(v8, 0));
        *(uint32_u *)local_114 = ((uint64_t)v9 & 0xffffffffffffff00) | ((uint8_t)v9 & 7);
        v10 = 64;
        v11 = NULL;
        v12 = 0;
        v13 = NULL;
        v14 = NULL;
        v15 = 0.0f;
        v16 = 3.4028235e38f;
        do {
            v17 = *(uint32_u *)((void *)a1 + v10);
            if (v17 == 0x1ffff) goto continue_b10;
            v19 = v17 & 0x1ffff;
            v18 = *(ptr_u *)&g_14abb6918;
            v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
            if ((~v20 & v18->f0x30_32) != 0) goto continue_b10;
            if ((v20 & 0x7fe0000) != (v17 & 0xfffe0000)) goto continue_b10;
            v21 = (void *)v18->f0x0_64;
            if (v21 == NULL) goto continue_b10;
            v22 = v19 * v18->f0x8_32;
            local_168 = (uint64_t)v11;
            v11 = v21 + v22;
            v23 = (void *)v11 + 156;
            v24 = *(uint32_u *)v23;
            if (__builtin_expect(!!((uint8_t)sub_144db7b20(v24) != 0), 0)) {
                v11 = (struct s_1450a0e20_0 *)local_168;
            } else if ((uint8_t)sub_144eb1320(v24) != 0) {
                v11 = (struct s_1450a0e20_0 *)local_168;
            } else {
                if (a1->f0x12dd_8 == 0) {
                    v25 = (struct s_141348430_33 *)sub_144dd7540(v24);
                    if (__builtin_expect(!!(v25 != NULL), 0)) {
                        local_14c = local_14c + ((v25->f0x898_64 != 0) & (v25->f0x10_8 >> 5));
                    }
                }
                v26 = v12 + 1;
                v27 = (struct s_141348430_34 *)sub_144da10f0(v24);
                if (__builtin_expect(!!(v27 != NULL), 0)) {
                    v28 = (struct s_141348430_35 *)sub_1452e3580(v27->f0x650_64);
                    if (v28 != NULL) {
                        v29 = (int32_t)(v28->f0xd0_32 << 7) >> 25;
                        if (v29 <= 43 && ((uint64_t)0x8000000000f >> ((uint64_t)v29 & 0x3f)) & 1) {
                            v30 = local_120;
                            v31 = a1->f0x1288_64 == (uint64_t)v11;
                            a1->f0x12d8_32 = a1->f0x12d8_32 + 1;
                            local_120 = (v30 & 0xffffffffffffff00) | ((uint8_t)v30 | v31);
                            *(uint64_u *)local_148 = ((uint64_t)v29 & 0xffffffffffffff00) | 1;
                            v12 = v26;
                            v11 = (struct s_1450a0e20_0 *)local_168;
                            goto continue_b10;
                        }
                        v32 = sub_14041e240(v28->f0x328_32);
                        local_170 = v26;
                        if (__builtin_expect(!!(v32 == 0), 0)) {
                            sub_144fa06a0((void *)v28 + 768, local_108);
                        } else {
                            local_c8 = *(uint128_t *)(v32 + 112);
                            sub_144dc3790(&local_c8, local_108);
                        }
                        v33 = *(uint128_t *)local_108;
                        v34 = movemask32x4(v_fcmp_oeq32x4(v33, 0));
                        if ((~(uint8_t)v34 & 7) != 0) {
                            if ((*(uint8_t *)local_16c & 1) == 0) {
                                v35 = v28->f0x10_64;
                                if (__builtin_expect(!!(v35 == 0), 0)) {
                                    v36 = ((uint64_t)v34 & 0xffffffffffffff00) | 1;
                                } else {
                                    v37 = (struct s_141348430_36 *)sub_14525f2c0(v28, v35);
                                    v36 = (v37->f0xf8_32 >> 8) & 1 ? (uint32_t)(uint8_t)*(uint32_u *)local_16c : 1;
                                }
                                *(uint32_u *)local_16c = v36;
                            }
                            v38 = (struct s_14041e210_0 *)v28->f0x10_64;
                            if ((uint8_t)sub_14041e210(v38) == 0) {
                                if (v38 != NULL) {
                                    if ((*(uint8_t *)(sub_14525f2c0(v28, v38) + 254) & 4) != 0) {
                                        a1->f0x12d8_32 = a1->f0x12d8_32 + 1;
                                        if (local_168 == 0 && (*(uint8_t *)local_140 & 1) == 0 && (*(uint8_t *)local_148 & 1) == 0 && (*(uint8_t *)local_16c & 1) == 0) {
                                            v12 = local_170;
                                            if (__builtin_expect(!!(a1->f0x12dd_8 == 0 && (int8_t)v28->f0xa2a_8 >= 0), 1)) {
                                                v39 = sub_141348fa0(v28->f0x7f0_32, v28->f0xa30_64);
                                                local_110 = v39;
                                                if (v39 != 0) goto continue_b10;
                                                sub_141348ff0(*(uint32_u *)v23, &local_110);
                                                if (local_110 != 0) goto continue_b10;
                                            }
                                            v40 = *(uint128_t *)((void *)v11 + 112);
                                            local_d8 = v40;
                                            sub_144dc3790(&local_d8, local_108);
                                            v41 = v_fsub32x4(*(uint128_t *)local_108, v33);
                                            v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                                            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                                            v44 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)));
                                            v45 = f32_max_x86(v44, v15);
                                            v14 = v44 > v15 ? v11 : v14;
                                            if (*(uint8_t *)local_114 == 7) {
                                                v11 = NULL;
                                                v15 = v45;
                                                goto continue_b10;
                                            }
                                            local_e8 = v40;
                                            sub_144dc3790(&local_e8, local_108);
                                            v46 = v_fsub32x4(*(uint128_t *)local_108, v8);
                                            v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                                            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                                            v49 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)));
                                            v13 = v16 > v49 ? v11 : v13;
                                            v16 = f32_min_x86(v49, v16);
                                            v11 = NULL;
                                            v15 = v45;
                                            goto continue_b10;
                                        }
                                        v50 = (struct s_1450a0e20_0 *)local_130;
                                        local_130 = v50 == NULL ? (uint64_t)v11 : (uint64_t)v50;
                                    }
                                }
                            }
                        }
                        v12 = local_170;
                        v11 = (struct s_1450a0e20_0 *)local_168;
                        goto continue_b10;
                    }
                }
                v51 = sub_1450a0e20(v11, 0);
                v52 = (struct s_1450a0e20_0 *)local_168;
                if (__builtin_expect(!!((uint8_t)v51 == 0), 0)) {
                    if ((uint8_t)sub_144f474a0(*(uint32_u *)v23, 0) == 0) {
                        v53 = sub_144f3a220(a1->f0xe80_32);
                        v54 = *(uint64_u *)local_128;
                        a1->f0x12d8_32 = a1->f0x12d8_32 + 1;
                        *(uint64_u *)local_128 = (v54 & 0xffffffffffffff00) | ((uint8_t)v54 | (v53 == (uint64_t)v11));
                        *(uint64_u *)local_140 = (v53 & 0xffffffffffffff00) | 1;
                        v11 = v52;
                        v12 = v26;
                        goto continue_b10;
                    }
                }
                v55 = sub_144f3a220(a1->f0xe80_32);
                v56 = local_138;
                local_138 = (v56 & 0xffffffffffffff00) | ((uint8_t)v56 | (v55 == (uint64_t)v11));
                v11 = v52;
                v12 = v26;
            }
        continue_b10:
            v10 = v10 + 192;
        } while (v10 != 3904);
        v57 = local_14c;
        if (__builtin_expect(!!((~(uint8_t)*(uint64_u *)local_140 & (v57 != 0) & (v57 == v12)) != 0), 1)) {
            a1->f0x12dd_8 = 1;
        }
        if (((uint8_t)local_120 & *(uint8_t *)local_148 & 1) != 0) {
            v58 = (void *)local_160;
            v59 = (void *)local_158;
            v60 = *(ptr_u *)v58;
            v61 = v59;
            sub_145302dc0(v59, v60);
        } else if ((*(uint8_t *)local_140 & 1) != 0 || (((uint8_t)*(uint64_u *)local_148 | *(uint8_t *)local_16c) & 1) != 0) {
            v62 = (struct s_1450a0e20_0 *)sub_144f3a220(a1->f0xe80_32);
            v63 = (struct s_1450a0e20_0 *)local_130;
            if (v63 == NULL || v62 == v63 || (((uint8_t)local_138 | *(uint8_t *)local_128) & 1) == 0) {
                v61 = (void *)local_158;
                sub_145302dc0(v61, v62);
                v58 = (void *)local_160;
            } else {
                v61 = (void *)local_158;
                sub_145302dc0(v61, v63);
                v58 = (void *)local_160;
            }
        } else if (v11 != NULL) {
            v61 = (void *)local_158;
            sub_145302dc0(v61, v11);
            v58 = (void *)local_160;
        } else {
            v61 = (void *)local_158;
            v58 = (void *)local_160;
            if (v13 != NULL) {
                v64 = v61;
                sub_145302dc0(v61, v13);
                v61 = v64;
            }
        }
        v65 = *(ptr_u *)v61;
        if (v65 == NULL) {
            if (v14 == NULL) {
                v66 = 0;
            } else {
                sub_145302dc0(v61, v14);
                sub_141348d50(a1);
                v67 = sub_145311e80((void *)a1 + 4752);
                v66 = v67;
                if (__builtin_expect(!!((uint8_t)v67 == 0), 0)) {
                    if (__builtin_expect(!!(*(uint64_u *)v61 == 0), 0)) {
                        v66 = 0;
                        goto L_b73;
                    }
                    sub_140004b40(&g_14abbf350);
                    v68 = *(ptr_u *)v61;
                    if (v68 != NULL) {
                        sub_1452dfd90(v68, v61);
                    }
                    *(uint64_u *)v61 = 0;
                    sub_144d9dab0(&g_14abbf350);
                }
                v65 = *(ptr_u *)v61;
                if (v65 != NULL) goto L_b58;
            }
        L_b73:
            sub_145302dc0(v61, *(uint64_u *)v58);
            v65 = *(ptr_u *)v61;
            if (v65 == NULL) {
                v3 = ((uint64_t)v61 & 0xffffffffffffff00) | a1->f0x12dc_8;
                sub_144d9dab0(&g_1499fd148);
                return v3;
            }
        } else {
            v66 = 0;
        }
    L_b58:
        if ((uint64_t)v65 != *(uint64_u *)v58) {
            sub_145302dc0(v58, v65);
            v65 = *(ptr_u *)v61;
        }
        if ((uint64_t)v65 != sub_144f3a220(a1->f0xe80_32)) {
            sub_141817330(*(uint64_u *)&local_108[24], v65, 0, 1);
        }
        if (v66 != 0) {
            v3 = ((uint64_t)v61 & 0xffffffffffffff00) | a1->f0x12dc_8;
            sub_144d9dab0(&g_1499fd148);
            return v3;
        }
        sub_141348d50(a1);
        v3 = ((uint64_t)v61 & 0xffffffffffffff00) | a1->f0x12dc_8;
        sub_144d9dab0(&g_1499fd148);
        return v3;
    }
    v3 = 0;
    sub_144d9dab0(&g_1499fd148);
    return v3;
}

uint64_t sub_141348cf0(void *a1, void *a2)
{
    void *v1;

    sub_140004b40(&g_1499fd148);
    v1 = a1 + 4752;
    if (__builtin_expect(!!((uint8_t)sub_145311e80(v1) == 0), 0)) {
        *(uint128_t *)a2 = 0;
    } else {
        sub_144fa06a0(v1, a2);
    }
    return sub_144d9dab0(&g_1499fd148);
}

void sub_141348d50(struct s_141348d50_0 *a1)
{
    struct s_141348d50_32 *v1;
    void *v2, *v10, *v14;
    uint32_t v3, v5, v9;
    struct s_141348d50_33 *v4;
    uint8_t v6;
    struct s_141348d50_34 *v7;
    struct s_144f3ea40_0 *v8;
    uint128_t v11, v15, v20;
    uint64_t v12, v13;
    struct s_145224ba0_1 *v16;
    struct s_141348d50_35 *v17;
    struct s_141348d50_36 *v18;
    int32_t v19;
    uint64_t local_70;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[24];

    sub_140004b40(&g_1499fd148);
    v1 = (struct s_141348d50_32 *)a1->f0x1280_64;
    if (v1 == NULL) {
        sub_144d9dab0(&g_1499fd148); return;
    }
    v2 = (void *)a1 + 4752;
    if ((a1->f0x12a0_8 & 0x7f) == 0) {
        sub_145224ba0(v2, 0, 0);
        v1 = (struct s_141348d50_32 *)a1->f0x1280_64;
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_141348d50_33 *)sub_144da10f0(v3);
    if (v4 == NULL) {
        v5 = v3;
        v6 = 1;
        v7 = NULL;
    } else {
        v8 = (struct s_144f3ea40_0 *)v4->f0x650_64;
        v7 = (struct s_141348d50_34 *)sub_1452e3580(v8);
        if (v7 == NULL) {
            v5 = v3;
            v6 = 1;
            v7 = NULL;
        } else {
            v9 = (int32_t)(v7->f0xd0_32 << 7) >> 25;
            if (v9 == 21 || v9 == 19) {
                v10 = (void *)v7 + 1248;
                if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v10)) & 7) != 0), 0)) {
                    v11 = *(uint128_t *)v10;
                    v12 = (uint64_t)local_48;
                    *(uint128_t *)v12 = v11;
                    sub_145338810(v2, v12);
                    sub_144d9dab0(&g_1499fd148); return;
                }
            }
            v13 = sub_144f3ea40(v8, 208);
            if (__builtin_expect(!!(v13 != 0), 0)) {
                v14 = (void *)(v13 + 368);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v14)) & 7) != 0) {
                    v15 = *(uint128_t *)v14;
                    v12 = (uint64_t)local_58;
                    *(uint128_t *)v12 = v15;
                    sub_145338810(v2, v12);
                    sub_144d9dab0(&g_1499fd148); return;
                }
            }
            if (a1->f0x12dd_8 != 0 || (int8_t)v7->f0xa2a_8 < 0) {
                v5 = v3;
            } else {
                v16 = (struct s_145224ba0_1 *)sub_141348fa0(v7->f0x7f0_32, v7->f0xa30_64);
                local_70 = (uint64_t)v16;
                if (__builtin_expect(!!(v16 != NULL), 0)) {
                    sub_145224ba0(v2, v16, 0);
                    sub_144d9dab0(&g_1499fd148); return;
                }
                sub_141348ff0(v3, &local_70);
                v16 = (struct s_145224ba0_1 *)local_70;
                if (__builtin_expect(!!(v16 != NULL), 0)) {
                    sub_145224ba0(v2, v16, 0);
                    sub_144d9dab0(&g_1499fd148); return;
                }
                v5 = v1->f0x9c_32;
            }
            v6 = 0;
        }
    }
    v17 = (struct s_141348d50_35 *)sub_144dd79f0(v5);
    if (__builtin_expect(!!(v17 == NULL), 0)) {
        sub_144d9dab0(&g_1499fd148); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1405a6740(v17) == 0), 1)) {
        sub_144d9dab0(&g_1499fd148); return;
    }
    if (v6 == 0) {
        if (sub_141348fa0(v7->f0x7f0_32, v7->f0xa30_64) != 0) {
            sub_144d9dab0(&g_1499fd148); return;
        }
    }
    if ((uint8_t)sub_141348ff0(*(uint32_u *)(a1->f0x1280_64 + 156), &local_70) != 0) {
        sub_144d9dab0(&g_1499fd148); return;
    }
    v18 = (struct s_141348d50_36 *)v17->f0x13b0_64;
    if (v18 != NULL && (v18->f0x2031_8 & 0x40) != 0) {
        v19 = v18->f0x14_32;
        if (v19 >= 1) {
            v20 = *(uint128_t *)((void *)v18 + ((int64_t)v19 << 6) - 32);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v20, 0)) & 7) != 0) {
                local_68 = v20;
                v12 = (uint64_t)&local_68;
                sub_145338810(v2, v12);
            }
        }
    }
    sub_144d9dab0(&g_1499fd148); return;
}

void *sub_141348fa0(uint32_t a1, uint32_t a2)
{
    struct s_141348fa0_32 *v1;
    uint32_t v2, v3;

    if (__builtin_expect(!!(((a1 == 0x1ffff) | !((a2 >> 18) & 1)) == 0), 0)) {
        v1 = *(ptr_u *)&g_14abbe8c8;
        v2 = a1 & 0x1ffff;
        v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
        if ((~v3 & v1->f0x30_32) == 0 && (v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
            return (void *)(v2 * v1->f0x8_32 + v1->f0x0_64);
        }
    }
    return NULL;
}

int32_t sub_141348ff0(uint32_t a1, void *a2)
{
    struct s_141348ff0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_141348ff0_33 *v4;
    struct s_141348ff0_34 *v5;

    v1 = (struct s_141348ff0_32 *)sub_144dd7540(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint8_t)sub_14501bf10(v1) != 0) {
            if ((v1->f0x10_8 & 0x20) == 0) {
                v2 = 0;
                v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                *(uint64_u *)a2 = v2;
                return v3;
            }
            v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            v2 = v1->f0x898_64;
            *(uint64_u *)a2 = v2;
            return v3;
        }
    }
    v4 = (struct s_141348ff0_33 *)sub_144da10f0(a1);
    if (v4 != NULL) {
        v5 = (struct s_141348ff0_34 *)sub_144f3ea40(v4->f0x650_64, 157);
        if (__builtin_expect(!!(v5 != NULL && v5->f0x170_32 == 9), 0)) {
            v2 = sub_1411d14d0(v5->f0x140_32);
            v1 = (struct s_141348ff0_32 *)__clobbered_rcx;
            v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            *(uint64_u *)a2 = v2;
            return v3;
        }
    }
    v2 = 0;
    v3 = 0;
    *(uint64_u *)a2 = v2;
    return v3;
}
