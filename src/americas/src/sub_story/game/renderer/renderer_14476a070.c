#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14476a070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_140094f60.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/physics/physics_14010e720.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/script/script_140196dd0.h"
#include "americas/src/sub_story/game/stats/stats_14026d370.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/physics/physics_14077edd0.h"
#include "americas/src/sub_story/game/audio/audio_144f264e0.h"
#include "americas/src/sub_story/game/scene/scene_145022fb0.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/network/network_14522fbe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453696c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_14476a070(struct s_140094f60_0 *a1, struct s_14476a070_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    uint64_t rdi;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v21;
    void *v17, *v18, *v19;
    uint32_t v20;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint128_t *)((void *)a1 + 32);
    v2 = *(uint128_t *)(a3 + 16);
    v3 = *(uint128_t *)(a3 + 32);
    v4 = v_fmul32x4(v_fadd32x4(v1, *(uint128_u *)((void *)a1 + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v5 = *(uint128_t *)a3;
    v6 = v_fsub32x4(v1, v4);
    v7 = (uint32_t)v6;
    v8 = v_fmuladd32x4(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v6, v6, 1, 1, 5, 5), v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
    v9 = (uint32_t)v4;
    v10 = *(uint128_t *)a4;
    v11 = *(uint128_t *)a6;
    v12 = v_fmuladd32x4(v3, v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fmuladd32x4(v2, v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fmuladd32x4(v5, v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(a3 + 48))));
    v14 = *(uint128_t *)a7;
    v13 = *(uint128_t *)a5;
    v15 = v_fcmp_ole32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v10, v11), v_fmin_x86_32x4(v13, v14)), v_fadd32x4(v12, v8)) & v_fcmp_ole32x4(v_fsub32x4(v12, v8), v_fmax_x86_32x4(v_fmax_x86_32x4(v10, v11), v_fmax_x86_32x4(v13, v14)));
    v16 = (uint32_t)v15;
    if ((v_shuffle32x4(v16, v16, 0, 0, 0, 0) & v_shuffle32x4(v15, v15, 1, 1, 5, 5) & v_shuffle32x4(v15, v15, 2, 2, 6, 6)) == 0) {
        return 0;
    }
    v17 = (void *)a11;
    v18 = (void *)a10;
    v19 = (void *)a9;
    local_98 = v10;
    local_88 = *(uint128_t *)a8;
    local_a8 = v11;
    local_b8 = v13;
    local_c8 = v14;
    if ((uint8_t)sub_144f264e0(a1, &local_88, a3, &local_98, &local_a8, &local_b8, &local_c8, v19, v18, v17, 0) == 0) {
        return 0;
    }
    v20 = (rdi & 0xffffffffffffff00) | 1;
    if (a2 == NULL || (a2->f0x3_8 & 7) != 0) {
        return v20;
    }
    local_e8 = *(uint128_t *)v18;
    v21 = *(uint128_t *)v19;
    local_d8 = v21;
    if (__builtin_expect(!!((uint8_t)sub_14522fbe0(a2, a1, a3, &local_d8, &local_e8) == 0), 1)) {
        return v20;
    }
    *(uint64_u *)v17 = 0x3f8000003f800000;
    *(uint64_u *)(v17 + 8) = 0x3f8000003f800000;
    return 0;
}

int32_t sub_14476a2c0(void *a1, uint64_t a2)
{
    uint64_t rsi;
    uint32_t v1, v6, v42, v46;
    uint64_t v2, v11, v12, v14, v16, v29, v32, v36, v38, v39, v41, v45, v47, v49, v50, v53, v54;
    void *v3, *v4, *v7, *v10, *v17, *v28, *v33, *v40, *v56;
    struct s_14476a2c0_34 *v5;
    struct s_14476a2c0_35 *v8;
    struct s_14476a2c0_36 *v9;
    struct s_14476a2c0_39 *v13, *v30;
    uint8_t v15, v20, v26, v43, v51;
    struct s_14476a2c0_37 *v18, *v37, *v48;
    struct s_14476a2c0_44 *v19;
    struct s_14476a2c0_43 *v21;
    struct s_14476a2c0_45 *v22;
    uint16_t v23, v25, v27, v34, v44;
    struct s_14476a2c0_46 *v24;
    struct s_14476a2c0_40 *v31;
    struct s_14476a2c0_49 *v35;
    struct s_14476a2c0_54 *v52;
    struct s_14476a2c0_56 *v55;
    struct s_14476a2c0_57 *v57;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = (uint32_t)(uint16_t)a2 << 4;
    v3 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v4 = v3 + v2;
    if (__builtin_expect(!!(*(uint16_u *)(v4 + 8) != (uint16_t)(a2 >> 16)), 0)) {
        return v1;
    }
    v5 = *(ptr_u *)v4;
    if (v5 == NULL) {
        return v1;
    }
    v6 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v6 != 0), 1)) {
        v7 = v3 + ((uint32_t)(uint16_t)v6 << 4);
        if (*(uint16_u *)(v7 + 8) != (uint16_t)(v6 >> 16)) {
            return 0;
        }
        v8 = *(ptr_u *)v7;
        if (v8 == NULL) {
            return 0;
        }
        local_70 = (uint64_t)a1;
        if ((void *)v5 != v8) {
            if (v8->f0x38_64 == 0) {
                return v1;
            }
            v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            local_68 = a2;
            if (v9->f0x8_8 == 0) {
                sub_1455db994();
                v10 = (void *)*(uint64_t __seg_gs *)0x58;
                v11 = *(uint64_u *)v10 + 4840;
                if (*(uint8_t *)(*(uint64_u *)(v10 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
            }
            if (*(uint16_u *)v11 == 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                if (*(uint16_u *)v12 == 0) {
                    sub_1400716e0(&g_14a95deb8);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint16_u *)v12 = *(uint16_u *)v12 + 1;
                v13 = (struct s_14476a2c0_39 *)v8->f0x38_64;
                if (v13 == NULL) {
                    v14 = 0xffffffff;
                    v15 = 0;
                    goto L_b35;
                }
                local_50 = (uint64_t)v13;
                v16 = v13->f0xa8_64;
                v17 = (void *)*(uint64_t __seg_gs *)0x58;
                local_60 = v11;
                local_48 = v16;
                v18 = *(ptr_u *)v17;
                local_58 = (uint64_t)&v18->f0x12ea_16;
                v19 = *(ptr_u *)(v17 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v20 = v19->f0x8_8;
                v14 = 0;
                v21 = (void *)v18 + 4848;
                for (;;) {
                    if (v20 == 0) {
                        sub_1455db994();
                        v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v20 = v22->f0x8_8;
                    }
                    v23 = v18->f0x12ea_16;
                    if (v14 >= v23) break;
                    if (v20 == 0) {
                        sub_1455db994();
                        v24 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v20 = v24->f0x8_8;
                    }
                    if (v21->f0x0_64 == v16) {
                        v21->f0x8_16 = v21->f0x8_16 + 1;
                        goto L_b15;
                    }
                    v14 = v14 + 1;
                    v21 = (void *)v21 + 16;
                }
                if (v20 == 0) {
                    sub_1455db994();
                    v25 = v18->f0x12ea_16;
                    v26 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    v18->f0x12ea_16 = (uint32_t)v25 + 1;
                    if (v26 != 0) {
                        v27 = v25;
                    } else {
                        sub_1455db994();
                        v27 = v25;
                    }
                } else {
                    v18->f0x12ea_16 = v23 + 1;
                    v27 = v23;
                }
                v29 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v27 << 4);
                v28 = (void *)v13->f0xa8_64;
                *(ptr_u *)(v29 + 4848) = v28;
                *(uint16_u *)(v29 + 4856) = 1;
                sub_1400716e0(v28 + 8);
                v14 = v27;
            } else {
                v14 = 0xffffffff;
            }
        L_b15:
            v30 = (struct s_14476a2c0_39 *)v8->f0x38_64;
            if (v30 == NULL) {
                v15 = 0;
            } else {
                v31 = (struct s_14476a2c0_40 *)v5->f0x38_64;
                if (v31 == NULL) {
                    v15 = 0;
                } else {
                    v15 = v30->f0xa8_64 == v31->f0xa8_64;
                }
            }
        L_b35:
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (__builtin_expect(!!(*(uint16_u *)v11 == 0), 1)) {
                if ((int32_t)v14 >= 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v32 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v14 << 4);
                    v33 = (void *)(v32 + 4856);
                    v34 = *(uint16_u *)v33;
                    *(uint16_u *)v33 = v34 - 1;
                    if (v34 == 1) {
                        v35 = *(ptr_u *)(v32 + 4848);
                        v36 = v35->f0x20_64;
                        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                            v37 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                            v37->f0x1440_8 = 1;
                            v38 = sub_1400063f0();
                            v37->f0x1438_64 = v38;
                        } else {
                            v38 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v38 != v36) {
                            sub_1402c59f0((void *)v35 + 8);
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v39 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                        *(uint16_u *)v39 = *(uint16_u *)v39 - 1;
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v40 = (void *)*(uint64_t __seg_gs *)0x58;
                    v41 = *(uint64_u *)v40 + 4976;
                    v42 = (uint32_t)*(uint16_u *)v41 - 1;
                    v43 = *(uint8_t *)(*(uint64_u *)(v40 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint16_u *)v41 = v42;
                    if (v43 != 0) {
                        v44 = v42;
                    } else {
                        sub_1455db994();
                        v44 = *(uint16_u *)v41;
                    }
                } else {
                    v45 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    v46 = (uint32_t)*(uint16_u *)v45 - 1;
                    *(uint16_u *)v45 = v46;
                    v44 = v46;
                }
                if (v44 == 0) {
                    v47 = *(uint64_u *)&g_14a95ded0;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                        v48 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v48->f0x1440_8 = 1;
                        v49 = sub_1400063f0();
                        v48->f0x1438_64 = v49;
                    } else {
                        v49 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v49 != v47) {
                        sub_1402c59f0(&g_14a95deb8);
                    }
                }
            }
            if (v15 == 0) {
                return v1;
            }
            v50 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
            if (*(uint16_u *)(v50 + 8) != (uint16_t)(a2 >> 16)) {
                v51 = 255;
                v52 = NULL;
                goto L_b65;
            }
            v5 = *(ptr_u *)v50;
            if (v5 == NULL) {
                v51 = 255;
                v52 = NULL;
                goto L_b65;
            }
        }
        v52 = (struct s_14476a2c0_54 *)v5->f0x20_64;
        if (v52 == NULL) {
            v51 = 255;
            v52 = NULL;
        } else if ((v52->f0x26e_8 & 2) == 0) {
            v51 = 255;
            v52 = NULL;
        } else {
            v53 = sub_145022fb0(v52, a2);
            v51 = v53;
            if (__builtin_expect(!!((uint8_t)v53 == 255), 0)) {
                v51 = 255;
                v52 = NULL;
            }
        }
    L_b65:
        v54 = *(uint64_u *)a1;
        v55 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v56 = (void *)v55 + ((uint32_t)(uint16_t)v54 << 4);
        if (__builtin_expect(!!(*(uint16_u *)(v56 + 8) != (uint16_t)(v54 >> 16)), 0)) {
            v55 = (struct s_14476a2c0_56 *)(((uint64_t)v55 & 0xffffffffffffff00) | 255);
            v57 = NULL;
            return ((uint64_t)v52 & 0xffffffffffffff00) | (((void *)v52 != v57) | (v51 != (uint8_t)(uint64_t)v55));
        }
        v55 = *(ptr_u *)v56;
        if (v55 != NULL) {
            v57 = (struct s_14476a2c0_57 *)v55->f0x20_64;
            if (v57 != NULL && (v57->f0x26e_8 & 2) != 0) {
                v55 = (struct s_14476a2c0_56 *)sub_145022fb0(v57, v54);
                if ((uint8_t)(uint64_t)v55 != 255) {
                    return ((uint64_t)v52 & 0xffffffffffffff00) | (((void *)v52 != v57) | (v51 != (uint8_t)(uint64_t)v55));
                }
            }
        }
        v55 = (struct s_14476a2c0_56 *)(((uint64_t)v55 & 0xffffffffffffff00) | 255);
        v57 = NULL;
        return ((uint64_t)v52 & 0xffffffffffffff00) | (((void *)v52 != v57) | (v51 != (uint8_t)(uint64_t)v55));
    }
    return (rsi & 0xffffffffffffff00) | (uint8_t)(v5->f0x156_8 != 3);
}

struct s_14476a960_0 *sub_14476a960(struct s_14476a960_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint8_t a9)
{
    uint8_t v1, v2;
    void *v3, *v4;
    uint128_t v5, v7, v8, v9, v10, v12, v13, v14, v15, v16, v18, v19, v20, v21, v25, v26, v27, v28, v29,
        v30, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54;
    uint64_t v6, v22, v24, v32;
    struct s_14476a960_33 *v11;
    struct s_14476a960_35 *v17;
    int16_t v23;

    v1 = a8;
    v2 = a9;
    v3 = (void *)a7;
    v4 = (void *)a5;
    *(uint128_t *)a1 = v_shuffle32x4(*(uint128_t *)a3, *(uint128_u *)a6, 0, 1, 2, 7);
    *(uint128_t *)((void *)a1 + 16) = v_shuffle32x4(*(uint128_t *)a4, *(uint128_u *)v4, 0, 1, 2, 7);
    a1->f0x30_64 = a2;
    a1->f0x3c_8 = v1;
    a1->f0x3d_8 = v2;
    a1->f0x38_32 = *(uint32_u *)v3;
    a1->f0x3e_8 = 0;
    v5 = *(uint128_t *)a3;
    v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v6 + 8) != (uint16_t)(a2 >> 16)) {
        v7 = 0;
        v8 = 0x3f800000;
        v9 = u128(0x3f800000, 0x0);
        v10 = 0x3f80000000000000;
    } else {
        v11 = *(ptr_u *)v6;
        if (v11 == NULL) {
            v7 = 0;
            v8 = 0x3f800000;
            v9 = u128(0x3f800000, 0x0);
            v10 = 0x3f80000000000000;
            v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v13 = v_fadd32x4(v5, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v12, v12, 1, 3)), 0x4200000042000000, v_fneg32x4(v7)));
            v14 = v_shuffle32x4(v8, v9, 0, 4, 1, 5);
            v15 = v_shuffle32x4(v10, 0, 0, 4, 1, 5);
            v16 = (uint32_t)v13;
            *(uint128_t *)((void *)a1 + 32) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v8, v9, 2, 6, 3, 7), v_shuffle32x4(v10, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v14, v15, 2, 6, 3, 7), v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v14, v15, 0, 4, 1, 5))));
            return a1;
        }
        v17 = *(ptr_u *)(v11->f0x8_64 + 32);
        if (v17 == NULL) {
            v18 = 0x3f800000;
            v19 = 0x3f80000000000000;
            v20 = u128(0x3f800000, 0x0);
            v21 = 0;
        } else {
            v22 = a2 >> 32;
            if ((((uint16_t)(a2 >> 32) == 0xfffe) | (v17->f0x10_8 != 6)) == 0) {
                v23 = (uint16_t)sub_1403dc2f0(v11, v22);
                if (v23 == 0xffff) {
                    v18 = 0x3f800000;
                    v19 = 0x3f80000000000000;
                    v20 = u128(0x3f800000, 0x0);
                    v21 = 0;
                } else if (v23 >= v17->f0x9a_16) {
                    v18 = 0x3f800000;
                    v19 = 0x3f80000000000000;
                    v20 = u128(0x3f800000, 0x0);
                    v21 = 0;
                } else {
                    v24 = v17->f0x78_64 + ((uint32_t)v23 << 6);
                    v18 = *(uint128_t *)v24;
                    v19 = *(uint128_t *)(v24 + 16);
                    v20 = *(uint128_t *)(v24 + 32);
                    v21 = *(uint128_t *)(v24 + 48);
                }
            } else {
                v18 = 0x3f800000;
                v19 = 0x3f80000000000000;
                v20 = u128(0x3f800000, 0x0);
                v21 = 0;
            }
        }
        v25 = *(uint128_t *)((void *)v11 + 128);
        v26 = *(uint128_t *)((void *)v11 + 80);
        v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v28 = v_fmuladd32x4(v_shuffle64x2(v27, v27, 1, 3), 0x4200000042000000, v25);
        v29 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v30 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v29, v29);
        v31 = v_fround_rtz32x4(v_fmul32x4(v28, v30));
        v32 = v_truncsats32to16x4(v_ftosi_rtz32x4(v31));
        v33 = ((uint128_t)v32 << 64) | v32;
        v34 = v_shuffle32x4(v_shuffle32x4(v28, v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), v28), 4, 5, 2, 3), v33, 0, 1, 2, 4);
        v35 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = rsqrtps(v37);
        v39 = v_shuffle32x4(0, *(uint128_u *)((void *)v11 + 96), 4, 5, 6, 3);
        v40 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v37) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v37);
        v41 = rcpps(v40);
        v42 = v_select32x4(v_fcmp_oeq32x4(v40, v40 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v40, v41, u128(0xbf800000bf800000, 0xbf800000bf800000))), v41, v41));
        v43 = v_fmul32x4(v18, v42);
        v44 = v_fmul32x4(v19, v42);
        v45 = v_fmul32x4(v20, v42);
        v46 = (uint32_t)v43;
        v47 = (uint32_t)v44;
        v48 = (uint32_t)v45;
        v49 = (uint32_t)v21;
        v50 = v_shuffle32x4(0, *(uint128_u *)((void *)v11 + 112), 4, 5, 6, 3);
        v51 = v_fmuladd32x4(v50, v_shuffle32x4(v21, v21, 2, 2, 2, 2), v_fmuladd32x4(v39, v_shuffle32x4(v21, v21, 1, 1, 1, 1), v_fmuladd32x4(v26, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v34)));
        v52 = v_shuffle32x4(v51, v33, 0, 1, 2, 4);
        v53 = v_fround_rtz32x4(v_fmul32x4(v52, v30));
        v54 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v53));
        v7 = v_shuffle32x4(v_shuffle32x4(v51, v_fmuladd32x4(v_fneg32x4(v53), u128(0x4200000042000000, 0x4200000042000000), v52), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v34), 0, 1, 2, 7);
        v8 = v_fmuladd32x4(v50, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v39, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v26)));
        v9 = v_shuffle32x4(v_fmuladd32x4(v50, v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v39, v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v26))), 0, 0, 1, 2, 7);
        v10 = v_shuffle32x4(v_fmuladd32x4(v50, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v39, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v26))), 0, 0, 1, 2, 7);
    }
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = v_fadd32x4(v5, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v12, v12, 1, 3)), 0x4200000042000000, v_fneg32x4(v7)));
    v14 = v_shuffle32x4(v8, v9, 0, 4, 1, 5);
    v15 = v_shuffle32x4(v10, 0, 0, 4, 1, 5);
    v16 = (uint32_t)v13;
    *(uint128_t *)((void *)a1 + 32) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v8, v9, 2, 6, 3, 7), v_shuffle32x4(v10, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v14, v15, 2, 6, 3, 7), v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v14, v15, 0, 4, 1, 5))));
    return a1;
}

int8_t sub_14476adb0(uint64_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct s_14476adb0_32 *v1;
    uint64_t v2, v8, v18, v21, v22, v23, v30, v60, v88;
    struct s_14476adb0_33 *v3;
    struct s_14476adb0_34 *v4, *v12;
    struct s_14476adb0_35 *v5, *v10;
    uint8_t v6, v7;
    bool v9;
    uint16_t v11, v17;
    uint128_t v13, v14, v15, v16, v19, v20, v25, v26, v27, v28, v29, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v61, v62, v63, v64, v65, v66, v68, v69, v70, v71, v72, v73, v74, v75, v76, v78, v80,
        v81, v82, v83, v84, v85, v86, v87;
    void *v24, *v49;
    struct s_14476adb0_36 *v67;
    v256_t v77, v79;
    uint8_t local_369;
    uint8_t local_368[64];
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint8_t local_2d8[60];
    uint8_t local_298[192];

    v1 = *(ptr_u *)&g_14abbf348;
    local_369 = 0;
    v2 = v1->f0x28_64 + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(a1 >> 16)) {
        return (uint8_t)0 & 1;
    }
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return (uint8_t)0 & 1;
    }
    v4 = (struct s_14476adb0_34 *)v3->f0x8_64;
    v5 = (struct s_14476adb0_35 *)v4->f0x20_64;
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        return (uint8_t)0 & 1;
    }
    v6 = v5->f0x10_8;
    v7 = v6;
    v8 = a1 >> 32;
    v9 = (uint16_t)(a1 >> 32) == 0xfffe;
    if (__builtin_expect(!!(v9 || v6 != 6), 0)) {
        v10 = v5;
    } else {
        v11 = (uint16_t)sub_1403dc2f0(v3, v8);
        if (v11 == 0xffff || v11 >= v5->f0x9a_16) {
            return (uint8_t)0 & 1;
        }
        v10 = *(ptr_u *)(v5->f0x70_64 + ((uint64_t)v11 << 3));
        if (v10 == NULL) {
            return (uint8_t)0 & 1;
        }
        v12 = (struct s_14476adb0_34 *)v3->f0x8_64;
        v5 = (struct s_14476adb0_35 *)v12->f0x20_64;
        if (v5 == NULL) {
            v13 = 0x3f800000;
            v14 = 0x3f80000000000000;
            v15 = u128(0x3f800000, 0x0);
            v16 = 0;
            goto L_b20;
        }
        v7 = v5->f0x10_8;
    }
    if (v9) {
        v13 = 0x3f800000;
        v14 = 0x3f80000000000000;
        v15 = u128(0x3f800000, 0x0);
        v16 = 0;
    } else if (v7 != 6) {
        v13 = 0x3f800000;
        v14 = 0x3f80000000000000;
        v15 = u128(0x3f800000, 0x0);
        v16 = 0;
    } else {
        v17 = (uint16_t)sub_1403dc2f0(v3, v8);
        if (__builtin_expect(!!(v17 == 0xffff), 0)) {
            v13 = 0x3f800000;
            v14 = 0x3f80000000000000;
            v15 = u128(0x3f800000, 0x0);
            v16 = 0;
        } else if (v17 >= v5->f0x9a_16) {
            v13 = 0x3f800000;
            v14 = 0x3f80000000000000;
            v15 = u128(0x3f800000, 0x0);
            v16 = 0;
        } else {
            v18 = v5->f0x78_64 + ((uint32_t)v17 << 6);
            v13 = *(uint128_t *)v18;
            v14 = *(uint128_t *)(v18 + 16);
            v15 = *(uint128_t *)(v18 + 32);
            v16 = *(uint128_t *)(v18 + 48);
        }
    }
L_b20:
    v19 = *(uint128_t *)((void *)v3 + 128);
    v20 = *(uint128_t *)((void *)v3 + 80);
    v21 = a9;
    v22 = a8;
    v23 = a7;
    v24 = (void *)a5;
    v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v26 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v25, v25, 1, 3), v19);
    v27 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v28 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v27, v27);
    v29 = v_fround_rtz32x4(v_fmul32x4(v26, v28));
    v30 = v_truncsats32to16x4(v_ftosi_rtz32x4(v29));
    v31 = ((uint128_t)v30 << 64) | v30;
    v32 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v33 = v_shuffle32x4(v_shuffle32x4(v26, v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), v26), 4, 5, 2, 3), v31, 0, 1, 2, 4);
    v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = rsqrtps(v35);
    v37 = v_shuffle32x4(0, *(uint128_u *)((void *)v3 + 96), 4, 5, 6, 3);
    v38 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v35) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v35);
    v39 = rcpps(v38);
    v40 = v_select32x4(v_fcmp_oeq32x4(v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v38, v39, u128(0xbf800000bf800000, 0xbf800000bf800000))), v39, v39));
    v41 = v_fmul32x4(v13, v40);
    v42 = v_fmul32x4(v14, v40);
    v43 = v_fmul32x4(v40, v15);
    v44 = (uint32_t)v41;
    v45 = (uint32_t)v42;
    v46 = (uint32_t)v43;
    v47 = (uint32_t)v16;
    v48 = v_shuffle32x4(0, *(uint128_u *)((void *)v3 + 112), 4, 5, 6, 3);
    v49 = (void *)a6;
    v50 = v_fmuladd32x4(v48, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmuladd32x4(v20, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v33)));
    v51 = v_fmuladd32x4(v48, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v20)));
    v52 = v_shuffle32x4(v50, v31, 0, 1, 2, 4);
    v53 = v_shuffle32x4(v_fmuladd32x4(v48, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v20))), 0, 0, 1, 2, 7);
    *(uint128_t *)local_368 = v51;
    v54 = v_shuffle32x4(v_fmuladd32x4(v48, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v20))), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_368[16] = v54;
    *(uint128_t *)&local_368[32] = v53;
    v55 = v_fround_rtz32x4(v_fmul32x4(v52, v28));
    v56 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v55));
    v57 = v_shuffle32x4(v_shuffle32x4(v50, v_fmuladd32x4(v_fneg32x4(v55), u128(0x4200000042000000, 0x4200000042000000), v52), 4, 5, 2, 3), v_add16x8(v33, v_shuffle32x4(v56, v56, 0, 0, 0, 0)), 0, 1, 2, 7);
    v58 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v57, v57, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v59 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v58, v58, 1, 3), v57);
    *(uint128_t *)&local_368[48] = v59;
    if (v10->f0x10_8 != 5) {
        local_2e8 = *(uint128_t *)v49;
        local_2f8 = *(uint128_t *)v24;
        local_308 = *(uint128_t *)a4;
        local_318 = *(uint128_t *)a3;
        local_328 = *(uint128_t *)a2;
        v60 = sub_14476a070(v10, 0, local_368, &local_328, &local_318, &local_308, &local_2f8, &local_2e8, v23, v22, v21);
        return (uint8_t)v60 & 1;
    }
    v61 = *(uint128_t *)a3;
    v62 = *(uint128_t *)a2;
    v63 = *(uint128_t *)v24;
    v64 = *(uint128_t *)a4;
    v65 = v_shuffle32x4(v51, v53, 0, 4, 1, 5);
    v66 = v_shuffle32x4(v54, 0, 0, 4, 1, 5);
    v67 = (struct s_14476adb0_36 *)v10->f0x130_64;
    v68 = v_shuffle32x4(v_shuffle32x4(v51, v53, 2, 6, 3, 7), v_shuffle32x4(v54, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v69 = v_shuffle32x4(v65, v66, 0, 4, 1, 5);
    v70 = (uint32_t)v59;
    v71 = v_shuffle32x4(v65, v66, 2, 6, 3, 7);
    v72 = v_fmax_x86_32x4(v_fmax_x86_32x4(v62, v61), v_fmax_x86_32x4(v64, v63));
    v73 = v_fmul32x4(v_fadd32x4(v72, v_fmin_x86_32x4(v_fmin_x86_32x4(v62, v61), v_fmin_x86_32x4(v64, v63))), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v74 = v_fsub32x4(v72, v73);
    v75 = (uint32_t)v74;
    v76 = (uint32_t)v73;
    v77 = *(v256_u *)local_368;
    v78 = v_fmuladd32x4(v68 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v74, v74, 2, 2, 6, 6), v_fmuladd32x4(v69 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmuladd32x4(v71 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v74, v74, 1, 1, 5, 5), u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v79 = *(v256_u *)&local_368[32];
    v80 = v_fmuladd32x4(v68, v_shuffle32x4(v73, v73, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v71), v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v69), v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_fmuladd32x4(v68, v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_fmuladd32x4(v71, v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v69)))))));
    *(ptr_u *)local_298 = v10;
    *(v256_u *)&local_298[16] = v77;
    v81 = *(uint128_t *)v49;
    *(ptr_u *)local_2d8 = local_298;
    *(ptr_u *)&local_2d8[8] = v67;
    *(v256_u *)&local_298[48] = v79;
    *(uint128_t *)&local_298[80] = v62;
    *(uint128_t *)&local_298[96] = v61;
    *(uint128_t *)&local_298[112] = v64;
    *(uint128_t *)&local_298[128] = v63;
    v82 = v_fadd32x4(v80, v78);
    v83 = v_fsub32x4(v80, v78);
    *(uint128_t *)&local_298[144] = v81;
    *(ptr_u *)&local_298[160] = &local_369;
    *(uint64_u *)&local_298[168] = v21;
    *(uint64_u *)&local_298[176] = v23;
    *(uint128_t *)&local_2d8[16] = v83;
    *(uint64_u *)&local_298[184] = v22;
    *(uint128_t *)&local_2d8[32] = v82;
    v84 = *(uint128_t *)((void *)v67 + 32);
    v85 = *(uint128_t *)((void *)v67 + 48);
    v86 = v_fround_rup32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v82, v84), v85), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000)));
    *(uint64_u *)&local_2d8[48] = v_truncsats32to16x4(v_ftosi_rtz32x4(v_shuffle32x4(v_fround_rdn32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v83, v84), v85), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000))), v86, 0, 1, 2, 4)));
    v87 = v_ftosi_rtz32x4(v_shuffle32x4(v86, v86, 1, 2, 6, 7));
    *(uint32_u *)&local_2d8[56] = v_shuffle16x8(v87, v87, 0, 2, 2, 3, 4, 5, 6, 7);
    ((void (*)(FD_ANYARGS))sub_14476b490)(v67->f0x50_64, v67->f0x58_32, local_2d8,   &v88);
    return (uint8_t)((v88 & 0xffffffffffffff00) | local_369) & 1;
}

void sub_14476b490(struct s_14476b490_0 *a1, int32_t a2, struct s_14476b490_2 *a3)
{
    uint128_t xmm6;
    uint64_t v1;
    int16_t v2, v4;
    uint8_t v3, v5, v6;
    uint32_t v7, v28, v31;
    struct s_14476b490_32 *v8;
    struct s_14476b490_33 *v9;
    void *v10, *v11, *v29, *v30;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27;
    uint64_t local_1a0;
    uint8_t local_198[60];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[64];

    if (a1 == NULL) {
        return;
    }
    v1 = ((int64_t)a2 << 4) + (uint64_t)a1;
    local_1a0 = v1;
    do {
        if ((int16_t)a3->f0x30_16 <= (int16_t)a1->f0x6_16) {
            v2 = a1->f0x0_16;
            v3 = v2 <= (int16_t)a3->f0x36_16;
        } else {
            v3 = 0;
        }
        if ((int16_t)a3->f0x32_16 <= (int16_t)a1->f0x8_16) {
            v4 = a1->f0x2_16;
            v5 = v4 <= (int16_t)a3->f0x38_16;
        } else {
            v5 = 0;
        }
        if ((int16_t)a3->f0x34_16 <= (int16_t)a1->f0xa_16) {
            if (__builtin_expect(!!((v3 & v5) != 1 || (int16_t)a1->f0x4_16 > (int16_t)a3->f0x3a_16), 0)) {
                v6 = 0;
                goto continue_b24;
            }
            if (a1->f0xe_8 == 0) {
                v6 = 1;
                goto continue_b24;
            }
            v7 = 0;
            do {
                v8 = (struct s_14476b490_32 *)a3->f0x0_64;
                v9 = (struct s_14476b490_33 *)v8->f0x0_64;
                v10 = (void *)v8 + 192;
                v11 = (void *)(((uint32_t)(uint16_t)(a1->f0xc_16 + v7) << 4) + v9->f0x88_64);
                sub_14010e720(v9, v11, v10, local_198);
                v12 = *(uint128_t *)((void *)v8 + 16);
                v13 = *(uint32_u *)local_198;
                v14 = *(uint128_t *)((void *)v8 + 32);
                v15 = *(uint32_u *)&local_198[4];
                v16 = *(uint128_t *)((void *)v8 + 48);
                v17 = *(uint32_u *)&local_198[8];
                v18 = *(uint32_u *)&local_198[24];
                v19 = *(uint32_u *)&local_198[40];
                v20 = *(uint32_u *)&local_198[56];
                v21 = *(uint32_u *)&local_198[16];
                v22 = *(uint32_u *)&local_198[20];
                v23 = *(uint32_u *)&local_198[32];
                v24 = *(uint32_u *)&local_198[36];
                v25 = *(uint32_u *)&local_198[48];
                v26 = v_fmuladd32x4(v12, v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)((void *)v8 + 64));
                *(uint128_t *)local_d8 = v_fmuladd32x4(v16, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v12, v_shuffle32x4(v13, v13, 0, 0, 0, 0))));
                *(uint128_t *)&local_d8[16] = v_fmuladd32x4(v16, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v12, v_shuffle32x4(v21, v21, 0, 0, 0, 0))));
                v27 = *(uint32_u *)&local_198[52];
                *(uint128_t *)&local_d8[32] = v_fmuladd32x4(v16, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v12, v_shuffle32x4(v23, v23, 0, 0, 0, 0))));
                *(uint128_t *)&local_d8[48] = v_fmuladd32x4(v16, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v26));
                if (__builtin_expect(!!(v8->f0xd0_8 == 7), 1)) {
                    if (v_eq32x4(xmm6, xmm6) != 0) {
                        v28 = 0;
                    } else {
                        v28 = 0x3d23d70a;
                    }
                    v8->f0xec_32 = v28;
                }
                local_108 = *(uint128_t *)((void *)v8 + 144);
                local_118 = *(uint128_t *)((void *)v8 + 128);
                local_128 = *(uint128_t *)((void *)v8 + 112);
                local_138 = *(uint128_t *)((void *)v8 + 96);
                local_148 = *(uint128_t *)((void *)v8 + 80);
                if ((uint8_t)sub_14476a070(v10, v11, local_d8, &local_148, &local_138, &local_128, &local_118, &local_108, &local_e8, &local_f8, &local_158) == 0) goto continue_b22;
                v29 = (void *)v8->f0xa0_64;
                v30 = (void *)v8->f0xa8_64;
                if (*(uint8_t *)v29 == 1) {
                    if ((v_fcmp_uge32x4(local_158, *(uint128_u *)v30) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b22;
                }
                *(uint8_t *)v29 = 1;
                *(uint128_t *)v30 = local_158;
                *(uint128_t *)v8->f0xb0_64 = local_e8;
                *(uint128_t *)v8->f0xb8_64 = local_f8;
            continue_b22:
                v31 = v7 + 1;
                v7 = v31;
            } while (v7 < a1->f0xe_8);
            v6 = 1;
            v1 = local_1a0;
        } else {
            v6 = 0;
        }
    continue_b24:
        a1 = (void *)a1 + ((v6 != 0 ? 1 : (a1->f0xe_8 != 0 ? 1 : (uint32_t)a1->f0xc_16)) << 4);
    } while ((uint64_t)a1 < v1);
    return;
}

int8_t sub_14476b840(struct s_14476b840_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint128_t v2, v6, v7, v8, v9, v10, v11, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42;
    void *v3, *v4;
    uint64_t v5, v12, v15;
    uint8_t v13, v44;
    bool v43;

    v1 = a1->f0x34_32;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = *(uint128_t *)a2;
        v3 = (void *)a1->f0x38_64;
        v4 = (void *)a1->f0x18_64;
        v5 = ((uint64_t)v1 << 3) - 8;
        v6 = v_fsub32x4(*(uint128_t *)a3, v2);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rcpps(v9);
        v11 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10);
        v12 = 0;
        for (;;) {
            v13 = *(uint8_t *)(v3 + v12 + 4);
            v14 = *(uint128_t *)(v4 + ((uint32_t)((uint64_t)v13 * 5) << 4));
            v15 = (uint32_t)((uint64_t)(uint8_t)(v13 + 1) * 5) << 4;
            v16 = v_fsub32x4(v14, v2);
            v17 = v_fsub32x4(*(uint128_t *)(v4 + v15), v14);
            v18 = v_shuffle32x4(v_fmul32x4(v17, v6), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v_shuffle32x4(v_fmul32x4(v6, v16), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v_shuffle32x4(v_fmul32x4(v17, v16), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = v_fmuladd32x4(v_fneg32x4(v20), v20, v_fmul32x4(v28, v9));
            v30 = v_fadd32x4(v23, v20);
            v31 = rcpps(v29);
            v32 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v31, v29, u128(0xbf800000bf800000, 0xbf800000bf800000)), v31, v_fneg32x4(v31)), v_fmuladd32x4(v20, v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)), v_fneg32x4(v_fmul32x4(v28, v23))));
            v33 = v_fmul32x4(v_fmin_x86_32x4(v23, v30), v11);
            v34 = v_select32x4(v_fcmp_olt32x4(v33, v32), v_fmin_x86_32x4(v32, v_fmul32x4(v_fmax_x86_32x4(v23, v30), v11)), v33);
            v35 = rcpps(v28);
            v36 = v_fmul32x4(v_fcmp_olt32x4(0, v34) & v_fmin_x86_32x4(v34, u128(0x3f8000003f800000, 0x3f8000003f800000)), v6);
            v37 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v36, v16), v17), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v35, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35), v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
            v40 = v_fadd32x4(v36, v_fmuladd32x4(v_fneg32x4(v17), v_fcmp_olt32x4(0, v39) & v_fmin_x86_32x4(v39, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v16)));
            v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = 0.01f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)));
            v44 = v43;
            if (__builtin_expect(!!(v43), 1)) {
                return v44;
            }
            if (v5 == v12) {
                return v44;
            }
            v12 = v12 + 8;
        }
    }
    return 0;
}

int8_t sub_14476ba80(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2;

    v1 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a2), *(uint128_u *)a3), 0, 0, 1, 2, 7);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a), v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

int8_t sub_14476bac0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint32_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    struct s_14476bac0_32 *v1;
    void *v2, *v3, *v15, *v16;
    uint128_t v4, v5, v8, v11, v13, v14, v17, v18, v22;
    int64_t v6, v12, v23;
    struct s_14476bac0_33 *v7;
    struct s_14476bac0_34 *v9;
    struct s_14476bac0_35 *v10;
    uint8_t v19;
    uint32_t v20;
    bool v21;
    struct s_14476bac0_36 *v24;
    uint8_t local_189;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_14476bac0_32 *)a9;
    v2 = (void *)a6;
    v3 = (void *)a5;
    v4 = *(uint128_t *)((void *)v1 + 16);
    v5 = *(uint128_t *)v3;
    local_138 = *(uint128_t *)v2;
    local_128 = v5;
    local_148 = v4;
    v6 = sub_14476ba80(&local_128, &local_138, &local_148);
    if (__builtin_expect(!!((uint8_t)v6 == 0), 0)) {
        return v6;
    }
    local_189 = v6;
    local_158 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    local_168 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v7 = (struct s_14476bac0_33 *)v1->f0x20_64;
    v8 = v7->f0x38_32;
    local_68 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    local_78 = *(uint128_t *)v3;
    local_88 = *(uint128_t *)v2;
    local_98 = *(uint128_t *)a1;
    local_a8 = *(uint128_t *)a2;
    if (__builtin_expect(!!((uint8_t)sub_14476adb0(v7->f0x30_64, &local_a8, &local_98, &local_88, &local_78, &local_68, &local_158, &local_168, &local_188) == 0), 1)) {
        local_188 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    }
    v9 = (struct s_14476bac0_34 *)a9;
    local_b8 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    local_c8 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v10 = (struct s_14476bac0_35 *)v9->f0x20_64;
    v11 = v10->f0x38_32;
    local_d8 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    local_e8 = *(uint128_t *)v3;
    local_f8 = *(uint128_t *)v2;
    local_108 = *(uint128_t *)a3;
    local_118 = *(uint128_t *)a4;
    v12 = sub_14476adb0(v10->f0x30_64, &local_118, &local_108, &local_f8, &local_e8, &local_d8, &local_b8, &local_c8, &local_178);
    if (__builtin_expect(!!((uint8_t)v12 != 0), 0)) {
        v13 = local_178;
    } else {
        v13 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    }
    v14 = local_188;
    v6 = (v12 & 0xffffffffffffff00) | local_189;
    v15 = (void *)a11;
    v16 = (void *)a10;
    v17 = v_fmin_x86_32x4(v14, v13);
    if ((v_fcmp_une32x4(v17, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        *(uint128_t *)v15 = *(uint128_t *)v2;
        *(uint64_u *)v16 = 0;
    } else {
        v18 = *(uint128_t *)v3;
        v19 = a7;
        v20 = a8;
        v21 = (v_fcmp_uge32x4(v14, v13) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        *(uint128_t *)v15 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)v2, v18), v17, v18);
        v22 = *(uint128_t *)(v21 ? (uint64_t)&local_168 : (uint64_t)&local_c8);
        v23 = v9->f0x20_64;
        v24 = *(ptr_u *)v16;
        *(uint128_t *)v24 = *(uint128_t *)(v21 ? (uint64_t)&local_158 : (uint64_t)&local_b8);
        *(uint128_t *)((void *)v24 + 16) = v22;
        v24->f0x20_64 = v23;
        v24->f0x28_8 = v19 - v21;
        v24->f0x2c_32 = v20;
    }
    return v6;
}

void sub_14476bd90(struct s_14476bd90_0 *a1, int32_t a2, uint32_t a3, void *a4, uint64_t a5, uint8_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    void *v1, *v2, *v3, *v4, *v5, *v6;
    int8_t v7;
    uint64_t v8, v9, v10, v11, v12, v13;
    uint128_t v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;

    v1 = (void *)a5;
    v2 = (void *)a7;
    v3 = (void *)a10;
    v4 = (void *)a11;
    v5 = (void *)a8;
    v6 = (void *)a9;
    v7 = a6;
    if (a2 >= 0) {
        v8 = (uint64_t)(uint32_t)a2 * 48;
        v9 = a1->f0x8_64 + v8;
        if ((uint32_t)((uint64_t)v7 - 1) == *(uint8_t *)(v9 + 40)) {
            *(uint128_t *)v6 = *(uint128_t *)v9;
            *(uint128_t *)v5 = v_fmuladd32x4(*(uint128_t *)(a1->f0x8_64 + v8 + 16), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), *(uint128_u *)v6);
            goto L_14476be4c;
        }
    }
    v10 = *(uint64_u *)a4 + ((uint64_t)(uint32_t)((uint64_t)v7 - 1) << 4);
    *(uint128_t *)v6 = *(uint128_t *)v10;
    *(uint128_t *)v5 = *(uint128_t *)v10;
L_14476be4c:
    if (a1->f0x4_32 > a3) {
        v11 = (uint64_t)a3 * 48;
        v12 = a1->f0x8_64 + v11;
        if (*(uint8_t *)(v12 + 40) == v7) {
            *(uint128_t *)v4 = *(uint128_t *)v12;
            *(uint128_t *)v3 = v_fmuladd32x4(*(uint128_t *)(a1->f0x8_64 + v11 + 16), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), *(uint128_u *)v4);
            goto L_14476beb3;
        }
    }
    v13 = *(uint64_u *)a4 + ((uint32_t)v7 << 4) + 16;
    *(uint128_t *)v3 = *(uint128_t *)v13;
    *(uint128_t *)v4 = *(uint128_t *)v13;
L_14476beb3:
    v14 = *(uint128_t *)v6;
    v15 = *(uint128_t *)(*(uint64_u *)a4 + ((uint32_t)v7 << 4));
    v16 = v_fsub32x4(*(uint128_t *)v4, v14);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_shuffle32x4(v_fmul32x4(v16, v_fsub32x4(v15, v14)), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v22 = rcpps(v21);
    v23 = *(uint32_u *)(*(uint64_u *)v1 + ((uint64_t)v7 << 2));
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = v_fsub32x4(v_fmuladd32x4(v16, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v21) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22), v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v14), v15);
    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v27 = (uint128_t)as_u32(as_f32((uint32_t)v24) * as_f32((uint32_t)v24));
    v28 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = rsqrtps(v29);
    v31 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v25);
    *(uint128_t *)v2 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v29), v_fmul32x4(v31, v24), v_select32x4(v_fcmp_olt32x4(v29, 0), v_fmul32x4(v31, 0), v25)), v15);
    return;
}

void sub_14476bfd0(struct s_14476bfd0_0 *a1, struct s_14476bfd0_1 *a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint8_t v1, v14, v15, v16, v17, v57, v58, v93, v101, v103, v104, v130, v146;
    uint32_t v2, v3, v7, v9, v31, v41, v47, v48, v49, v63, v67, v68, v78, v80, v87, v89, v95, v110, v111,
        v116, v126, v128, v144, v145;
    uint64_t v4, v5, v6, v8, v10, v12, v18, v19, v20, v22, v23, v24, v25, v26, v28, v40, v45, v50, v52,
        v53, v55, v61, v64, v69, v70, v71, v72, v73, v74, v75, v76, v77, v86, v88, v107, v108, v113, v117,
        v118, v119, v120, v121, v122, v123, v124, v125, v135, v136;
    void *v11, *v30, *v34, *v51, *v54, *v65, *v79, *v81, *v82, *v83, *v85, *v92, *v114, *v127, *v129,
        *v131, *v132, *v134, *v138;
    struct s_14476bfd0_34 *v13;
    struct s_14507f510_2 *v21;
    struct s_14476bfd0_35 *v27;
    struct s_14476bfd0_36 *v29;
    uint128_t v32, v35, v36, v37, v38, v39, v43, v44, v66, v94, v96, v97, v115, v139, v140, v141;
    int32_t v33, v56, v59, v60, v102, v105, v106;
    struct s_14476bfd0_37 *v42;
    struct s_14507f510_2 *v46;
    struct s_14476bfd0_39 *v62;
    v256_t v84, v90, v91, v133, v137;
    float v98, v99, v142, v143;
    struct s_14476bfd0_40 *v100;
    struct s_14476bfd0_42 *v109;
    int64_t v112;
    uint8_t local_338[16];
    uint8_t local_328[16];
    uint8_t local_318[16];
    uint8_t local_308[16];
    uint128_t local_2f8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint8_t local_268[16];
    uint8_t local_258[16];
    uint8_t local_248[16];
    uint8_t local_238[16];
    uint128_t local_228;
    uint8_t local_218[16];
    uint8_t local_208[16];
    uint8_t local_1f8[16];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_180[12];
    uint8_t local_170[12];
    uint8_t local_160[12];
    uint8_t local_150[56];
    uint8_t local_118[80];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm13;
    local_68 = xmm12;
    local_78 = xmm11;
    local_88 = xmm10;
    local_98 = xmm9;
    local_a8 = xmm8;
    local_b8 = xmm7;
    local_c8 = xmm6;
    v1 = a1->f0x44_8 & 0xfe;
    *(uint64_u *)&local_118[24] = a3;
    *(ptr_u *)&local_118[56] = a1;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)(*(uint64_u *)&local_118[56] + 20);
    v3 = v2 & 0xff;
    *(uint64_u *)&local_118[16] = v3;
    if (v3 == 0) {
        v4 = 0;
        v5 = (uint64_t)local_338;
        v6 = 0;
    } else {
        v7 = (uint32_t)(uint8_t)v2 << 2;
        v8 = (v7 + 15) & 0xfffffff0;
        __chkstk();
        v4 = (uint64_t)local_338 - v8;
        v5 = v4;
        v6 = v7;
    }
    *(uint64_u *)&local_118[64] = v4;
    memset(v4, 0, v6);
    v9 = *(uint32_u *)(*(uint64_u *)&local_118[56] + 84);
    if (v9 == 0) {
        v10 = __clobbered_rcx;
        v11 = *(ptr_u *)&local_118[64];
    } else {
        v12 = *(uint64_u *)&local_118[56];
        *(ptr_u *)&local_150[48] = a2;
        v13 = *(ptr_u *)(v12 + 88);
        *(uint32_u *)&local_118[72] = (uint32_t)*(uint64_u *)&local_118[16] - 1;
        *(ptr_u *)&local_118[48] = (void *)v13 + (uint64_t)v9 * 36;
        do {
            if (v13->f0xd_8 == 255 || v13->f0x15_8 == 255) {
                return;
            }
            v14 = v13->f0x14_8;
            v15 = v13->f0xc_8;
            v16 = v14 - v15;
            v17 = v16 + 1;
            if (__builtin_expect(!!(v16 != 255), 1)) {
                *(uint64_u *)&local_118[32] = v17;
                v18 = (uint32_t)(((uint64_t)v17 << 2) + 15) & 0xfffffff0;
                __chkstk();
                v19 = v5 - v18;
                __chkstk();
                v5 = v19 - v18;
                v20 = v5 - 48;
                v21 = *(ptr_u *)&local_118[56];
                *(uint64_u *)&local_118[40] = v5;
                v22 = v5 - 16;
                *(uint64_u *)v22 = v5;
                sub_14507f510(v15, v14, v21, v19, __unset(stack_28));
                v23 = 0;
                v11 = *(ptr_u *)&local_118[64];
                v10 = __clobbered_rcx;
                do {
                    v24 = v23 + v13->f0xc_8;
                    v25 = v23 << 2;
                    v26 = (uint8_t)v24;
                    *(float_u *)(v11 + (v26 << 2)) = f32_max_x86(-0.05f + v13->f0x8_f32 - v13->f0x10_f32 + *(float_u *)(v19 + v25) + *(float_u *)(*(uint64_u *)&local_118[40] + v25), 0.0f);
                    if ((uint8_t)v24 == v13->f0x14_8) goto continue_b23;
                    v27 = *(ptr_u *)&local_118[56];
                    v10 = v27->f0x168_64;
                    v28 = v5 - 32;
                    v29 = (struct s_14476bfd0_36 *)sub_145369a20(v10, *(uint8_t *)(v27->f0x38_64 + (v26 << 3) + 7));
                    if (v29 == NULL) {
                        v11 = *(ptr_u *)&local_118[64];
                        goto continue_b23;
                    }
                    v30 = *(ptr_u *)*(uint64_u *)&local_118[24];
                    v31 = (uint8_t)v24;
                    v32 = *(uint128_t *)(v30 + (v31 << 4));
                    v33 = (uint8_t)(v24 + 1);
                    v34 = v30 + (uint32_t)(v33 << 4);
                    v35 = *(uint128_t *)v34;
                    if (__builtin_expect(!!((uint8_t)v24 == 0), 0)) {
                        v36 = v32;
                    } else {
                        v36 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v35, *(uint128_u *)(v30 + ((uint64_t)(v31 - 1) << 4))));
                    }
                    if (__builtin_expect(!!(*(int32_u *)&local_118[72] <= v33), 0)) {
                        v37 = v35;
                    } else {
                        v37 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v32, *(uint128_u *)(v34 + 16)));
                    }
                    v38 = *(uint128_t *)((void *)v29 + 16);
                    local_1d8 = v36;
                    local_1e8 = v32;
                    local_1c8 = v38;
                    if ((uint8_t)sub_14476ba80(&local_1e8, &local_1d8, &local_1c8) == 0) {
                        local_1a8 = v37;
                        local_1b8 = v35;
                        local_198 = v38;
                        if (__builtin_expect(!!((uint8_t)sub_14476ba80(&local_1b8, &local_1a8, &local_198) == 0), 1)) {
                            v11 = *(ptr_u *)&local_118[64];
                            v10 = (uint64_t)&local_1b8;
                            goto continue_b23;
                        }
                    }
                    v39 = v29->f0x38_32;
                    local_2b8 = v35;
                    local_2a8 = v37;
                    local_298 = v32;
                    local_288 = v36;
                    local_2c8 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
                    v40 = v29->f0x30_64;
                    *(ptr_u *)(v5 - 24) = local_118;
                    *(ptr_u *)v22 = local_338;
                    *(ptr_u *)v28 = &local_2f8;
                    *(ptr_u *)(v5 - 40) = &local_2c8;
                    *(ptr_u *)v20 = &local_2b8;
                    if ((uint8_t)sub_14476adb0(v40, &local_288, &local_298, &local_2a8, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48)) == 0) {
                        v10 = __clobbered_rcx;
                    } else {
                        v10 = *(uint64_u *)&local_150[48];
                        v41 = *(uint32_u *)(v10 + 4);
                        if (v41 != *(uint32_u *)v10) {
                            v42 = *(ptr_u *)&local_150[48];
                            v43 = *(uint128_t *)local_118;
                            v44 = local_2f8;
                            v10 = v42->f0x8_64;
                            v42->f0x4_32 = v41 + 1;
                            v45 = v10 + (uint64_t)v41 * 48;
                            *(uint128_t *)v45 = v44;
                            *(uint128_t *)(v45 + 16) = v43;
                            *(ptr_u *)(v45 + 32) = v29;
                            *(uint8_t *)(v45 + 40) = v24;
                            *(uint32_u *)(v45 + 44) = 0xffffffff;
                        }
                    }
                    v11 = *(ptr_u *)&local_118[64];
                continue_b23:
                    v23 = v23 + 1;
                } while (*(uint64_u *)&local_118[32] != v23);
            } else {
                v46 = *(ptr_u *)&local_118[56];
                *(uint64_u *)(v5 - 16) = 0;
                sub_14507f510(v15, v14, v46, 0, __unset(stack_28));
                v10 = __clobbered_rcx;
                v11 = *(ptr_u *)&local_118[64];
            }
            v13 = (void *)v13 + 36;
        } while ((uint64_t)v13 != *(uint64_u *)&local_118[48]);
        a2 = *(ptr_u *)&local_150[48];
    }
    if (a2->f0x4_32 == 0) {
        return;
    }
    v47 = *(uint64_u *)&local_118[16];
    *(uint32_u *)&local_118[32] = 0;
    *(uint32_u *)&local_150[40] = v47 - 2;
    v48 = (v10 & 0xffffffffffffff00) | 1;
    v49 = 1;
    do {
        *(uint32_u *)&local_150[44] = v48;
        if (v49 == 0) goto continue_b67;
        v50 = 0;
        do {
            v51 = (void *)a2->f0x8_64;
            v52 = (uint32_t)v50;
            v53 = v52 * 48;
            v54 = v51 + v53;
            if (*(int32_u *)(v54 + 44) < *(int32_u *)&local_118[32]) {
                if ((uint32_t)v50 == 0) {
                    v55 = v52;
                    v56 = 1;
                } else {
                    v55 = (uint64_t)(uint32_t)(v50 - 1) * 48;
                    v56 = (uint32_t)*(uint8_t *)(v51 + v55 + 40) + 1;
                }
                v57 = *(uint8_t *)(v54 + 40);
                v58 = v57;
                v59 = (uint64_t)v57 - 3;
                v60 = v59 > v56 ? v59 : v56;
                if ((uint8_t)v60 <= v57) {
                    *(ptr_u *)&local_118[40] = v54;
                    *(uint64_u *)&local_150[16] = v53;
                    *(ptr_u *)&local_118[48] = v54;
                    *(uint32_u *)&local_150[36] = v60;
                    *(uint32_u *)&local_150[32] = v50 - 1;
                    *(uint64_u *)&local_150[24] = (uint32_t)(v50 + 1);
                    *(uint64_u *)&local_118[72] = v52;
                    for (;;) {
                        v61 = v58;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)&local_118[56] + 24) + ((uint32_t)(v61 * 5) << 4) + 64) != 0) break;
                        v62 = *(ptr_u *)&local_118[24];
                        v63 = *(uint64_u *)&local_118[16];
                        v64 = (uint32_t)v58 << 4;
                        v65 = (void *)v62->f0x0_64;
                        v66 = *(uint128_t *)(v65 + v64);
                        *(ptr_u *)local_180 = v11;
                        *(uint32_u *)&local_180[8] = v63;
                        v67 = v62->f0x8_32;
                        *(ptr_u *)local_170 = v65;
                        *(uint32_u *)&local_170[8] = v67;
                        v68 = *(uint32_u *)&local_150[32];
                        v69 = v5 - 56;
                        *(uint8_t *)v69 = v58;
                        v70 = v5 - 16;
                        *(ptr_u *)v70 = local_268;
                        v71 = v5 - 24;
                        *(ptr_u *)v71 = local_258;
                        v72 = v5 - 32;
                        *(ptr_u *)v72 = local_248;
                        v73 = v5 - 64;
                        *(ptr_u *)v73 = local_180;
                        v74 = v5 - 40;
                        *(ptr_u *)v74 = local_318;
                        v75 = v5 - 48;
                        *(ptr_u *)v75 = local_328;
                        sub_14476bd90(a2, v68, v50, local_170, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58));
                        *(ptr_u *)local_118 = &local_2f8;
                        v76 = v64 + v62->f0x0_64;
                        v77 = *(uint64_u *)&local_118[48];
                        local_278 = v66;
                        v78 = *(uint32_u *)&local_118[32];
                        *(uint64_u *)v70 = v76;
                        *(uint8_t *)v75 = v58;
                        *(uint64_u *)v72 = v77;
                        *(ptr_u *)v69 = local_328;
                        *(ptr_u *)v71 = local_118;
                        *(ptr_u *)v73 = &local_278;
                        *(uint32_u *)v74 = v78;
                        if ((uint8_t)sub_14476bac0(local_318, local_248, local_258, local_268, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58)) == 0) {
                            v11 = *(ptr_u *)&local_118[64];
                            break;
                        }
                        v11 = *(ptr_u *)&local_118[64];
                        v79 = *(ptr_u *)local_118;
                        if (v79 != NULL) {
                            v80 = a2->f0x4_32;
                            if (v80 == a2->f0x0_32) goto continue_b46;
                            v81 = (void *)a2->f0x8_64;
                            if (v80 != (uint32_t)v50) {
                                v82 = v81 + (uint64_t)v80 * 48;
                                v83 = v81 + (uint64_t)(v80 - 1) * 48;
                                v84 = *(v256_u *)v83;
                                v85 = v81 + *(uint64_u *)&local_150[16];
                                *(v256_u *)(v82 + 16) = *(v256_u *)(v83 + 16);
                                *(v256_u *)v82 = v84;
                                v86 = (uint64_t)v82 - (uint64_t)v85 - 48;
                                memmove(v82 - v86, v85, v86);
                                v87 = a2->f0x4_32 + 1;
                                v11 = *(ptr_u *)&local_118[64];
                            } else {
                                v88 = *(uint64_u *)&local_150[24];
                                v87 = v88;
                                v85 = v81 + v88 * 48 - 48;
                            }
                            a2->f0x4_32 = v87;
                            v89 = *(uint64_u *)&local_118[72];
                            *(uint64_u *)&local_118[40] = *(uint64_u *)&local_118[40] + 48;
                            v90 = *(v256_u *)v79;
                            v91 = *(v256_u *)(v79 + 16);
                            *(uint64_u *)&local_118[72] = v89 + 1;
                            *(v256_u *)(v85 + 16) = v91;
                            *(v256_u *)v85 = v90;
                        }
                    continue_b46:
                        v92 = v11 + (v61 << 2);
                        v93 = *(uint32_u *)&local_150[36];
                        v94 = v_fsub32x4(v66, *(uint128_u *)(*(uint64_u *)*(uint64_u *)&local_118[24] + v64));
                        v95 = v61 - 1;
                        v96 = v_shuffle32x4(v_fmul32x4(v94, v94), 0, 0, 1, 2, 7);
                        v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                        v98 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7)));
                        v99 = as_f32(rsqrtss(as_u32(v98)));
                        *(float_u *)v92 = f32_max_x86(*(float_u *)v92 - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v98) & as_u32(f32_fma(f32_fma(-0.5f, v99 * v99 * v98, 0.5f), v99, v99) * v98)), 0.0f);
                        if ((uint8_t)v95 < v93) break;
                        v58 = v95;
                    }
                } else {
                    *(ptr_u *)&local_118[40] = v54;
                    *(uint64_u *)&local_118[72] = v52;
                }
                v100 = *(ptr_u *)&local_118[40];
                v101 = v100->f0x28_8;
                if (*(uint32_u *)&local_118[72] >= a2->f0x4_32 - 1) {
                    v102 = *(uint32_u *)&local_150[40];
                } else {
                    v102 = *(uint8_t *)(a2->f0x8_64 + (uint64_t)((uint32_t)*(uint64_u *)&local_118[72] + 1) * 48 + 40);
                }
                v103 = v101 + 1;
                v104 = v103;
                v105 = (uint64_t)v103 + 3;
                v106 = v105 < v102 ? v105 : v102;
                if (__builtin_expect(!!((uint8_t)v106 >= v103), 0)) {
                    v107 = *(uint64_u *)&local_118[72];
                    *(uint32_u *)&local_118[48] = v106;
                    for (;;) {
                        v108 = v104;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)&local_118[56] + 24) + ((uint32_t)(v108 * 5) << 4) + 64) != 0) break;
                        v109 = *(ptr_u *)&local_118[24];
                        v110 = *(uint64_u *)&local_118[16];
                        v111 = v107 + 1;
                        v112 = v111;
                        v113 = (uint32_t)v104 << 4;
                        v114 = (void *)v109->f0x0_64;
                        v115 = *(uint128_t *)(v114 + v113);
                        *(ptr_u *)local_160 = v11;
                        *(uint32_u *)&local_160[8] = v110;
                        v116 = v109->f0x8_32;
                        *(ptr_u *)local_150 = v114;
                        *(uint32_u *)&local_150[8] = v116;
                        v117 = v5 - 56;
                        *(uint8_t *)v117 = v104;
                        v118 = v5 - 24;
                        *(ptr_u *)v118 = local_218;
                        v119 = v5 - 32;
                        *(ptr_u *)v119 = local_208;
                        v120 = v5 - 48;
                        *(ptr_u *)v120 = local_238;
                        v121 = v5 - 16;
                        *(ptr_u *)v121 = local_308;
                        v122 = v5 - 40;
                        *(ptr_u *)v122 = local_1f8;
                        v123 = v5 - 64;
                        *(ptr_u *)v123 = local_160;
                        sub_14476bd90(a2, (uint32_t)v107, v111, local_150, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58));
                        *(ptr_u *)local_118 = &local_2f8;
                        v124 = v113 + v109->f0x0_64;
                        local_228 = v115;
                        v125 = *(uint64_u *)&local_118[40];
                        v126 = *(uint32_u *)&local_118[32];
                        *(uint64_u *)v121 = v124;
                        *(uint8_t *)v120 = v104;
                        *(ptr_u *)v118 = local_118;
                        *(ptr_u *)v117 = local_238;
                        *(ptr_u *)v123 = &local_228;
                        *(uint64_u *)v119 = v125;
                        *(uint32_u *)v122 = v126;
                        if (__builtin_expect(!!((uint8_t)sub_14476bac0(local_1f8, local_208, local_218, local_308, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58)) == 0), 1)) {
                            v11 = *(ptr_u *)&local_118[64];
                            break;
                        }
                        v127 = *(ptr_u *)local_118;
                        v11 = *(ptr_u *)&local_118[64];
                        if (v127 != NULL) {
                            v128 = a2->f0x4_32;
                            if (__builtin_expect(!!(v128 != a2->f0x0_32), 1)) {
                                v129 = (void *)a2->f0x8_64;
                                v130 = *(uint32_u *)&local_118[48];
                                if (v128 != v111) {
                                    v131 = v129 + (uint64_t)v128 * 48;
                                    v132 = v129 + (uint64_t)(v128 - 1) * 48;
                                    v133 = *(v256_u *)v132;
                                    v134 = v129 + v112 * 48;
                                    v135 = (uint64_t)v131 - (uint64_t)v134 - 48;
                                    *(v256_u *)(v131 + 16) = *(v256_u *)(v132 + 16);
                                    *(v256_u *)v131 = v133;
                                    memmove(v131 - v135, v134, v135);
                                    v136 = a2->f0x4_32 + 1;
                                    v11 = *(ptr_u *)&local_118[64];
                                } else {
                                    v136 = (uint32_t)v107 + 2;
                                    v134 = v129 + v136 * 48 - 48;
                                }
                                a2->f0x4_32 = v136;
                                *(uint64_u *)&local_118[40] = *(uint64_u *)&local_118[40] + 48;
                                v137 = *(v256_u *)v127;
                                *(v256_u *)(v134 + 16) = *(v256_u *)(v127 + 16);
                                *(v256_u *)v134 = v137;
                                goto continue_b62;
                            }
                        }
                        v112 = (uint32_t)v107;
                        v130 = *(uint32_u *)&local_118[48];
                    continue_b62:
                        v138 = v11 + (v108 << 2);
                        v139 = v_fsub32x4(v115, *(uint128_u *)(*(uint64_u *)*(uint64_u *)&local_118[24] + v113));
                        v104 = v108 + 1;
                        v140 = v_shuffle32x4(v_fmul32x4(v139, v139), 0, 0, 1, 2, 7);
                        v141 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
                        v142 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7)));
                        v143 = as_f32(rsqrtss(as_u32(v142)));
                        *(float_u *)v138 = f32_max_x86(*(float_u *)v138 - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v142) & as_u32(f32_fma(f32_fma(-0.5f, v143 * v143 * v142, 0.5f), v143, v143) * v142)), 0.0f);
                        if (v104 > v130) break;
                        v107 = (uint32_t)v112;
                    }
                }
                v52 = *(uint64_u *)&local_118[72];
            }
            v144 = a2->f0x4_32;
            v145 = (uint32_t)v52 + 1;
            v50 = v145;
        } while (v145 < v144);
        v49 = v144;
    continue_b67:
        v146 = *(uint8_t *)&local_150[44] & 1;
        *(uint32_u *)&local_118[32] = 1;
        v48 = 0;
    } while (v146 != 0);
    return;
}
