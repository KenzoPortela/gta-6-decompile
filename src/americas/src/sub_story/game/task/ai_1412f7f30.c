#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1412f7f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/system/system_14048d720.h"
#include "americas/src/sub_story/game/stats/stats_1404ed370.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/script/script_1409cb220.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/system/system_1410a6c40.h"
#include "americas/src/sub_story/game/peds/peds_1428125a0.h"
#include "americas/src/sub_story/game/camera/camera_1440f7280.h"
#include "americas/src/sub_story/game/camera/camera_1440f8070.h"
#include "americas/src/sub_story/game/camera/camera_1440fbfa0.h"
#include "americas/src/sub_story/game/camera/camera_1440fbfb0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144ecebe0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"

void sub_1412f7f30(struct s_1412f7f30_0 *a1, struct s_1412f7f30_1 *a2, struct s_1412f7f30_2 *a3, struct s_1412f7f30_3 *a4, uint8_t a5)
{
    uint8_t v1, v12, v15, v34;
    uint32_t v2, v6, v7, v16, v17, v19, v25, v26, v27, v28, v31, v32, v33, v35;
    uint64_t v3, v13, v23;
    struct s_1412f8380_1 *v4;
    struct s_1412f7f30_32 *v5;
    struct s_1412f7f30_33 *v8;
    struct s_1412f7f30_34 *v9;
    void *v10, *v21, *v22;
    bool v11;
    struct s_1412f7f30_35 *v14, *v24;
    struct s_1412f7f30_36 *v18;
    struct s_1412f7f30_39 *v20;
    struct s_1412f7f30_40 *v29;
    uint16_t v30;

    v1 = a5;
    v2 = a3->f0x48_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (struct s_1412f8380_1 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
    }
    v8 = (struct s_1412f7f30_33 *)a4->f0x28_64;
    if (v8 == NULL) {
        v9 = NULL;
    } else {
        v9 = (struct s_1412f7f30_34 *)v8->f0x28_64;
    }
    if ((a1->f0x8_8 & 2) == 0) {
        v10 = (void *)a2 + 160;
        sub_1450bc1b0(v10, v4);
        sub_1412f87a0(a1->f0x0_64, v9, 0, v10, (void *)a2 + 192, (void *)a2 + 128, (void *)a2 + 144);
    }
    a2->f0x109_8 = a4->f0x780_64 == 0;
    v11 = v1 != 0;
    if (v11) {
        if (sub_14504fd10(a1->f0x0_64) == 0) {
            v12 = 0;
        } else {
            v13 = sub_142813510();
            v12 = (uint8_t)v13 ^ 1;
        }
    } else {
        v12 = 0;
    }
    if (v9 == NULL) {
        v14 = (struct s_1412f7f30_35 *)a1->f0x0_64;
        v15 = 0;
    } else {
        v16 = a4->f0x14_32;
        if (v16 == -1) {
            v17 = *(uint32_u *)(v9->f0x10_64 + 40);
        } else if (v16 >= v9->f0x118_16) {
            v17 = *(uint32_u *)(v9->f0x10_64 + 40);
        } else {
            v18 = *(ptr_u *)(v9->f0x110_64 + ((uint64_t)v16 << 3));
            if (v18 == NULL) {
                v17 = *(uint32_u *)(v9->f0x10_64 + 40);
            } else {
                v19 = *(uint32_u *)(v18->f0x10_64 + 224);
                if (v19 != 0) {
                    v17 = v19;
                } else {
                    v17 = *(uint32_u *)(v9->f0x10_64 + 40);
                }
            }
        }
        v14 = (struct s_1412f7f30_35 *)a1->f0x0_64;
        v15 = v17 == 2;
        if (v17 == 2 && !v11) {
            v20 = (struct s_1412f7f30_39 *)sub_14504fd40(v14);
            if (v20 != NULL) {
                v21 = (void *)v20->f0x70_64;
                if (v21 != NULL && (*(uint8_t *)(v21 + 169) & 2) != 0) {
                    v15 = 1;
                    if ((*(uint8_t *)(v21 + 256) & 1) != 0) goto L_b19;
                }
                v22 = (void *)v20->f0x78_64;
                if (v22 == NULL) {
                    v15 = 0;
                } else if ((*(uint8_t *)(v22 + 169) & 2) == 0) {
                    v15 = 0;
                } else {
                    v15 = 1;
                    if ((*(uint8_t *)(v22 + 256) & 1) == 0) {
                        v15 = 0;
                    }
                }
            } else {
                v15 = 0;
            }
        }
    }
L_b19:
    v23 = sub_1412f8300(a1, v14);
    v24 = (struct s_1412f7f30_35 *)a1->f0x0_64;
    if (((uint8_t)v23 | v12) != 0) {
        v25 = 8194;
        a2->f0xd8_32 = a2->f0xd8_32 | v25;
    } else {
        if ((uint8_t)sub_1412f82e0(v24->f0x9c_32) != 0) {
            v26 = 1;
            a2->f0xd8_32 = a2->f0xd8_32 | v26;
        } else if ((uint8_t)sub_1412f84c0(a1, a3) != 0) {
            v27 = 0x8000;
            a2->f0xd8_32 = a2->f0xd8_32 | v27;
        }
        v24 = (struct s_1412f7f30_35 *)a1->f0x0_64;
        if ((uint8_t)sub_1412f82b0(v24, v4) != 0) {
            v28 = 0x4000;
            a2->f0xd8_32 = a2->f0xd8_32 | v28;
        }
    }
    if ((v12 | (uint8_t)sub_1412f8340(v24)) == 1) {
        a2->f0xda_8 = a2->f0xda_8 | 8;
    }
    if (v11) {
        a2->f0xd9_8 = a2->f0xd9_8 | 4;
    }
    if (v15 != 0) {
        a2->f0xf4_32 = 0x47c35000;
    }
    v29 = (struct s_1412f7f30_40 *)sub_144dd7540(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v29 != NULL) {
        v30 = v29->f0x10_32;
        if ((((uint8_t)v30 & 0x20) != 0 && v29->f0x898_64 != 0) || ((v30 >> 11) & 1 && v29->f0x8e8_64 != 0)) {
            a2->f0xd8_8 = a2->f0xd8_8 | 8;
        }
    }
    v31 = a1->f0x8_32;
    v32 = a2->f0xd8_32;
    if (((uint8_t)v31 & 8) != 0) {
        v33 = v32 | 0x100000;
        a2->f0xd8_32 = v33;
        v34 = a1->f0x8_32;
        v35 = v33;
    } else {
        v34 = v31;
        v35 = v32;
    }
    if ((v34 & 0x10) != 0) {
        v35 = v35 | 0x400000;
    }
    a2->f0xd8_32 = v35 | 4;
    return;
}

int8_t sub_1412f82b0(struct s_1412f8380_0 *a1, struct s_1412f8380_1 *a2)
{
    bool v1;

    v1 = (uint32_t)sub_1412f82d0(a1, a2) != 0;
    return v1;
}

int32_t sub_1412f82d0(struct s_1412f8380_0 *a1, struct s_1412f8380_1 *a2)
{
    return sub_1412f8380(a1, a2);
}

int8_t sub_1412f82e0(uint32_t a1)
{
    struct s_1412f82e0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1412f82e0_32 *)sub_144f3a1d0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x15fc_8;
    }
    return v2;
}

int8_t sub_1412f8300(struct s_1412f8300_0 *a1, struct s_14504fd40_0 *a2)
{
    struct s_1412f8300_32 *v1;

    if (a2 != NULL) {
        v1 = (struct s_1412f8300_32 *)sub_14504fd10(a2);
        if (v1 == NULL || (v1->f0x5d9_8 & 1) == 0) {
            return (a1->f0x8_8 & 4) >> 2;
        }
    }
    return 0;
}

int32_t sub_1412f8340(struct s_1412f8340_0 *a1)
{
    struct s_1412f8340_32 *v1;

    v1 = (struct s_1412f8340_32 *)sub_14504fd10(a1);
    if (v1 != NULL && (v1->f0x5d9_8 & 1) != 0) {
        return 0;
    }
    return sub_144edb730(sub_144fa1860(a1->f0x9c_32), 79);
}

int32_t sub_1412f8380(struct s_1412f8380_0 *a1, struct s_1412f8380_1 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    struct s_1412f8380_32 *v4;
    struct s_1412f8380_33 *v5;
    float v6, v7;
    uint128_t v8, v9, v10;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = sub_144e238f0(a1->f0x9c_32);
    if (a2 == NULL) {
        return 0;
    }
    if ((uint8_t)v1 != 0 || a2->f0x30_8 != 3) {
        return 0;
    }
    v2 = a2->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v2) == 0) {
        return 0;
    }
    v3 = sub_144ef6280(v2);
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 88) & 0x10) != 0 || (*(uint8_t *)(v3 + 228) & 0x10) != 0) {
            return 2;
        }
    }
    v4 = (struct s_1412f8380_32 *)sub_144da6540(v2);
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_1412f8380_33 *)v4->f0x1078_64;
    }
    v6 = v5->f0x160_f32;
    if (v6 > 0.0f && 1.2f > v6) {
        return 3;
    }
    v7 = v5->f0x158_f32;
    if (v7 > 0.0f) {
        if (1.0f > v7) {
            local_48 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_48, &local_28);
            local_58 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_58, &local_38);
            v8 = v_fsub32x4(local_38, local_28);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x42c8000042c80000, 0x42c8000042c80000), v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 4;
            }
        }
    }
    return 0;
}

int32_t sub_1412f84c0(struct s_1412f84c0_0 *a1, struct s_1409cbc80_0 *a2)
{
    struct s_1412f84c0_33 *v1;
    struct s_1412f84c0_34 *v2;
    struct s_1412f84c0_32 *v3, *v18;
    struct s_1412f84c0_35 *v4;
    struct s_1412f84c0_36 *v5;
    uint32_t v6, v7, v9, v23, v28;
    struct s_1412f84c0_37 *v8;
    uint64_t v10, v30, v31, v32;
    uint8_t v11, v21;
    uint128_t v12, v13, v14;
    float v15, v16, v17, v19, v20, v25, v26, v27;
    struct s_1412f84c0_40 *v22;
    bool v24, v33;
    int16_t v29;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1412f84c0_33 *)sub_144f3a1d0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1412f84c0_34 *)sub_1450975b0((void *)v1 + 5136, 0);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1412f84c0_32 *)a1->f0x0_64;
    if ((uint8_t)sub_144e238f0(v3->f0x9c_32) != 0) {
        return 0;
    }
    v4 = (struct s_1412f84c0_35 *)v2->f0x28_64;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_1412f84c0_36 *)v4->f0x28_64;
    }
    v6 = v2->f0x14_32;
    if (v6 == -1) {
        v7 = *(uint32_u *)(v5->f0x10_64 + 40);
    } else if (v6 >= v5->f0x118_16) {
        v7 = *(uint32_u *)(v5->f0x10_64 + 40);
    } else {
        v8 = *(ptr_u *)(v5->f0x110_64 + ((uint64_t)v6 << 3));
        if (v8 == NULL) {
            v7 = *(uint32_u *)(v5->f0x10_64 + 40);
        } else {
            v9 = *(uint32_u *)(v8->f0x10_64 + 224);
            if (v9 != 0) {
                v7 = v9;
            } else {
                v7 = *(uint32_u *)(v5->f0x10_64 + 40);
            }
        }
    }
    if (v7 == 3) {
        return 0;
    }
    if ((a1->f0x8_8 & 4) != 0) {
        return 0;
    }
    v10 = sub_1409cbc80(a2, v3, &local_68);
    if ((uint8_t)v10 == 0) {
        v11 = 0;
    } else {
        local_58 = *(uint128_t *)(a1->f0x0_64 + 112);
        sub_144dc3790(&local_58, &local_48);
        v12 = v_fsub32x4(local_48, local_68);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
        v16 = as_f32(rsqrtss(as_u32(v15)));
        v17 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v15), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15), 0, 32)));
        if ((uint8_t)sub_1412f8760(v2) == 0 || !(20.0f > v17)) {
            v18 = (struct s_1412f84c0_32 *)a1->f0x0_64;
            v19 = v1->f0x1600_f32;
            v20 = v1->f0x1604_f32;
            v21 = v18->f0x30_8;
            v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v21 << 3));
            v23 = (uint32_t)(((uint64_t)v18 - v22->f0x0_64) / v22->f0x8_32) << 2;
            v24 = (!(v17 > 30.0f) & ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v21 << 4)) + ((uint64_t)(v23 >> 5) << 2)) >> (v23 & 0x1f)) & 1)) != 0;
            if (v24) {
                v25 = v20;
            } else {
                v25 = f32_max_x86(0.75f, v20);
            }
            v26 = f32_fma(v17, 0.1f, -0.5f);
            v27 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v26 < 0.0f) & as_u32(f32_min_x86(1.0f, v26))), v25 - v19, v19);
            if (!v24) {
                v28 = a1->f0xc_16;
                goto L_b19;
            }
        } else {
            v27 = 0.0f;
        }
        v29 = a1->f0xc_16;
        if (v29 < 1) {
            v28 = (uint16_t)v29;
        } else {
            v28 = (uint16_t)v29;
            v27 = v27 / (float)(int32_t)(uint32_t)(uint16_t)(v29 + 1);
        }
    L_b19:
        v30 = *(uint64_u *)&g_146df5b88;
        v31 = v30 >> 32;
        v32 = (uint64_t)(uint32_t)v30 * 0x5cdcfaa7 + v31;
        *(uint64_u *)&g_146df5b88 = v32;
        v33 = v27 > (float)(int32_t)((uint32_t)v32 & 0x7fff) * 3.051851e-5f;
        a1->f0xc_16 = v33 ? v28 + 1 : 0;
        v11 = v33;
    }
    return ((uint64_t)(uint32_t)v10 & 0xffffffffffffff00) | ((uint8_t)v10 & v11);
}

int8_t sub_1412f8760(struct s_1412f8760_0 *a1)
{
    struct s_1410a7520_1 *v1;
    struct s_1412f8760_32 *v2;
    struct s_1410a7500_0 *v3;

    v1 = (struct s_1410a7520_1 *)sub_1450ab140(a1, 0xffffffff, 0);
    v2 = (struct s_1412f8760_32 *)a1->f0x28_64;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_1410a7500_0 *)v2->f0x28_64;
    }
    return sub_1410a7500(v3, v1);
}

void sub_1412f87a0(struct s_1412f87a0_0 *a1, struct s_1412f87a0_1 *a2, uint8_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v107, *v108, *v138;
    struct s_1412f87a0_32 *v3;
    uint32_t v4, v6, v24, v42, v51, v105, v120, v195;
    struct s_1412f87a0_33 *v5;
    struct s_1412f87a0_34 *v7;
    uint64_t v8, v10, v21, v25, v37, v43, v48, v52, v71, v79, v102, v104, v116, v126, v151, v152, v160,
        v183, v196;
    struct s_1412f87a0_40 *v9;
    struct s_1412f87a0_41 *v11;
    uint8_t v12, v14, v17, v103;
    struct s_1412f87a0_42 *v13;
    struct s_1412f87a0_43 *v15;
    struct s_1412f87a0_45 *v16;
    struct s_1412f87a0_46 *v18;
    struct s_1412f87a0_47 *v19;
    struct s_1412f87a0_48 *v20, *v22, *v23, *v26, *v28, *v30, *v33, *v34, *v35;
    struct s_1412f87a0_50 *v27;
    struct s_1412f87a0_52 *v29;
    uint16_t v31, v32, v40, v46, v47, v69, v70, v106, v109, v111, v117, v150, v199;
    struct s_1412f87a0_55 *v36;
    struct s_1412f87a0_56 *v38;
    struct s_1412f87a0_58 *v39;
    struct s_1412f87a0_59 *v41;
    struct s_1412f87a0_61 *v44;
    struct s_1412f87a0_63 *v45;
    struct s_14016a100_1 *v49;
    struct s_1450bc1b0_0 *v50;
    uint128_t v53, v54, v55, v56, v59, v60, v61, v62, v63, v65, v66, v67, v68, v72, v73, v74, v75, v76,
        v77, v78, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96,
        v97, v98, v99, v100, v101, v110, v113, v115, v118, v119, v121, v122, v123, v124, v125, v127, v128,
        v129, v130, v131, v132, v133, v134, v135, v136, v137, v139, v140, v141, v142, v143, v146, v147,
        v148, v149, v153, v154, v155, v156, v157, v158, v159, v161, v162, v163, v164, v165, v166, v167,
        v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v184,
        v185, v186, v187, v188, v189, v190, v191, v192;
    struct s_1412f87a0_71 *v57;
    struct s_1412f87a0_77 *v58;
    struct s_1412f87a0_73 *v64;
    struct s_1412f87a0_66 *v112;
    struct s_1412f87a0_68 *v114;
    struct s_1412f87a0_74 *v144;
    struct s_1412f87a0_76 *v145;
    struct s_1412f87a0_35 *v193;
    struct s_1450bc1b0_0 *v194;
    struct s_1412f87a0_37 *v197;
    struct s_1412f87a0_39 *v198;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;

    local_100 = (uint64_t)a4;
    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = (struct s_1412f87a0_32 *)a5;
    v3->f0x0_64 = 0xffffffff00000000;
    local_108 = (uint64_t)v2;
    *(uint128_t *)v2 = 0;
    if (a1 == NULL) {
        return;
    }
    v4 = a1->f0x9c_32;
    if ((uint8_t)sub_144ecebe0(v4) == 0) {
        return;
    }
    if ((uint8_t)sub_144e238f0(v4) == 0) {
        return;
    }
    v5 = (struct s_1412f87a0_33 *)sub_14048d720(a1);
    if (v5 == NULL || (v5->f0x5d9_8 & 1) == 0) {
        v6 = a1->f0x9c_32;
        v7 = (struct s_1412f87a0_34 *)sub_144da6540(v6);
        if (v7 == NULL) {
            v8 = 0;
        } else {
            v8 = v7->f0x10c8_64;
        }
        v9 = (struct s_1412f87a0_40 *)sub_144da6540(v6);
        if (v9 == NULL) {
            return;
        }
        v10 = v9->f0x10b0_64;
        local_f8 = v10;
        if (((v10 == 0) | (v8 == 0)) != 0) {
            return;
        }
        v11 = (struct s_1412f87a0_41 *)sub_144da6540(v6);
        if (v11 == NULL) {
            v12 = 0;
        } else {
            v13 = (struct s_1412f87a0_42 *)v11->f0x10b8_64;
            if (v13 == NULL) {
                v12 = 0;
            } else {
                v12 = (uint8_t)sub_1440f8070((uint8_t)v13->f0x14_32);
            }
        }
        if (a2 == NULL) {
            v14 = 0;
        } else if (a2->f0x118_16 == 0) {
            v14 = 0;
        } else {
            v15 = *(ptr_u *)a2->f0x110_64;
            if (v15 == NULL) {
                v14 = 0;
            } else if ((*(uint32_u *)(v15->f0x10_64 + 28) & 0xfffffffe) != 2) {
                v14 = 0;
            } else {
                v16 = (struct s_1412f87a0_45 *)a2->f0x10_64;
                v14 = v16->f0x34a_8 >> 7;
            }
        }
        v17 = v12 & v14;
        v18 = (struct s_1412f87a0_46 *)sub_144da6540(v6);
        if (v18 == NULL) {
            if (v17 == 0) {
                v19 = NULL;
                v20 = (struct s_1412f87a0_48 *)(local_f8 + 4152);
                v21 = v20->f0x0_64;
            } else {
                v21 = 0xffffffff00000000;
                v19 = NULL;
            }
        } else {
            v19 = (struct s_1412f87a0_47 *)v18->f0x10a8_64;
            if (v17 != 0) {
                v21 = 0xffffffff00000000;
            } else if (v19 == NULL) {
                v22 = (struct s_1412f87a0_48 *)(local_f8 + 4152);
                v21 = v22->f0x0_64;
            } else {
                v23 = (struct s_1412f87a0_48 *)sub_1440fbfa0(v19);
                v24 = v23->f0x0_32;
                v25 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v24 << 4);
                if (*(uint16_u *)(v25 + 8) != (uint16_t)(v24 >> 16)) {
                    v26 = (struct s_1412f87a0_48 *)(local_f8 + 4152);
                    v21 = v26->f0x0_64;
                } else {
                    v27 = *(ptr_u *)v25;
                    if (v27 == NULL) {
                        v28 = (struct s_1412f87a0_48 *)(local_f8 + 4152);
                        v21 = v28->f0x0_64;
                    } else {
                        v29 = *(ptr_u *)(v27->f0x8_64 + 32);
                        if (v29 == NULL) {
                            v30 = (struct s_1412f87a0_48 *)(local_f8 + 4152);
                            v21 = v30->f0x0_64;
                        } else if (v29->f0x10_8 != 6) {
                            v21 = v23->f0x0_64;
                        } else {
                            v31 = v23->f0x4_16;
                            if (v31 == 0xfffe) {
                                v21 = v23->f0x0_64;
                            } else {
                                v32 = (uint16_t)sub_1403dc2f0(v27, v31);
                                if (v32 == 0xffff) {
                                    v33 = (struct s_1412f87a0_48 *)(local_f8 + 4152);
                                    v21 = v33->f0x0_64;
                                } else if (v32 >= v29->f0x9a_16) {
                                    v34 = (struct s_1412f87a0_48 *)(local_f8 + 4152);
                                    v21 = v34->f0x0_64;
                                } else if (*(uint64_u *)(v29->f0x70_64 + ((uint64_t)v32 << 3)) != 0) {
                                    v21 = v23->f0x0_64;
                                } else {
                                    v35 = (struct s_1412f87a0_48 *)(local_f8 + 4152);
                                    v21 = v35->f0x0_64;
                                }
                            }
                        }
                    }
                }
            }
        }
        v3->f0x0_64 = v21;
        v36 = *(ptr_u *)(local_f8 + 1248);
        v37 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v21 << 4);
        if (*(uint16_u *)(v37 + 8) == (uint16_t)(v21 >> 16)) {
            v38 = *(ptr_u *)v37;
            if (v38 != NULL) {
                v39 = *(ptr_u *)(v38->f0x8_64 + 32);
                if (v39 != NULL) {
                    if (v39->f0x10_8 == 6 && (uint16_t)(v21 >> 32) != 0xfffe) {
                        v40 = (uint16_t)sub_1403dc2f0(v38, (uint16_t)(uint32_t)(v21 >> 32));
                        if (v40 == 0xffff || v40 >= v39->f0x9a_16 || *(uint64_u *)(v39->f0x70_64 + ((uint64_t)v40 << 3)) == 0) goto L_b65;
                    }
                    if (v19 != NULL) {
                        v41 = (struct s_1412f87a0_59 *)sub_1440fbfa0(v19);
                        v42 = v41->f0x0_32;
                        v43 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v42 << 4);
                        if (*(uint16_u *)(v43 + 8) == (uint16_t)(v42 >> 16)) {
                            v44 = *(ptr_u *)v43;
                            if (v44 != NULL) {
                                v45 = *(ptr_u *)(v44->f0x8_64 + 32);
                                if (v45 != NULL) {
                                    if (v45->f0x10_8 == 6) {
                                        v46 = v41->f0x4_16;
                                        if (v46 != 0xfffe) {
                                            v47 = (uint16_t)sub_1403dc2f0(v44, v46);
                                            if (v47 == 0xffff || v47 >= v45->f0x9a_16 || *(uint64_u *)(v45->f0x70_64 + ((uint64_t)v47 << 3)) == 0) goto L_b82;
                                        }
                                    }
                                    v48 = sub_1440fbfb0(v19);
                                    *(uint128_t *)local_108 = *(uint128_t *)v48;
                                    v49 = (struct s_14016a100_1 *)v19->f0xc68_64;
                                    v50 = (struct s_1450bc1b0_0 *)local_100;
                                    sub_1450bc1b0(v50, v49); return;
                                }
                            }
                        }
                    }
                L_b82:
                    v51 = v3->f0x0_32;
                    v52 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v51 << 4);
                    if (*(uint16_u *)(v52 + 8) != (uint16_t)(v51 >> 16)) {
                        v53 = 0;
                        v54 = 0x3f80000000000000;
                        v55 = 0x3f800000;
                        v56 = u128(0x3f800000, 0x0);
                    } else {
                        v57 = *(ptr_u *)v52;
                        if (v57 == NULL) {
                            v53 = 0;
                            v54 = 0x3f80000000000000;
                            v55 = 0x3f800000;
                            v56 = u128(0x3f800000, 0x0);
                            v58 = (struct s_1412f87a0_77 *)local_f8;
                            v59 = v_shuffle32x4(v54, 0, 0, 4, 1, 5);
                            v60 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v53, v53, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v61 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v60, v60, 1, 3)), 0x4200000042000000, v_fneg32x4(v53)), *(uint128_u *)((void *)v58 + 4208));
                            v62 = v_shuffle32x4(v55, v56, 0, 4, 1, 5);
                            v63 = (uint32_t)v61;
                            *(uint128_t *)local_108 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v55, v56, 2, 6, 3, 7), v_shuffle32x4(v54, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v62, v59, 2, 6, 3, 7), v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_shuffle32x4(v62, v59, 0, 4, 1, 5))));
                            v49 = (struct s_14016a100_1 *)v58->f0xf80_64;
                            v50 = (struct s_1450bc1b0_0 *)local_100;
                            sub_1450bc1b0(v50, v49); return;
                        }
                        v64 = *(ptr_u *)(v57->f0x8_64 + 32);
                        if (v64 == NULL) {
                            v65 = 0x3f800000;
                            v66 = 0x3f80000000000000;
                            v67 = u128(0x3f800000, 0x0);
                            v68 = 0;
                        } else if (v64->f0x10_8 != 6) {
                            v65 = 0x3f800000;
                            v66 = 0x3f80000000000000;
                            v67 = u128(0x3f800000, 0x0);
                            v68 = 0;
                        } else {
                            v69 = v3->f0x4_16;
                            if (v69 == 0xfffe) {
                                v65 = 0x3f800000;
                                v66 = 0x3f80000000000000;
                                v67 = u128(0x3f800000, 0x0);
                                v68 = 0;
                            } else {
                                v70 = (uint16_t)sub_1403dc2f0(v57, v69);
                                if (v70 == 0xffff) {
                                    v65 = 0x3f800000;
                                    v66 = 0x3f80000000000000;
                                    v67 = u128(0x3f800000, 0x0);
                                    v68 = 0;
                                } else if (v70 >= v64->f0x9a_16) {
                                    v65 = 0x3f800000;
                                    v66 = 0x3f80000000000000;
                                    v67 = u128(0x3f800000, 0x0);
                                    v68 = 0;
                                } else {
                                    v71 = v64->f0x78_64 + ((uint32_t)v70 << 6);
                                    v65 = *(uint128_t *)v71;
                                    v66 = *(uint128_t *)(v71 + 16);
                                    v67 = *(uint128_t *)(v71 + 32);
                                    v68 = *(uint128_t *)(v71 + 48);
                                }
                            }
                        }
                        v72 = *(uint128_t *)((void *)v57 + 128);
                        v73 = *(uint128_t *)((void *)v57 + 80);
                        v74 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v72, v72, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v75 = v_fmuladd32x4(v_shuffle64x2(v74, v74, 1, 3), 0x4200000042000000, v72);
                        v76 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v77 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v76), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v76, v76);
                        v78 = v_fround_rtz32x4(v_fmul32x4(v75, v77));
                        v79 = v_truncsats32to16x4(v_ftosi_rtz32x4(v78));
                        v80 = ((uint128_t)v79 << 64) | v79;
                        v81 = v_shuffle32x4(v_shuffle32x4(v75, v_fmuladd32x4(v_fneg32x4(v78), u128(0x4200000042000000, 0x4200000042000000), v75), 4, 5, 2, 3), v80, 0, 1, 2, 4);
                        v82 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
                        v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                        v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                        v85 = rsqrtps(v84);
                        v86 = v_shuffle32x4(0, *(uint128_u *)((void *)v57 + 96), 4, 5, 6, 3);
                        v87 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v84) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v85, v85), v84), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85), v84);
                        v88 = rcpps(v87);
                        v89 = v_select32x4(v_fcmp_oeq32x4(v87, v87 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v87, v88, u128(0xbf800000bf800000, 0xbf800000bf800000))), v88, v88));
                        v90 = v_fmul32x4(v65, v89);
                        v91 = v_fmul32x4(v66, v89);
                        v92 = v_fmul32x4(v67, v89);
                        v93 = (uint32_t)v90;
                        v94 = (uint32_t)v91;
                        v95 = (uint32_t)v92;
                        v96 = (uint32_t)v68;
                        v97 = v_shuffle32x4(0, *(uint128_u *)((void *)v57 + 112), 4, 5, 6, 3);
                        v98 = v_fmuladd32x4(v97, v_shuffle32x4(v68, v68, 2, 2, 2, 2), v_fmuladd32x4(v86, v_shuffle32x4(v68, v68, 1, 1, 1, 1), v_fmuladd32x4(v73, v_shuffle32x4(v96, v96, 0, 0, 0, 0), v81)));
                        v99 = v_shuffle32x4(v98, v80, 0, 1, 2, 4);
                        v100 = v_fround_rtz32x4(v_fmul32x4(v99, v77));
                        v101 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v100));
                        v53 = v_shuffle32x4(v_shuffle32x4(v98, v_fmuladd32x4(v_fneg32x4(v100), u128(0x4200000042000000, 0x4200000042000000), v99), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v81), 0, 1, 2, 7);
                        v54 = v_shuffle32x4(v_fmuladd32x4(v97, v_shuffle32x4(v91, v91, 2, 2, 6, 6), v_fmuladd32x4(v86, v_shuffle32x4(v91, v91, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), v73))), 0, 0, 1, 2, 7);
                        v55 = v_fmuladd32x4(v97, v_shuffle32x4(v90, v90, 2, 2, 6, 6), v_fmuladd32x4(v86, v_shuffle32x4(v90, v90, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), v73)));
                        v56 = v_shuffle32x4(v_fmuladd32x4(v97, v_shuffle32x4(v92, v92, 2, 2, 6, 6), v_fmuladd32x4(v86, v_shuffle32x4(v92, v92, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v73))), 0, 0, 1, 2, 7);
                    }
                    v58 = (struct s_1412f87a0_77 *)local_f8;
                    v59 = v_shuffle32x4(v54, 0, 0, 4, 1, 5);
                    v60 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v53, v53, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v61 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v60, v60, 1, 3)), 0x4200000042000000, v_fneg32x4(v53)), *(uint128_u *)((void *)v58 + 4208));
                    v62 = v_shuffle32x4(v55, v56, 0, 4, 1, 5);
                    v63 = (uint32_t)v61;
                    *(uint128_t *)local_108 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v55, v56, 2, 6, 3, 7), v_shuffle32x4(v54, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v62, v59, 2, 6, 3, 7), v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_shuffle32x4(v62, v59, 0, 4, 1, 5))));
                    v49 = (struct s_14016a100_1 *)v58->f0xf80_64;
                    v50 = (struct s_1450bc1b0_0 *)local_100;
                    sub_1450bc1b0(v50, v49); return;
                }
            }
        }
    L_b65:
        v102 = sub_144ef6280(a1->f0x9c_32);
        if ((*(uint8_t *)(v102 + 71) & 0x40) != 0) {
            v103 = 1;
        } else {
            v103 = (*(uint8_t *)(v102 + 211) & 0x40) >> 6;
        }
        if (v36 == NULL || v103 == 0 || v36->f0x30_8 != 4) {
            if (a3 == 0) {
                return;
            }
            v49 = (struct s_14016a100_1 *)sub_1400519f0(*(uint64_u *)(local_f8 + 3968));
            if (v49 == NULL) {
                return;
            }
            sub_14016a100(&local_f0, v49, 0x34c53e77);
            v104 = local_f0;
            v3->f0x0_64 = v104;
            v105 = (uint16_t)v104;
            v106 = (uint32_t)v104 >> 16;
            v107 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v108 = v107 + ((uint32_t)(uint16_t)v104 << 4);
            v109 = *(uint16_u *)(v108 + 8);
            if (v109 != (uint16_t)(v104 >> 16)) {
                v110 = 0;
                v111 = v109;
            } else {
                v112 = *(ptr_u *)v108;
                if (v112 == NULL) {
                    v113 = 0;
                    goto L_b95;
                }
                v114 = *(ptr_u *)(v112->f0x8_64 + 32);
                if (v114 == NULL) {
                    v115 = 0;
                } else {
                    v116 = v104 >> 32;
                    if ((((uint16_t)(v104 >> 32) == 0xfffe) | (v114->f0x10_8 != 6)) != 0) {
                        v115 = 0;
                    } else {
                        v117 = (uint16_t)sub_1403dc2f0(v112, v116);
                        if (v117 == 0xffff || v117 >= v114->f0x9a_16) {
                            v115 = 0;
                        } else {
                            v115 = *(uint128_t *)(v114->f0x78_64 + ((uint32_t)v117 << 6) + 48);
                        }
                    }
                }
                v118 = *(uint128_t *)((void *)v112 + 128);
                v119 = (uint32_t)v115;
                v120 = v3->f0x0_32;
                v107 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                v121 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v118, v118, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v122 = v_fmuladd32x4(v_shuffle64x2(v121, v121, 1, 3), 0x4200000042000000, v118);
                v123 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v124 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v123), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v123, v123);
                v125 = v_fround_rtz32x4(v_fmul32x4(v122, v124));
                v126 = v_truncsats32to16x4(v_ftosi_rtz32x4(v125));
                v127 = ((uint128_t)v126 << 64) | v126;
                v128 = v_shuffle32x4(v_shuffle32x4(v122, v_fmuladd32x4(v_fneg32x4(v125), u128(0x4200000042000000, 0x4200000042000000), v122), 4, 5, 2, 3), v127, 0, 1, 2, 4);
                v129 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)((void *)v112 + 112), 4, 5, 6, 3), v_shuffle32x4(v115, v115, 2, 2, 2, 2), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)((void *)v112 + 96), 4, 5, 6, 3), v_shuffle32x4(v115, v115, 1, 1, 1, 1), v_fmuladd32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0), *(uint128_u *)((void *)v112 + 80), v128)));
                v130 = v_shuffle32x4(v129, v127, 0, 1, 2, 4);
                v131 = v_fround_rtz32x4(v_fmul32x4(v130, v124));
                v132 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v131));
                v110 = v_shuffle32x4(v_shuffle32x4(v129, v_fmuladd32x4(v_fneg32x4(v131), u128(0x4200000042000000, 0x4200000042000000), v130), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v132, v132, 0, 0, 0, 0), v128), 0, 1, 2, 7);
                v111 = *(uint16_u *)(v107 + ((uint32_t)(uint16_t)v120 << 4) + 8);
                v106 = v120 >> 16;
                v105 = (uint16_t)v120;
            }
            v133 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v110, v110, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v113 = v_fmuladd32x4(v_shuffle64x2(v133, v133, 1, 3), 0x4200000042000000, v110);
            if (v111 != v106) {
                v134 = 0;
                v135 = 0x3f800000;
                v136 = u128(0x3f800000, 0x0);
                v137 = 0x3f80000000000000;
                v138 = (void *)local_108;
                v50 = (struct s_1450bc1b0_0 *)local_100;
                v139 = v_shuffle32x4(v135, v136, 0, 4, 1, 5);
                v140 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v134, v134, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v141 = v_fadd32x4(v113, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v140, v140, 1, 3)), 0x4200000042000000, v_fneg32x4(v134)));
                v142 = v_shuffle32x4(v137, 0, 0, 4, 1, 5);
                v143 = (uint32_t)v141;
                *(uint128_t *)v138 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v135, v136, 2, 6, 3, 7), v_shuffle32x4(v137, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v141, v141, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v139, v142, 2, 6, 3, 7), v_shuffle32x4(v141, v141, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v143, v143, 0, 0, 0, 0), v_shuffle32x4(v139, v142, 0, 4, 1, 5))));
                sub_1450bc1b0(v50, v49); return;
            }
        L_b95:
            v144 = *(ptr_u *)(v107 + (v105 << 4));
            if (v144 == NULL) {
                v134 = 0;
                v135 = 0x3f800000;
                v136 = u128(0x3f800000, 0x0);
                v137 = 0x3f80000000000000;
                v138 = (void *)local_108;
                v50 = (struct s_1450bc1b0_0 *)local_100;
                v139 = v_shuffle32x4(v135, v136, 0, 4, 1, 5);
                v140 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v134, v134, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v141 = v_fadd32x4(v113, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v140, v140, 1, 3)), 0x4200000042000000, v_fneg32x4(v134)));
                v142 = v_shuffle32x4(v137, 0, 0, 4, 1, 5);
                v143 = (uint32_t)v141;
                *(uint128_t *)v138 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v135, v136, 2, 6, 3, 7), v_shuffle32x4(v137, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v141, v141, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v139, v142, 2, 6, 3, 7), v_shuffle32x4(v141, v141, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v143, v143, 0, 0, 0, 0), v_shuffle32x4(v139, v142, 0, 4, 1, 5))));
                sub_1450bc1b0(v50, v49); return;
            }
            v145 = *(ptr_u *)(v144->f0x8_64 + 32);
            if (v145 == NULL) {
                v146 = 0x3f800000;
                v147 = 0x3f80000000000000;
                v148 = u128(0x3f800000, 0x0);
                v149 = 0;
                v138 = (void *)local_108;
            } else if (v145->f0x10_8 != 6) {
                v146 = 0x3f800000;
                v147 = 0x3f80000000000000;
                v148 = u128(0x3f800000, 0x0);
                v149 = 0;
                v138 = (void *)local_108;
            } else {
                v150 = v3->f0x4_16;
                if (v150 != 0xfffe) {
                    v151 = sub_1403dc2f0(v144, v150);
                    v138 = (void *)local_108;
                    if ((uint16_t)v151 == 0xffff || (uint16_t)v151 >= v145->f0x9a_16) {
                        v146 = 0x3f800000;
                        v147 = 0x3f80000000000000;
                        v148 = u128(0x3f800000, 0x0);
                        v149 = 0;
                    } else {
                        v152 = v145->f0x78_64 + ((uint32_t)(uint16_t)v151 << 6);
                        v146 = *(uint128_t *)v152;
                        v147 = *(uint128_t *)(v152 + 16);
                        v148 = *(uint128_t *)(v152 + 32);
                        v149 = *(uint128_t *)(v152 + 48);
                    }
                } else {
                    v146 = 0x3f800000;
                    v147 = 0x3f80000000000000;
                    v148 = u128(0x3f800000, 0x0);
                    v149 = 0;
                    v138 = (void *)local_108;
                }
            }
            v153 = *(uint128_t *)((void *)v144 + 128);
            v154 = *(uint128_t *)((void *)v144 + 80);
            v155 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v153, v153, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v156 = v_fmuladd32x4(v_shuffle64x2(v155, v155, 1, 3), 0x4200000042000000, v153);
            v157 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v158 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v157), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v157, v157);
            v159 = v_fround_rtz32x4(v_fmul32x4(v156, v158));
            v160 = v_truncsats32to16x4(v_ftosi_rtz32x4(v159));
            v161 = ((uint128_t)v160 << 64) | v160;
            v162 = v_shuffle32x4(v_shuffle32x4(v156, v_fmuladd32x4(v_fneg32x4(v159), u128(0x4200000042000000, 0x4200000042000000), v156), 4, 5, 2, 3), v161, 0, 1, 2, 4);
            v163 = v_shuffle32x4(v_fmul32x4(v146, v146), 0, 0, 1, 2, 7);
            v164 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
            v165 = v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7));
            v166 = rsqrtps(v165);
            v167 = v_shuffle32x4(0, *(uint128_u *)((void *)v144 + 96), 4, 5, 6, 3);
            v168 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v165) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v166, v166), v165), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v166, v166), v165);
            v169 = rcpps(v168);
            v170 = v_select32x4(v_fcmp_oeq32x4(v168, v168 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v168, v169, u128(0xbf800000bf800000, 0xbf800000bf800000))), v169, v169));
            v171 = v_fmul32x4(v146, v170);
            v172 = v_fmul32x4(v147, v170);
            v173 = v_fmul32x4(v170, v148);
            v174 = (uint32_t)v171;
            v175 = (uint32_t)v172;
            v176 = (uint32_t)v173;
            v177 = (uint32_t)v149;
            v178 = v_shuffle32x4(0, *(uint128_u *)((void *)v144 + 112), 4, 5, 6, 3);
            v179 = v_fmuladd32x4(v178, v_shuffle32x4(v149, v149, 2, 2, 2, 2), v_fmuladd32x4(v167, v_shuffle32x4(v149, v149, 1, 1, 1, 1), v_fmuladd32x4(v154, v_shuffle32x4(v177, v177, 0, 0, 0, 0), v162)));
            v180 = v_shuffle32x4(v179, v161, 0, 1, 2, 4);
            v181 = v_fround_rtz32x4(v_fmul32x4(v180, v158));
            v182 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v181));
            v134 = v_shuffle32x4(v_shuffle32x4(v179, v_fmuladd32x4(v_fneg32x4(v181), u128(0x4200000042000000, 0x4200000042000000), v180), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v182, v182, 0, 0, 0, 0), v162), 0, 1, 2, 7);
            v135 = v_fmuladd32x4(v178, v_shuffle32x4(v171, v171, 2, 2, 6, 6), v_fmuladd32x4(v167, v_shuffle32x4(v171, v171, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v174, v174, 0, 0, 0, 0), v154)));
            v136 = v_shuffle32x4(v_fmuladd32x4(v178, v_shuffle32x4(v173, v173, 2, 2, 6, 6), v_fmuladd32x4(v167, v_shuffle32x4(v173, v173, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v176, v176, 0, 0, 0, 0), v154))), 0, 0, 1, 2, 7);
            v137 = v_shuffle32x4(v_fmuladd32x4(v178, v_shuffle32x4(v172, v172, 2, 2, 6, 6), v_fmuladd32x4(v167, v_shuffle32x4(v172, v172, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v175, v175, 0, 0, 0, 0), v154))), 0, 0, 1, 2, 7);
            v50 = (struct s_1450bc1b0_0 *)local_100;
            v139 = v_shuffle32x4(v135, v136, 0, 4, 1, 5);
            v140 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v134, v134, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v141 = v_fadd32x4(v113, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v140, v140, 1, 3)), 0x4200000042000000, v_fneg32x4(v134)));
            v142 = v_shuffle32x4(v137, 0, 0, 4, 1, 5);
            v143 = (uint32_t)v141;
            *(uint128_t *)v138 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v135, v136, 2, 6, 3, 7), v_shuffle32x4(v137, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v141, v141, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v139, v142, 2, 6, 3, 7), v_shuffle32x4(v141, v141, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v143, v143, 0, 0, 0, 0), v_shuffle32x4(v139, v142, 0, 4, 1, 5))));
            sub_1450bc1b0(v50, v49); return;
        }
        v183 = sub_1440f7280(local_f8);
        v184 = *(uint128_t *)((void *)v36 + 64);
        v185 = *(uint128_t *)((void *)v36 + 112);
        v186 = *(uint128_t *)((void *)v36 + 80);
        v187 = *(uint128_t *)((void *)v36 + 96);
        v188 = v_shuffle32x4(v186, 0, 0, 4, 1, 5);
        v189 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v185, v185, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v190 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v189, v189, 1, 3)), 0x4200000042000000, v_fneg32x4(v185)), *(uint128_u *)v183);
        v191 = v_shuffle32x4(v184, v187, 0, 4, 1, 5);
        v192 = (uint32_t)v190;
        *(uint128_t *)v1 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v184, v187, 2, 6, 3, 7), v_shuffle32x4(v186, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v190, v190, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v191, v188, 2, 6, 3, 7), v_shuffle32x4(v190, v190, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v192, v192, 0, 0, 0, 0), v_shuffle32x4(v191, v188, 0, 4, 1, 5))));
    } else {
        v193 = (struct s_1412f87a0_35 *)sub_142813740(v5);
        if (v193 == NULL) {
            return;
        }
        if (v193->f0x10_64 == 0) {
            return;
        }
        v194 = (struct s_1450bc1b0_0 *)local_100;
        v3->f0x0_64 = v193->f0x18_64;
        *(uint128_t *)local_108 = *(uint128_t *)v193;
        if ((void *)&v193->f0x10_64 != v194) {
            sub_1450bc1b0(v194, v193->f0x10_64);
        }
        v195 = v3->f0x0_32;
        v196 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v195 << 4);
        if (*(uint16_u *)(v196 + 8) != (uint16_t)(v195 >> 16)) {
            return;
        }
        v197 = *(ptr_u *)v196;
        if (v197 == NULL) {
            return;
        }
        v198 = *(ptr_u *)(v197->f0x8_64 + 32);
        if (v198 != NULL && v198->f0x10_8 == 6) {
            v199 = v3->f0x4_16;
            if (v199 != 0xfffe) {
                sub_1403dc2f0(v197, v199); return;
            }
        }
    }
    return;
}
