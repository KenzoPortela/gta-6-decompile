#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14311dd80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d060.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_140cf2420.h"
#include "americas/src/sub_story/game/task/ai_140cf2580.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/audio/audio_14116d0f0.h"
#include "americas/src/sub_story/game/audio/audio_14116eaf0.h"
#include "americas/src/sub_story/game/task/ai_1416b0e20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"

int32_t sub_14311dd80(uint32_t a1, void *a2, void *a3)
{
    uint128_t v1, v6, v7;
    void *v2;
    float v3, v8;
    uint32_t v4, v9;
    uint64_t v5;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint128_t *)a3;
    v2 = a2 + 16;
    v3 = 3.4028235e38f;
    v4 = 0;
    v5 = 0;
    do {
        v6 = v_fsub32x4(v1, *(uint128_u *)v2);
        v7 = v_fmul32x4(v6, v6);
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        v9 = v3 > v8 ? (uint32_t)v5 : v4;
        v5 = v5 + 1;
        v2 = v2 + 48;
        v3 = f32_min_x86(v8, v3);
        v4 = v9;
    } while (a1 != v5);
    return v9;
}

void sub_14311ddd0(struct s_14311ddd0_0 *a1)
{
    a1->f0x128_16 = 0;
    a1->f0x12a_8 = 0;
    a1->f0x4_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x1c_32 = 0;
    a1->f0x2c_32 = 0;
    return;
}

void sub_14311de00(void)
{
    uint16_t v1;
    uint64_t v2, v4, v5;
    struct s_14311de00_32 *v3;
    void *v6;
    uint32_t v7;

    v1 = *(uint16_u *)&g_14a922bc8;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 - 1;
    for (;;) {
        v3 = *(ptr_u *)(*(uint64_u *)&g_14a922bc0 + (v2 << 3));
        if (v3->f0x12b_8 != 1) {
            sub_14311df10(v3);
        } else {
            v3->f0x50_64 = (uint64_t)&g_1466c3510;
            v3->f0xcc_64 = 16;
            sub_140dc6fb0((void *)v3 + 144);
            v3->f0x50_64 = (uint64_t)&g_146302d80;
            if (v3->f0x5d_8 == 1) {
                sub_140cf2580((void *)v3 + 80);
            }
            v3->f0x2c_32 = 0;
            v4 = v3->f0x30_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            v3->f0x28_32 = 0;
            v3->f0x30_64 = 0;
            v3->f0x1c_32 = 0;
            v5 = v3->f0x20_64;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 48);
            v6 = *(ptr_u *)&g_14a922bc0;
            v7 = *(uint32_u *)&g_14a922bc8 - 1;
            *(uint16_u *)&g_14a922bc8 = v7;
            *(uint64_u *)(v6 + ((uint64_t)((uint32_t)v2 & 0xffff) << 3)) = *(uint64_u *)(v6 + ((uint64_t)(v7 & 0xffff) << 3));
        }
        if (v2 + 1 > 1) {
            v2 = v2 - 1;
        } else {
            break;
        }
    }
    return;
}

void sub_14311df10(struct s_14311df10_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x0_32;
    if (v1 == 4) {
        sub_14311e4b0(a1);
    } else if (v1 == 3) {
        sub_14311e350(a1);
    } else if (v1 == 1) {
        sub_14311df90(a1);
    }
    if (a1->f0x129_8 != 0) {
        return;
    }
    if (a1->f0x12a_8 == 1 && (a1->f0x38_8 & 3) != 0) {
        sub_14311e510(a1);
        if (a1->f0x129_8 == 1) {
            a1->f0x128_8 = 1;
            a1->f0x4_32 = *(uint32_u *)&g_14abbef44;
        }
    }
    return;
}

void sub_14311df90(struct s_14311df90_0 *a1)
{
    struct s_14311df90_32 *v1;
    uint16_t v2;
    uint128_t v3, v12, v13, v14, v15, v26, v27, v28, v29, v30, v31;
    void *v4, *v21, *v35;
    uint32_t v5, v19, v22, v23, v33, v36, v37;
    uint64_t v6, v7, v8, v9, v20, v24, v25, v34, v38, v39;
    float v10, v11, v16, v17, v18, v32;

    v1 = (struct s_14311df90_32 *)a1->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x12a_8 != 0) {
        return;
    }
    v2 = v1->f0x8_16;
    v3 = *(uint128_t *)v1->f0x0_64;
    a1->f0x1c_32 = 0;
    if (a1->f0x18_32 == 0) {
        v4 = (void *)sub_144d9c140(16, 48);
        v5 = a1->f0x1c_32;
        if (v5 != 0) {
            memcpy(v4, a1->f0x20_64, ((uint64_t)v5 << 4) + ((uint64_t)v5 << 5));
        }
        v6 = a1->f0x20_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x20_64 = (uint64_t)v4;
        a1->f0x18_32 = 1;
        v7 = a1->f0x1c_32;
    } else {
        v7 = 0;
        v4 = (void *)a1->f0x20_64;
    }
    a1->f0x1c_32 = v7 + 1;
    v8 = (uint64_t)(uint32_t)v7 * 48 + (uint64_t)v4;
    if (v4 != NULL) {
        *(uint32_u *)v8 = 0xffffffff;
        *(uint8_t *)(v8 + 36) = 0;
        *(uint32_u *)(v8 + 32) = 0;
    }
    *(uint32_u *)(v8 + 4) = 0;
    *(uint128_t *)(v8 + 16) = v3;
    if (__builtin_expect(!!(v2 < 2), 1)) {
        a1->f0x12a_8 = 1;
        return;
    }
    v9 = 1;
    v10 = 0.0f;
    do {
        v11 = 7.5f - v10;
        v12 = *(uint128_t *)(v1->f0x0_64 + v9 * 80);
        v13 = v_fsub32x4(v12, v3);
        v14 = v_fmul32x4(v13, v13);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = as_f32(rsqrtss((uint32_t)v15));
        v17 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v15)), 0, 32) & insert128(v15, as_u32(f32_fma(f32_fma(v16 * v16 * as_f32((uint32_t)v15), -0.5f, 0.5f), v16, v16) * as_f32((uint32_t)v15)), 0, 32)));
        if (__builtin_expect(!!(!(v17 > v11)), 0)) {
            v18 = v17;
            goto continue_b35;
        }
        v19 = a1->f0x1c_32;
        if (v19 != a1->f0x18_32) {
            v20 = v19;
            v21 = (void *)a1->f0x20_64;
        } else {
            v22 = (v19 < 2 ? 1 : v19 >> 1) + v19;
            v21 = (void *)sub_144d9c140(16, ((uint64_t)v22 << 4) + ((uint64_t)v22 << 5));
            v23 = a1->f0x1c_32;
            if (v23 != 0) {
                memcpy(v21, a1->f0x20_64, ((uint64_t)v23 << 4) + ((uint64_t)v23 << 5));
            }
            v24 = a1->f0x20_64;
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
            a1->f0x20_64 = (uint64_t)v21;
            a1->f0x18_32 = v22;
            v20 = a1->f0x1c_32;
        }
        a1->f0x1c_32 = v20 + 1;
        v25 = (uint64_t)(uint32_t)v20 * 48 + (uint64_t)v21;
        if (v21 != NULL) {
            *(uint32_u *)v25 = 0xffffffff;
            *(uint8_t *)(v25 + 36) = 0;
        }
        v26 = v_shuffle32x4(v14, 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = rsqrtps(v28);
        v30 = v_fmul32x4(v13, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29));
        v31 = v_fmuladd32x4(v30, v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0), v3);
        *(uint128_t *)(v25 + 16) = v31;
        *(uint32_u *)(v25 + 32) = 0x40f00000;
        *(uint32_u *)(v25 + 4) = v9;
        v32 = v17 - v11;
        for (;;) {
            if (!(v32 > 7.5f)) {
                v18 = v32;
                v10 = 0.0f;
                break;
            }
            v33 = a1->f0x1c_32;
            if (v33 != a1->f0x18_32) {
                v34 = v33;
                v35 = (void *)a1->f0x20_64;
            } else {
                v36 = (v33 < 2 ? 1 : v33 >> 1) + v33;
                v35 = (void *)sub_144d9c140(16, ((uint64_t)v36 << 4) + ((uint64_t)v36 << 5));
                v37 = a1->f0x1c_32;
                if (v37 != 0) {
                    memcpy(v35, a1->f0x20_64, ((uint64_t)v37 << 4) + ((uint64_t)v37 << 5));
                }
                v38 = a1->f0x20_64;
                if (v38 != 0) {
                    sub_144d9c130(v38);
                }
                a1->f0x20_64 = (uint64_t)v35;
                a1->f0x18_32 = v36;
                v34 = a1->f0x1c_32;
            }
            a1->f0x1c_32 = v34 + 1;
            v39 = (uint64_t)(uint32_t)v34 * 48 + (uint64_t)v35;
            if (v35 != NULL) {
                *(uint32_u *)v39 = 0xffffffff;
                *(uint8_t *)(v39 + 36) = 0;
            }
            v31 = v_fmuladd32x4(v30, u128(0x40f0000040f00000, 0x40f0000040f00000), v31);
            *(uint128_t *)(v39 + 16) = v31;
            *(uint32_u *)(v39 + 32) = 0x40f00000;
            *(uint32_u *)(v39 + 4) = v9;
            v32 = v32 + -7.5f;
        }
    continue_b35:
        v9 = v9 + 1;
        v3 = v12;
        v10 = v18 + v10;
    } while (v9 != v2);
    a1->f0x12a_8 = 1;
    return;
}

void sub_14311e350(struct s_14311e350_0 *a1)
{
    uint32_t v1, v2, v3;
    uint8_t v4;
    uint64_t v5;
    uint128_t v6, v8, v9;
    void *v7;
    float v10, v11;
    struct s_14311e350_32 *v12;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x8_32;
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = a1->f0x1c_32;
    v4 = (v2 - v1 > 5000) | (*(uint32_u *)(*(uint64_u *)&g_14a9e88c0 + 0x131f20) > v1);
    if (((v3 == 0) | (v2 - a1->f0xc_32 < 5001)) == 0) {
        v5 = sub_144dd0bd0(a1->f0x120_32);
        if (v5 != 0) {
            local_58 = *(uint128_t *)(v5 + 112);
            sub_144dc3790(&local_58, &local_48);
            v6 = local_48;
            v7 = (void *)a1->f0x20_64;
            local_68 = v6;
            v8 = v_fsub32x4(*(uint128_t *)(v7 + (uint64_t)(uint32_t)sub_14311dd80(v3, v7, &local_68) * 48 + 16), v6);
            v9 = v_fmul32x4(v8, v8);
            v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
            v11 = as_f32(rsqrtss(as_u32(v10)));
            if (((as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32))) > 15.0f) | v4) != 0) {
                sub_14311ddd0(a1);
                goto L_b6;
            }
            goto L_b6;
        }
    }
    if (v4 != 0) {
        sub_14311ddd0(a1);
    }
L_b6:
    if (a1->f0x12a_8 == 0) {
        sub_14311e940(a1);
        v12 = (struct s_14311e350_32 *)sub_1416b1080((void *)a1 + 80, 0);
        if (v12 != NULL) {
            a1->f0x12a_8 = v12->f0x8_8;
        }
    }
    return;
}

void sub_14311e4b0(struct s_14311e4b0_0 *a1)
{
    struct s_14311e4b0_32 *v1;

    if (*(uint32_u *)(*(uint64_u *)&g_14a9e88c0 + 0x131f20) > a1->f0x8_32) {
        sub_14311ddd0(a1);
    }
    if (a1->f0x12a_8 == 0) {
        sub_14311e940(a1);
        v1 = (struct s_14311e4b0_32 *)sub_1416b1080((void *)a1 + 80, 0);
        if (v1 != NULL) {
            a1->f0x12a_8 = v1->f0x8_8;
        }
    }
    return;
}

void sub_14311e510(struct s_14311e510_0 *a1)
{
    uint32_t v1, v8, v11, v13, v14, v19, v34, v46, v49, v50;
    uint64_t v2, v4, v12, v15, v25, v26, v27, v33, v47, v51;
    uint8_t v3, v21, v24;
    uint128_t v5, v38, v39, v40, v41, v42, v43, v44;
    struct s_14311e510_32 *v6;
    bool v7, v20;
    struct s_14311e510_33 *v9;
    float v10, v30, v31;
    void *v16, *v22, *v23, *v29, *v35, *v36, *v48;
    struct s_14311e510_34 *v17;
    uint16_t v18;
    struct s_14311e510_35 *v28;
    struct s_14311e510_36 *v32, *v37;
    struct s_14311e510_37 *v45;
    uint64_t local_d0;
    uint8_t local_c8[48];
    uint8_t local_98[40];

    v1 = a1->f0x10_32 + 1;
    if (v1 >= a1->f0x1c_32) {
        a1->f0x129_8 = 1;
        return;
    }
    v2 = v1;
    v3 = 0;
    do {
        v4 = a1->f0x20_64 + v2 * 48;
        v5 = *(uint128_t *)(v4 + 16);
        if ((uint8_t)sub_14522b360(*(uint64_u *)&g_14a9e88c0, v5, *(uint32_u *)(v4 + 20)) == 0) {
            return;
        }
        *(uint64_u *)local_c8 = 0;
        *(uint32_u *)&local_c8[8] = 0x7f7fffff;
        *(uint128_t *)&local_c8[16] = v5;
        sub_14014cfb0(local_98);
        *(uint128_t *)&local_98[16] = v5;
        *(uint32_u *)&local_98[8] = 0x41700000;
        *(ptr_u *)local_98 = (void *)sub_14311e900;
        *(ptr_u *)&local_98[32] = local_c8;
        if ((uint8_t)sub_14038d060(local_98) == 0) goto continue_b41;
        v6 = *(ptr_u *)local_c8;
        v7 = v6 == NULL;
        if (!v7) {
            v8 = a1->f0x2c_32;
            if (v8 == 0) goto L_b29;
            v9 = (struct s_14311e510_33 *)(a1->f0x30_64 + (uint64_t)(v8 - 1) * 48);
            if (*(uint32_u *)((void *)v9 + 24) == v6->f0x14_32) {
                v10 = *(float_u *)&local_c8[8];
                if (as_f32(v9->f0x10_32) > v10) {
                    v11 = as_u32(v10);
                    goto L_b39;
                }
                goto continue_b41;
            }
        }
        if ((v3 & 1) != 0) {
            v12 = a1->f0x30_64 + (uint64_t)(a1->f0x2c_32 - 1) * 48;
            v13 = *(uint32_u *)(v12 + 20);
            if (v13 != 0) {
                if (v13 != a1->f0x1c_32 - 1) {
                    v14 = *(uint32_u *)(v12 + 24);
                    v15 = (uint64_t)v14 & 0xffff;
                    if (v15 != 0xffff && (uint32_t)v15 <= 4799) {
                        v16 = *(ptr_u *)&g_14a9e88c0;
                        v17 = *(ptr_u *)(v16 + (v15 << 3) + 3120);
                        if (v17 != NULL) {
                            v18 = v17->f0x8_16;
                            v19 = v14 >> 16;
                            v20 = v18 != 0;
                            v21 = v17->f0x48_16 != 0;
                            if (v19 < v18 && (v20 | v21) != 0) {
                                v22 = (void *)v17->f0x0_64;
                                if (v22 != NULL) {
                                    v23 = v22 + (uint64_t)v19 * 52;
                                    v24 = *(uint8_t *)(v23 + 44);
                                    if (v24 != 0) {
                                        v25 = *(uint16_u *)(v23 + 20);
                                        v26 = a1->f0x20_64;
                                        v27 = *(int16_u *)(v23 + 38);
                                        local_d0 = 0;
                                        v28 = *(ptr_u *)(v16 + (v25 << 3) + 3120);
                                        *(uint64_u *)&local_c8[32] = v26 + (uint64_t)(v13 + 1) * 48 + 16;
                                        *(uint64_u *)&local_c8[40] = v26 + (uint64_t)(v13 - 1) * 48 + 16;
                                        v29 = (void *)v28->f0x10_64;
                                        v30 = 3.4028235e38f;
                                        v31 = 3.4028235e38f;
                                        v32 = NULL;
                                        v33 = v24;
                                        do {
                                            v34 = *(uint32_u *)(v29 + ((uint64_t)(uint32_t)v27 << 5) + 4);
                                            v35 = *(ptr_u *)(v16 + ((uint64_t)(uint16_t)v34 << 3) + 3120);
                                            if (v35 == NULL) goto continue_b23;
                                            v36 = *(ptr_u *)v35;
                                            if (__builtin_expect(!!(v36 != NULL), 0)) {
                                                v37 = v36 + (uint64_t)(v34 >> 16) * 52;
                                                v38 = *(uint128_u *)v37;
                                                v39 = v_fsub32x4(v38, *(uint128_u *)*(uint64_u *)&local_c8[40]);
                                                v40 = v_fsub32x4(v38, *(uint128_u *)*(uint64_u *)&local_c8[32]);
                                                v41 = v_fmul32x4(v39, v39);
                                                v42 = v_fmul32x4(v40, v40);
                                                v43 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                                                v44 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                                                local_d0 = v30 > as_f32((uint32_t)v43) ? (uint64_t)v37 : local_d0;
                                                v30 = f32_min_x86(as_f32((uint32_t)v43), v30);
                                                v32 = v31 > as_f32((uint32_t)v44) ? v37 : v32;
                                                v31 = f32_min_x86(as_f32((uint32_t)v44), v31);
                                            }
                                        continue_b23:
                                            v27 = v27 + 1;
                                            v33 = v33 - 1;
                                        } while (v33 != 0);
                                        v45 = (struct s_14311e510_37 *)local_d0;
                                        if (v45 != NULL) {
                                            *(uint32_u *)(v12 + 28) = v45->f0x14_32;
                                        }
                                        if (v32 != NULL) {
                                            *(uint32_u *)(v12 + 32) = v32->f0x14_32;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (v7) {
            v3 = 0;
            goto continue_b41;
        }
    L_b29:
        v46 = a1->f0x2c_32;
        if (v46 != a1->f0x28_32) {
            v47 = v46;
            v48 = (void *)a1->f0x30_64;
        } else {
            v49 = (v46 < 2 ? 1 : v46 >> 1) + v46;
            v48 = (void *)sub_144d9c140(16, ((uint64_t)v49 << 4) + ((uint64_t)v49 << 5));
            v50 = a1->f0x2c_32;
            if (v50 != 0) {
                memcpy(v48, a1->f0x30_64, ((uint64_t)v50 << 4) + ((uint64_t)v50 << 5));
            }
            v51 = a1->f0x30_64;
            if (v51 != 0) {
                sub_144d9c130(v51);
            }
            a1->f0x30_64 = (uint64_t)v48;
            a1->f0x28_32 = v49;
            v47 = a1->f0x2c_32;
        }
        a1->f0x2c_32 = v47 + 1;
        v9 = v48 + (uint64_t)(uint32_t)v47 * 48;
        if (v48 != NULL) {
            *(uint64_u *)((void *)v9 + 24) = 0xffffffffffffffff;
            *(uint32_u *)((void *)v9 + 32) = 0xffffffff;
        }
        *(uint32_u *)((void *)v9 + 24) = *(uint32_u *)(*(uint64_u *)local_c8 + 20);
        v11 = *(uint32_u *)&local_c8[8];
        v3 = 1;
    L_b39:
        v9->f0x10_32 = v11;
        v9->f0x14_32 = v2;
    continue_b41:
        a1->f0x10_32 = a1->f0x10_32 + 1;
        v2 = v2 + 1;
    } while (v2 < a1->f0x1c_32);
    a1->f0x129_8 = 1;
    return;
}

int8_t sub_14311e900(struct s_14311e900_0 *a1, struct s_14311e900_1 *a2)
{
    uint128_t v1, v2;
    float v3;

    if (a1->f0x2c_8 >= 3) {
        if ((a1->f0xc_32 & 0x80000010) == 16) {
            v1 = v_fsub32x4(*(uint128_u *)a1, *(uint128_u *)((void *)a2 + 16));
            v2 = v_fmul32x4(v1, v1);
            v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
            if (a2->f0x8_f32 > v3) {
                a2->f0x8_f32 = v3;
                a2->f0x0_64 = (uint64_t)a1;
            }
        }
    }
    return 1;
}

void sub_14311e940(struct s_14311e940_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint128_t v3, v4, v6, v7, v8, v9, v10;
    uint32_t v5, v11;
    struct s_14311e940_32 *v12;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[44];
    uint8_t local_128[90];
    uint8_t local_b8[100];

    v1 = (void *)a1 + 80;
    if ((uint8_t)sub_14116e0b0(a1->f0x58_32, a1->f0x5c_8) == 0) {
        v2 = sub_144dd0bd0(a1->f0x120_32);
        if (v2 == 0) {
            return;
        }
        if (a1->f0x0_32 != 4) {
            local_168 = *(uint128_t *)(v2 + 112);
            sub_144dc3790(&local_168, &local_178);
        } else {
            local_178 = *(uint128_t *)((void *)a1 + 256);
        }
        v3 = *(uint128_t *)((void *)a1 + 272);
        sub_140cf25b0(local_158);
        v4 = local_178;
        *(uint32_u *)&local_158[40] = 1024;
        v5 = *(uint32_u *)&g_14a15e2c0;
        *(uint128_t *)local_158 = v4;
        *(uint128_t *)&local_158[16] = v3;
        *(uint32_u *)&local_128[40] = 0x1ffffff;
        *(uint32_u *)&local_128[28] = (*(uint32_u *)&local_128[28] & 0xffffffbe) + 1;
        *(uint8_t *)&local_128[36] = *(uint8_t *)&local_128[36] | 4;
        *(uint32_u *)&local_128[24] = 1;
        *(uint32_u *)&local_128[44] = v5;
        *(uint16_u *)&local_128[88] = 257;
        if (a1->f0x0_32 == 3) {
            sub_14116eb70(local_b8);
            *(uint128_t *)local_b8 = local_178;
            v6 = *(uint128_t *)(v2 + 80);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = rsqrtps(v9);
            *(uint128_t *)&local_b8[16] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
            if ((uint8_t)sub_14116eaf0(local_b8) != 0) {
                v11 = *(uint32_u *)&local_b8[92];
                sub_14058af70(v11, *(uint32_u *)&local_b8[96], local_158);
                *(uint32_u *)&local_158[32] = v11;
            }
        }
        sub_1416b11f0(v1, local_158, 2);
        a1->f0x8_32 = *(uint32_u *)&g_14abbef40;
        *(uint64_u *)&local_128[60] = 16;
        sub_140dc6fb0(local_128);
    } else {
        v12 = (struct s_14311e940_32 *)sub_1416b1080(v1, 0);
        if (v12 != NULL && v12->f0x8_8 == 1) {
            sub_14311eb30(a1, v12); return;
        }
    }
    return;
}

void sub_14311eb30(struct s_14311eb30_0 *a1, struct s_14311eb30_1 *a2)
{
    uint32_t v1, v4, v12, v16, v28, v31, v32, v42, v45, v46;
    uint128_t v2, v21, v22, v23, v24, v35, v36, v37, v38, v39, v40;
    void *v3, *v19, *v30, *v44;
    uint64_t v5, v6, v7, v9, v11, v13, v29, v33, v34, v43, v47, v48;
    int32_t v8;
    float v10, v20, v25, v26, v27, v41;
    struct s_14311eb30_32 *v14;
    uint16_t v15;
    bool v17;
    uint8_t v18;

    v1 = *(uint32_u *)a2->f0x0_64;
    v2 = *(uint128_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)(uint16_t)v1 << 3) + 3120) + (uint64_t)(v1 >> 16) * 52);
    a1->f0x1c_32 = 0;
    if (a1->f0x18_32 == 0) {
        v3 = (void *)sub_144d9c140(16, 48);
        v4 = a1->f0x1c_32;
        if (v4 != 0) {
            memcpy(v3, a1->f0x20_64, ((uint64_t)v4 << 4) + ((uint64_t)v4 << 5));
        }
        v5 = a1->f0x20_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        a1->f0x20_64 = (uint64_t)v3;
        a1->f0x18_32 = 1;
        v6 = a1->f0x1c_32;
    } else {
        v6 = 0;
        v3 = (void *)a1->f0x20_64;
    }
    a1->f0x1c_32 = v6 + 1;
    v7 = (uint64_t)(uint32_t)v6 * 48 + (uint64_t)v3;
    if (v3 != NULL) {
        *(uint64_u *)v7 = 0xffffffff;
        *(uint8_t *)(v7 + 36) = 0;
        *(uint32_u *)(v7 + 32) = 0;
    }
    *(uint128_t *)(v7 + 16) = v2;
    *(uint32_u *)v7 = *(uint32_u *)a2->f0x0_64;
    v8 = a2->f0xc_32;
    if (__builtin_expect(!!(v8 < 2), 0)) {
        a1->f0x12a_8 = 1;
        return;
    }
    v9 = 1;
    v10 = 0.0f;
    do {
        v11 = v9 << 2;
        v12 = *(uint32_u *)(a2->f0x0_64 + v11);
        v13 = (uint64_t)v12 & 0xffff;
        if (v13 == 0xffff || (uint32_t)v13 > 4799) {
            return;
        }
        v14 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v13 << 3) + 3120);
        if (v14 == NULL) {
            return;
        }
        v15 = v14->f0x8_16;
        v16 = v12 >> 16;
        v17 = v15 != 0;
        v18 = v14->f0x48_16 != 0;
        if (v16 >= v15) {
            return;
        }
        if ((v17 | v18) == 0) {
            return;
        }
        v19 = (void *)v14->f0x0_64;
        if (v19 == NULL) {
            return;
        }
        v20 = 7.5f - v10;
        v21 = *(uint128_u *)(v19 + (uint64_t)v16 * 52);
        v22 = v_fsub32x4(v21, v2);
        v23 = v_fmul32x4(v22, v22);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = as_f32(rsqrtss((uint32_t)v24));
        v26 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v24)), 0, 32) & insert128(v24, as_u32(f32_fma(f32_fma(v25 * v25 * as_f32((uint32_t)v24), -0.5f, 0.5f), v25, v25) * as_f32((uint32_t)v24)), 0, 32)));
        if (!(v26 > v20)) {
            v27 = v26;
            goto continue_b39;
        }
        v28 = a1->f0x1c_32;
        if (__builtin_expect(!!(v28 != a1->f0x18_32), 0)) {
            v29 = v28;
            v30 = (void *)a1->f0x20_64;
        } else {
            v31 = (v28 < 2 ? 1 : v28 >> 1) + v28;
            v30 = (void *)sub_144d9c140(16, ((uint64_t)v31 << 4) + ((uint64_t)v31 << 5));
            v32 = a1->f0x1c_32;
            if (v32 != 0) {
                memcpy(v30, a1->f0x20_64, ((uint64_t)v32 << 4) + ((uint64_t)v32 << 5));
            }
            v33 = a1->f0x20_64;
            if (v33 != 0) {
                sub_144d9c130(v33);
            }
            a1->f0x20_64 = (uint64_t)v30;
            a1->f0x18_32 = v31;
            v29 = a1->f0x1c_32;
        }
        a1->f0x1c_32 = v29 + 1;
        v34 = (uint64_t)(uint32_t)v29 * 48 + (uint64_t)v30;
        if (__builtin_expect(!!(v30 != NULL), 1)) {
            *(uint64_u *)v34 = 0xffffffff;
            *(uint8_t *)(v34 + 36) = 0;
        }
        v35 = v_shuffle32x4(v23, 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = rsqrtps(v37);
        v39 = v_fmul32x4(v22, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38));
        v40 = v_fmuladd32x4(v39, v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0), v2);
        *(uint128_t *)(v34 + 16) = v40;
        *(uint32_u *)(v34 + 32) = 0x40f00000;
        *(uint32_u *)v34 = *(uint32_u *)(a2->f0x0_64 + v11);
        v41 = v26 - v20;
        for (;;) {
            if (__builtin_expect(!!(!(v41 > 7.5f)), 1)) {
                v27 = v41;
                v10 = 0.0f;
                break;
            }
            v42 = a1->f0x1c_32;
            if (v42 != a1->f0x18_32) {
                v43 = v42;
                v44 = (void *)a1->f0x20_64;
            } else {
                v45 = (v42 < 2 ? 1 : v42 >> 1) + v42;
                v44 = (void *)sub_144d9c140(16, ((uint64_t)v45 << 4) + ((uint64_t)v45 << 5));
                v46 = a1->f0x1c_32;
                if (v46 != 0) {
                    memcpy(v44, a1->f0x20_64, ((uint64_t)v46 << 4) + ((uint64_t)v46 << 5));
                }
                v47 = a1->f0x20_64;
                if (v47 != 0) {
                    sub_144d9c130(v47);
                }
                a1->f0x20_64 = (uint64_t)v44;
                a1->f0x18_32 = v45;
                v43 = a1->f0x1c_32;
            }
            a1->f0x1c_32 = v43 + 1;
            v48 = (uint64_t)(uint32_t)v43 * 48 + (uint64_t)v44;
            if (v44 != NULL) {
                *(uint64_u *)v48 = 0xffffffff;
                *(uint8_t *)(v48 + 36) = 0;
            }
            v40 = v_fmuladd32x4(v39, u128(0x40f0000040f00000, 0x40f0000040f00000), v40);
            *(uint128_t *)(v48 + 16) = v40;
            *(uint32_u *)(v48 + 32) = 0x40f00000;
            *(uint32_u *)v48 = *(uint32_u *)(a2->f0x0_64 + v11);
            v41 = v41 + -7.5f;
        }
    continue_b39:
        v9 = v9 + 1;
        v2 = v21;
        v10 = v27 + v10;
    } while (v9 != (uint64_t)v8);
    a1->f0x12a_8 = 1;
    return;
}
