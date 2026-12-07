#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a790.h"
#include "americas/src/sub_story/game/audio/audio_14000a9c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000be40.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/scene/scene_140743850.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/system/system_1408b98e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a63920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/camera/camera_144e24640.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/scene/scene_14509a740.h"
#include "americas/src/sub_story/game/camera/camera_14513baf0.h"
#include "americas/src/sub_story/game/audio/audio_14513c500.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/network/network_14522be80.h"
#include "americas/src/sub_story/game/peds/peds_145544980.h"
#include "americas/src/sub_story/game/network/network_1456a25e0.h"

int32_t sub_14000dce0(struct class_1466cd530 *a1, struct s_14000dce0_1 *a2)
{
    uint32_t v1, v2, v4, v5, v9, v15, v31, v39, v40, v42, v43;
    struct s_14000dce0_33 *v3;
    struct s_144dc2ce0_2 *v6;
    struct s_14000dce0_36 *v7;
    uint64_t v8, v10, v37;
    uint16_t v11;
    struct s_14000dce0_41 *v12;
    void *v13, *v14;
    int16_t v16;
    struct s_14000dce0_43 *v17;
    int64_t v18;
    struct s_14000dce0_44 *v19;
    float v20, v27, v34, v35;
    int32_t v21;
    uint8_t v22;
    uint128_t v23, v24, v25, v26, v29, v32, v33;
    struct s_14000dce0_32 *v28, *v30;
    bool v36;
    struct s_14000dce0_45 *v38;
    struct s_14000dce0_35 *v41;
    uint32_t local_11c;
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[96];

    local_11c = 0;
    v1 = a1->f0xb4_32;
    if (v1 == 5) {
        local_11c = 3;
        sub_14000e570(a1, a2, &local_11c);
    } else {
        if (v1 != 4) goto L_b2;
        local_11c = 4;
        if ((uint8_t)sub_144a65ab0(a1) == 0) {
            local_11c = 2;
            goto L_b2;
        }
        sub_144a65b00(a1, a2, &local_11c);
    }
    if (local_11c != 4) {
    L_b2:
        a1->f0xbc_32 = 0;
        sub_14000e2a0(a1, a2, &local_11c);
        if (local_11c == 3) {
            if ((uint8_t)sub_144a65ab0(a1) != 0) {
                sub_144a65b00(a1, a2, &local_11c);
            }
        }
        sub_14000e570(a1, a2, &local_11c);
        v2 = local_11c;
        if (v2 != 2) {
            if (v2 == 3) {
                a1->f0x75_8 = a1->f0x75_8 & 0xfe;
                goto L_b18;
            }
            if ((v2 & 0xfffffffe) == 4) goto L_b17;
        } else {
            a1->f0x75_8 = a1->f0x75_8 & 0xfe;
        }
        v3 = (struct s_14000dce0_33 *)sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
        v4 = v3->f0x10_32;
        if ((v4 >> 19) & 1) {
            v3->f0x10_32 = v4 & 0xfff7ffff;
            if ((v3->f0x30_64 | v3->f0x20_64) != 0) {
                ((fn_t)v3->f0x38_64)((void *)v3 + 32, 19);
            }
        }
        v5 = a1->f0x74_32 & 0xfffff7ff;
        goto L_b7;
    }
L_b17:
    a1->f0x75_8 = a1->f0x75_8 | 1;
L_b18:
    v6 = (struct s_144dc2ce0_2 *)sub_14000b0d0(a1->f0x10_64, a1);
    sub_144dc2ce0(local_118, a1->f0x10_64, v6);
    v7 = *(ptr_u *)&local_118[8];
    v8 = sub_144dc2c90(*(uint32_u *)local_118, v7);
    if (v8 != 0) {
        *(uint32_u *)v8 = 4;
        v9 = *(uint32_u *)local_118;
        v10 = sub_144dc2c90(v9, v7) + 211;
        *(uint8_t *)v10 = *(uint8_t *)v10 | 2;
        *(uint8_t *)(sub_144dc2c90(v9, v7) + 212) = 0;
        *(uint16_u *)(sub_144dc2c90(v9, v7) + 4) = 0;
        v11 = a2->f0x15f0_16;
        *(uint16_u *)(sub_144dc2c90(v9, v7) + 6) = v11;
        v12 = (struct s_14000dce0_41 *)sub_144dc2c90(v9, v7);
        v12->f0xc_32 = 0;
        v13 = (void *)v12->f0x10_64;
        v14 = (void *)v12 + 24;
        if (((v13 == NULL) | (v14 == v13)) != 0) {
            v15 = v9;
        } else {
            sub_144d9c130(v13);
            v15 = *(uint32_u *)local_118;
            v7 = *(ptr_u *)&local_118[8];
        }
        v12->f0x10_64 = (uint64_t)v14;
        v12->f0x8_32 = 10;
        v16 = *(uint16_u *)(sub_144dc2c90(v15, v7) + 4);
        v17 = (struct s_14000dce0_43 *)sub_144dc2c90(v15, v7);
        if (v16 < (int16_t)v17->f0x6_16) {
            v7 = (void *)a2 + (int64_t)v16 * 160 + 174;
            v18 = v16;
            do {
                v19 = (struct s_14000dce0_44 *)sub_145544980((void *)v17 + 8);
                if ((v7->f0x0_8 & 1) != 0) {
                    v20 = f32_max_x86((0.25f + a1->f0x64_f32) / (0.5f * *(float_u *)((void *)v7 - 34)), 0.6f);
                } else {
                    v20 = 0.0f;
                }
                v19->f0x4_32 = as_u32(v20);
                v18 = v18 + 1;
                v17 = (struct s_14000dce0_43 *)sub_144dc2c90(*(uint32_u *)local_118, *(uint64_u *)&local_118[8]);
                v7 = (void *)v7 + 160;
            } while (v18 < (int16_t)v17->f0x6_16);
        }
        a2->f0x1cc0_32 = 0x40600000;
        a1->f0xc0_32 = *(uint32_u *)&g_14abbef40;
    }
    v21 = a2->f0x1684_32;
    if (v21 < 0) {
        v22 = 1;
    } else {
        v23 = *(uint128_t *)((void *)a2 + 5712);
        v24 = v_fsub32x4(v23, *(uint128_u *)((void *)a2 + 5792));
        local_e8 = v23;
        if ((uint8_t)sub_14000bbd0(a2, &local_e8, (uint32_t)v21) == 0) {
            v25 = v_fmul32x4(v24, v24);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = as_f32(rsqrtss((uint32_t)v26));
            if (!(1.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v26)), 0, 32) & insert128(v26, as_u32(f32_fma(f32_fma(-0.5f, v27 * v27 * as_f32((uint32_t)v26), 0.5f), v27, v27) * as_f32((uint32_t)v26)), 0, 32))))) {
                v22 = 0;
                goto L_b40;
            }
        }
        v28 = (struct s_14000dce0_32 *)a1->f0x8_64;
        v22 = 1;
        VCALL(v28, 138)(v28, &local_108, 1);
        v29 = local_108;
        *(uint16_u *)&local_c8[32] = 0;
        *(uint64_u *)&local_c8[36] = 0xffffffffffffffff;
        *(uint64_u *)&local_c8[44] = 0;
        *(uint8_t *)&local_c8[16] = 0;
        *(uint64_u *)&local_c8[20] = 0x2300000000;
        *(uint128_t *)local_c8 = 0;
        *(v256_u *)&local_c8[64] = v256(0, 0, 0, 0);
        local_d8 = v29;
        *(uint32_u *)&local_c8[28] = 0;
        *(uint16_u *)&local_c8[17] = 0;
        v30 = (struct s_14000dce0_32 *)a1->f0x8_64;
        VCALL(v30, 142)(v30, local_c8, 0);
        if ((uint8_t)sub_1451bb950(a2, &local_d8) != 0) {
            v31 = *(uint32_u *)&local_c8[36];
            v32 = v_fsub32x4(local_d8, *(uint128_u *)&local_c8[64]);
            v33 = v_fmul32x4(v32, v32);
            v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
            v35 = as_f32(rsqrtss(as_u32(v34)));
            v36 = 2.0f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v34) & as_u32(f32_fma(f32_fma(v35 * v35 * v34, -0.5f, 0.5f), v35, v35) * v34));
            local_f8 = local_108;
            v37 = sub_14000bbd0(a2, &local_f8, v31);
            v22 = (uint8_t)v37 | v36;
        }
    }
L_b40:
    v38 = (struct s_14000dce0_45 *)sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
    v39 = v38->f0x10_32;
    if (v22 != (uint8_t)((v39 >> 19) & 1)) {
        v38->f0x10_32 = (v39 & 0xfff7ffff) | ((uint32_t)v22 << 19);
        if ((v38->f0x30_64 | v38->f0x20_64) != 0) {
            ((fn_t)v38->f0x38_64)((void *)v38 + 32, 19);
        }
    }
    v5 = ((uint32_t)v22 << 11) | (a1->f0x74_32 & 0xfffff7ff);
L_b7:
    a1->f0x74_32 = v5;
    v40 = *(uint32_u *)(a1->f0x48_64 + 136);
    if (v40 != 0x1ffff) {
        v41 = *(ptr_u *)&g_14abbe8c8;
        v42 = *(uint32_u *)(v41->f0x28_64 + ((uint64_t)(v40 & 0x1ffff) << 2));
        if ((~v42 & v41->f0x30_32) == 0) {
            if ((v42 & 0x7fe0000) == (v40 & 0xfffe0000) && v41->f0x0_64 != 0) {
                sub_140743850(sub_144da0df0(*(uint32_u *)(a1->f0x8_64 + 156)));
                v5 = a1->f0x74_32;
            }
        }
    }
    if (!((v5 >> 13) & 1)) {
        sub_14000a9c0(a1);
    }
    v43 = local_11c;
    a1->f0xb4_32 = v43;
    a1->f0xb8_32 = v43;
    return v43;
}

int32_t sub_14000e2a0(struct class_1466cd530 *a1, struct s_1456a25e0_0 *a2, void *a3)
{
    uint32_t v1, v3, v5, v6, v8, v9, v18, v19, v20, v21, v22, v27, v28;
    struct s_14000e2a0_32 *v2;
    struct s_14000e2a0_38 *v4;
    struct s_14000e2a0_33 *v7;
    void *v10;
    uint64_t v11, v17;
    float v12, v13, v14, v26;
    struct s_14000e2a0_35 *v15;
    struct s_14000e2a0_36 *v16;
    struct s_14000e2a0_37 *v23;
    struct s_14000e2a0_39 *v24;
    struct s_14000e2a0_40 *v25;
    uint32_t local_60;
    uint8_t local_5c[4];

    v1 = a1->f0x74_32;
    a1->f0x74_32 = v1 & 0xffffff7f;
    v2 = (struct s_14000e2a0_32 *)a1->f0x48_64;
    v3 = v2->f0x94_32;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)&g_14abbe8c8;
        v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
        if ((~v5 & v4->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v3 & 0xfffe0000) && v4->f0x0_64 != 0) {
            a1->f0x74_32 = v1 | 0x80;
            goto L_b14;
        }
    }
    v6 = v2->f0x88_32;
    if (v6 != 0x1ffff) {
        v7 = *(ptr_u *)&g_14abbe8c8;
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) == 0) {
            if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                v10 = (void *)v7->f0x0_64;
                if (v10 != NULL) {
                    v11 = v8 * v7->f0x8_32;
                    if (((uint8_t)v1 & 0x10) == 0) {
                        if ((uint8_t)sub_1456a25e0(a2, sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156)) + 1488) == 0) goto L_b14;
                    }
                    v12 = v2->f0x8c_f32;
                    v13 = v12 * v12;
                    v14 = a1->f0x70_f32 + 75.0f;
                    if (v14 * v14 > v13) {
                        v15 = (struct s_14000e2a0_35 *)sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
                        v16 = (struct s_14000e2a0_36 *)sub_144f85630(*(uint32_u *)(v10 + v11 + 156));
                        if ((uint8_t)sub_144eb5740(v15->f0x5d0_16, v15->f0x5d8_16) != 0 && v16 != NULL) {
                            if ((uint8_t)sub_144eb5740(v16->f0x0_16, v16->f0x8_16) != 0) {
                                local_60 = 0;
                                v17 = sub_144eb6c10(v16);
                                v18 = v16->f0x118_32;
                                v19 = (uint32_t)v17 - 1;
                                v20 = (((int16_t)v18 < 2 ? 1 : v18) & 0xffff) - 1;
                                v21 = (uint32_t)(sub_144eb6c10((void *)v15 + 1488) - 1);
                                v22 = v15->f0x6e8_32;
                                if ((uint8_t)sub_14513c500((void *)v15 + 1488, v16, (((int16_t)v22 > 1 ? v22 : 1) & 0xffff) - 1, v21, v20, v19, &local_60, local_5c) != 0) {
                                    v23 = (struct s_14000e2a0_37 *)sub_14509acd0((void *)v15 + 1488, local_60);
                                    if (v23 != NULL && (v23->f0x14_8 & 0x20) != 0) {
                                        v24 = (struct s_14000e2a0_39 *)a1->f0x10_64;
                                        v25 = (struct s_14000e2a0_40 *)sub_144a662d0(v24->f0x0_32, v24->f0xa8_64);
                                        if (v25 == NULL) {
                                            a1->f0x74_8 = a1->f0x74_8 | 0x80;
                                        } else if (v25->f0xb0_32 != 2) {
                                            a1->f0x74_8 = a1->f0x74_8 | 0x80;
                                        } else {
                                            v26 = a1->f0x70_f32 + 20.0f;
                                            if (v26 * v26 > v13) {
                                                a1->f0x74_8 = a1->f0x74_8 | 0x80;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b14:
    v27 = a1->f0x74_32;
    if ((int8_t)v27 < 0) {
        v28 = 3;
    } else {
        a1->f0x74_32 = v27 & 0xffffdf7f;
        v28 = 2;
    }
    *(uint32_u *)a3 = v28;
    return v28;
}

void sub_14000e570(struct class_1466cd530 *a1, struct s_14513baf0_0 *a2, void *a3)
{
    uint64_t r15;
    uint32_t v1, v3, v4, v5, v9, v12, v19, v26, v35;
    struct s_14000e570_33 *v2;
    void *v6, *v7, *v8;
    struct s_14000e570_34 *v10;
    uint8_t v11, v25, v27, v29, v30, v37;
    struct s_14000e570_35 *v13;
    int32_t v14;
    uint64_t v15, v32, v33, v36;
    float v16;
    bool v17, v38;
    uint128_t v18, v22, v23, v24, v31, v34, v39, v40, v41, v42, v43;
    uint16_t v20;
    struct s_14000e570_37 *v21;
    struct s_14000e570_39 *v28;
    uint64_t local_138;
    uint32_t local_130;
    uint32_t local_128;
    uint8_t local_120;
    uint64_t local_118;
    uint8_t local_10c[4];
    uint8_t local_108[32];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint8_t local_88[16];
    uint128_t local_78;

    v1 = *(uint32_u *)(a1->f0x48_64 + 136);
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v5 = ~v4 & v2->f0x30_32;
    if (v5 != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v6 + v3 * v2->f0x8_32;
    v8 = v7 + 156;
    v9 = *(uint32_u *)v8;
    v10 = (struct s_14000e570_34 *)sub_144e24640(v9);
    if (v10 == NULL) {
        return;
    }
    v11 = v10->f0xec_8;
    if ((v11 & 1) == 0) {
        return;
    }
    v12 = v10->f0xe4_32;
    if (v12 == 2) {
        v13 = (struct s_14000e570_35 *)sub_14522be80(v9);
        if (v13 != NULL) {
            v14 = v13->f0x15f0_32;
            if (v14 >= 2) {
                v15 = (uint32_t)(v14 - 2);
                for (;;) {
                    v16 = as_f32((uint32_t)sub_14000be40(v13, (float)(int32_t)v15));
                    v17 = f32_unordered(v16, 0.0f);
                    if (f32_lessgreater(v16, 0.0f) || v17) {
                        *(uint128_t *)local_108 = *(uint128_t *)((void *)v13 + (uint64_t)((uint32_t)v15 + 1) * 160 + 32);
                        goto L_b23;
                    }
                    if ((int32_t)v15 > 0) {
                        v15 = (uint32_t)(v15 - 1);
                    } else {
                        break;
                    }
                }
            }
        }
        v18 = *(uint128_t *)((void *)v10 + 192);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v18, 0)) & 7) == 0) {
            return;
        }
        local_78 = v18;
        sub_14513baf0(a2, &local_78, -5.0f, local_108, 0, 0xffffffff, 0xffffffff, 1, 0);
    } else {
        if ((v12 & 0xfffffffe) == 4) {
            v19 = a1->f0x74_32;
            *(ptr_u *)&local_108[24] = v10;
            if ((v19 >> 13) & 1) {
                if ((uint64_t)v7 != sub_144dd0bd0(a1->f0x38_32) || (v11 & 4) != 0) {
                    sub_14000a9c0(a1);
                    v20 = a1->f0x74_32;
                } else {
                    v20 = v19;
                }
            } else {
                v20 = v19;
            }
            if ((v20 >> 13) & 1) {
                return;
            }
            v21 = (struct s_14000e570_37 *)sub_144eb3640(*(uint32_u *)(a1->f0x8_64 + 156));
            if (v21 != NULL) {
                if (sub_140383930(v21->f0x3df4_32) == (uint64_t)v7) {
                    *(uint32_u *)local_10c = 0;
                    sub_144fe3470(local_108, v7, 0);
                    v22 = *(uint128_t *)local_108;
                    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                    if (0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)))) goto L_b56;
                    r15 = (uint64_t)local_108;
                }
            }
            v25 = *(uint8_t *)(*(uint64_u *)&local_108[24] + 236);
            if ((v25 & 4) != 0) {
                return;
            }
            v26 = a1->f0xb4_32;
            if (v26 == 5 || v26 == 2) {
                v27 = v25 & 8;
                if (v27 != 0) {
                    v28 = (struct s_14000e570_39 *)(uint64_t)v26;
                    v29 = v27 >> 3;
                } else {
                    v28 = (struct s_14000e570_39 *)sub_144e24640(*(uint32_u *)v8);
                    if (v28 == NULL) {
                        v29 = 0;
                    } else if ((v28->f0x646_8 & 2) == 0) {
                        v29 = 0;
                    } else if (v28->f0x190_8 != 1) {
                        v29 = 0;
                    } else {
                        *(uint32_u *)local_10c = 0;
                        if (1e-6f > v28->f0x188_f32) goto L_b56;
                        v29 = 0;
                    }
                }
            } else {
                v28 = (struct s_14000e570_39 *)(uint64_t)v26;
                v29 = 0;
            }
            v30 = (*(uint32_u *)a3 != 3) | v29;
            *(uint32_u *)local_10c = ((uint64_t)v28 & 0xffffffffffffff00) | v30;
            if (v30 == 0) {
                if (v12 != 5) {
                    v31 = *(uint128_t *)(*(uint64_u *)&local_108[24] + 176);
                    local_128 = 0xffffffff;
                    local_130 = 0xffffffff;
                    local_120 = 1;
                    local_118 = 0;
                    local_138 = 0;
                    local_98 = v31;
                    v32 = (uint64_t)&local_98;
                    v33 = (uint64_t)local_108;
                    v34 = 0xc0400000;
                } else {
                    VCALL(v7, 138)(v7, local_88, 0);
                    local_118 = 0;
                    local_138 = 0;
                    local_120 = 1;
                    local_128 = 0xffffffff;
                    local_130 = 0xffffffff;
                    v32 = (uint64_t)local_88;
                    v33 = (uint64_t)local_108;
                    v34 = 0xc0a00000;
                }
                sub_14513baf0(a2, v32, v34, v33, local_138, local_130, local_128, local_120, local_118);
            }
            v35 = *(uint32_u *)local_10c;
            *(uint32_u *)local_10c = ((uint64_t)v35 & 0xffffffffffffff00) | ((uint8_t)v35 ^ 1);
            if (v29 == 0) goto L_b43;
        L_b56:
            a1->f0x75_8 = a1->f0x75_8 | 0x20;
            a1->f0x38_32 = *(uint32_u *)v8;
            v36 = sub_144dc4490(*(uint32_u *)(a1->f0x8_64 + 156));
            if (v36 != 0) {
                sub_144dc42f0(v36 + 32, v7, 9, 0, 1);
            }
        } else {
            if (v12 != 3) {
                return;
            }
            v37 = v11 & 4;
            *(uint32_u *)local_10c = ((uint64_t)v10 & 0xffffffffffffff00) | (uint8_t)(v37 == 0);
            v38 = v37 != 0;
            if (!v38) {
                VCALL(v7, 138)(v7, local_a8, 0, v5);
                sub_14513baf0(a2, local_a8, -5.0f, local_108, 0, 0xffffffff, 0xffffffff, 1, 0);
            }
            if ((uint64_t)v7 != sub_144dd0bd0(a1->f0x38_32) || (v10->f0xec_8 & 4) != 0) {
                sub_14000a9c0(a1);
                if (v38) {
                    return;
                }
                goto L_b23;
            }
        }
    L_b43:
        if (*(uint8_t *)local_10c == 0) {
            return;
        }
    }
L_b23:
    if (*(uint32_u *)a3 == 4) {
        v39 = *(uint128_t *)(a1->f0x8_64 + 112);
        local_d8 = v39;
        sub_144dc3790(&local_d8, &local_b8);
        v40 = v_fsub32x4(*(uint128_t *)((void *)a1 + 128), local_b8);
        local_e8 = v39;
        v41 = v_fmul32x4(v40, v40);
        sub_144dc3790(&local_e8, &local_c8);
        v42 = v_fsub32x4(*(uint128_t *)local_108, local_c8);
        v43 = v_fmul32x4(v42, v42);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))))) {
            return;
        }
    }
    *(uint32_u *)a3 = 5;
    *(uint128_t *)((void *)a1 + 128) = *(uint128_t *)local_108;
    return;
}
