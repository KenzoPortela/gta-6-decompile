#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1435349b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/stats/stats_140354d70.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/physics/physics_14060a5a0.h"
#include "americas/src/sub_story/game/physics/physics_14060a9e0.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"
#include "americas/src/sub_story/game/network/network_140d572f0.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/network/network_142103ce0.h"
#include "americas/src/sub_story/game/physics/physics_142a777c0.h"
#include "americas/src/sub_story/game/physics/physics_142a777e0.h"
#include "americas/src/sub_story/game/frontend/frontend_143537400.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_1453110b0.h"
#include "americas/src/sub_story/game/script/script_145421400.h"

int8_t sub_1435349b0(struct s_1435349b0_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint128_t v1, v5, v6, v15, v16, v17, v18, v20, v21, v22, v23;
    uint64_t v2, v7, v13;
    uint8_t v3, v10, v12, v19;
    void *v4, *v14;
    int32_t v8, v9, v11;
    uint8_t local_e4[4];
    uint32_t local_e0;
    uint32_t local_dc;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint128_t *)a4;
    v2 = sub_143537370(a1, a5);
    if ((uint8_t)v2 == 0) {
        *(uint8_t *)a3 = 0;
        *(uint8_t *)a2 = 1;
        v3 = 1;
    } else {
        if ((int32_t)a1->f0xb24_32 < 2) {
            return 1 & 1;
        }
        v4 = (void *)a1 + 2832;
        local_d8 = v1;
        sub_144dc3790(&local_d8, &local_88);
        local_dc = 0xffffffff;
        local_b8 = 0;
        sub_1453110b0(v4, &local_88, &local_b8, &local_98, local_a8, &local_e0, 0, 0xffffffff, 0, 0, 0, 0, 0, 0);
        sub_143537400(a1, local_e4, local_c8, &local_dc, local_e0);
        v5 = *(uint32_u *)&g_148766a2c;
        v6 = v_fsub32x4(local_88, local_98);
        v7 = sub_143535380(a1);
        v8 = a1->f0x3c0_32;
        v9 = local_dc;
        if ((uint8_t)v7 == 0) {
            v10 = ((int32_t)v9 >= (int32_t)(v8 - 4)) & (v8 != 0);
        } else if ((((int32_t)v9 >= (int32_t)(v8 - 2)) & (v8 != 0)) != 1) {
            v10 = 0;
        } else {
            v10 = a1->f0x2b54_f32 >= 1.0f;
        }
        *(uint8_t *)a3 = v10;
        v11 = a1->f0xb24_32;
        v12 = ((int32_t)v11 < 2) | (v9 >= v11);
        if (v12 != 0) {
            v13 = ((uint64_t)v11 & 0xffffffffffffff00) | v12;
        } else {
            v13 = a6;
            v14 = (void *)a1 + ((uint64_t)v9 << 6);
            v15 = *(uint128_t *)(v14 + 2864);
            if ((int32_t)v9 < 1) {
                v16 = v_fsub32x4(*(uint128_t *)((void *)a1 + 2864 + ((uint64_t)(v9 + 1) << 6)), v15);
            } else {
                v16 = v_fsub32x4(v15, *(uint128_u *)(v14 + 2800));
            }
            v17 = v_shuffle32x4(v_fmul32x4(v16, *(uint128_u *)v13), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                *(uint8_t *)a3 = 0;
                *(uint8_t *)a2 = 1;
            }
        }
        v19 = 1;
        if ((int32_t)v9 >= 0 && *(uint8_t *)a2 == 0) {
            v20 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = rsqrtps(v22);
            v19 = (v_fcmp_uge32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v22)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        }
        *(uint8_t *)a2 = v19;
        v3 = v19 | *(uint8_t *)a3;
    }
    return v3 & 1;
}

void sub_143534c50(struct s_143534c50_0 *a1)
{
    int32_t v1;
    uint32_t v2, v4, v8, v18, v22;
    void *v3, *v11, *v16, *v17, *v25;
    uint64_t v5, v14, v19;
    struct s_143534c50_33 *v6;
    uint16_t v7, v21;
    bool v9, v10, v23;
    uint128_t v12, v13;
    struct s_143535ef0_2 *v15;
    struct s_143534c50_32 *v20;
    uint8_t v24;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint128_t local_38;

    sub_143537090(a1);
    if ((uint8_t)sub_143535380(a1) == 0) {
        v1 = a1->f0x3c0_32;
        if (v1 < 3) {
            return;
        }
        v2 = v1 - 1;
        v3 = (void *)a1 + ((uint64_t)v2 << 5);
        v4 = *(uint32_u *)(v3 + 16);
        v5 = (uint64_t)v4 & 0xffff;
        if (v5 == 0xffff || (uint32_t)v5 > 4799) {
            return;
        }
        v6 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v5 << 3) + 3120);
        if (v6 == NULL) {
            return;
        }
        v7 = v6->f0x8_16;
        v8 = v4 >> 16;
        v9 = v7 != 0;
        v10 = v6->f0x48_16 != 0;
        if (v8 >= v7 || (v9 | v10) == 0) {
            return;
        }
        v11 = (void *)v6->f0x0_64;
        if (v11 == NULL) {
            return;
        }
        v12 = *(uint128_t *)v3;
        a1->f0x3c0_32 = v2;
        v13 = v_fsub32x4(v12, *(uint128_u *)((void *)a1 + ((uint64_t)(uint32_t)(v1 - 2) << 5)));
        v14 = (uint64_t)local_48;
        v15 = v11 + (uint64_t)v8 * 52;
    } else {
        v16 = (void *)a1 + (uint64_t)a1->f0x2b58_32 * 368;
        if (*(uint32_u *)(v16 + 1296) == 0) {
            return;
        }
        v17 = v16 + 976;
        v18 = *(uint32_u *)(v16 + 992);
        v19 = (uint64_t)v18 & 0xffff;
        if (v19 == 0xffff || (uint32_t)v19 > 4799) {
            return;
        }
        v20 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v19 << 3) + 3120);
        if (v20 == NULL) {
            return;
        }
        v21 = v20->f0x8_16;
        v22 = v18 >> 16;
        v23 = v21 != 0;
        v24 = v20->f0x48_16 != 0;
        if (v22 >= v21 || (v23 | v24) == 0) {
            return;
        }
        v25 = (void *)v20->f0x0_64;
        if (v25 == NULL) {
            return;
        }
        v15 = v25 + (uint64_t)v22 * 52;
        sub_143535c40(a1, &local_38);
        v13 = v_fsub32x4(*(uint128_t *)v17, local_38);
        v14 = (uint64_t)local_58;
    }
    *(uint128_t *)v14 = v13;
    sub_143535ef0(a1, v14, v15);
    return;
}

void sub_143534df0(struct s_143535ce0_0 *a1, void *a2, struct s_143535ef0_2 *a3)
{
    uint128_t local_38;
    uint128_t local_28;

    local_28 = *(uint128_t *)a2;
    sub_143535ce0(a1, a3, &local_28);
    local_38 = *(uint128_t *)a2;
    sub_143535ef0(a1, &local_38, a3);
    return;
}

void sub_143534e40(struct s_143534e40_0 *a1)
{
    a1->f0x2b50_64 = 0;
    a1->f0x2b58_32 = 0;
    return;
}

void sub_143534e60(struct s_143534e60_0 *a1, void *a2, void *a3, uint128_t a4)
{
    float v1;
    int32_t v2, v3, v11, v13, v22;
    uint128_t v4, v5, v6, v7, v8, v9, v14, v17, v20, v23;
    uint64_t v10, v19;
    uint32_t v12, v18;
    struct s_143535950_2 *v15, *v16;
    bool v21;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1->f0x2b54_f32;
    if (v1 == 1.0f) {
        return;
    }
    a1->f0x2b58_32 = 0;
    v2 = a1->f0xb00_32;
    if (v2 > 1) {
        a1->f0x2b54_32 = 0;
        v3 = a1->f0x3c0_32;
        if (v3 == 0) {
            return;
        }
        v4 = *(uint128_t *)((void *)a1 + ((int64_t)v3 << 5) - 32);
        local_98 = *(uint128_t *)(a2 + 112);
        sub_144dc3790(&local_98, &local_88);
        v5 = v_fsub32x4(local_88, v4);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rsqrtps(v8);
        if ((v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & v_fcmp_uge32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8), u128(0x41f0000041f00000, 0x41f0000041f00000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return;
        }
        v10 = sub_1435353d0();
        if (v10 != 0) {
            v11 = (uint32_t)sub_1435354b0(a1, v10);
            if (v11 >= 0) {
                a1->f0x2b58_32 = v11;
                v12 = 0x3f800000;
                a1->f0x2b54_32 = v12;
                return;
            }
        }
        sub_143535830(a1, a2, a4);
        v13 = a1->f0xb00_32;
        if (__builtin_expect(!!(v13 < 1), 0)) {
            return;
        }
        v14 = *(uint128_t *)a3;
        v15 = (void *)a1 + 976;
        v16 = v15;
        v17 = u128(0xbf800000bf800000, 0xbf800000bf800000);
        v18 = 0xffffffff;
        v19 = 0;
        do {
            local_b8 = v14;
            sub_143535950(&local_a8, &local_b8, v16);
            v20 = v_fmin_x86_32x4(local_a8, u128(0x3f7fbe773f7fbe77, 0x3f7fbe773f7fbe77));
            v21 = (v_fcmp_uge32x4(v17, v20) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            if (v21) {
                v17 = v20;
            }
            v22 = v21 ? (uint32_t)v19 : v18;
            v19 = v19 + 1;
            v16 = (void *)v16 + 368;
            v18 = v22;
        } while ((uint64_t)v13 != v19);
        if (v22 >= 0) {
            v23 = (uint32_t)-(int32_t)(*(float_u *)&g_148766a20 < *(float_u *)((void *)v15 + (uint64_t)(uint32_t)v22 * 368 + 360));
            a1->f0x2b58_32 = v22;
            v12 = v_select32x4(v23, u128(0x3f8000003f800000, 0x3f8000003f800000), v17);
            a1->f0x2b54_32 = v12;
        }
    } else {
        a1->f0x2b54_32 = 0x3f800000;
    }
    return;
}

void sub_1435350a0(struct s_1435350a0_0 *a1, struct s_1435350a0_1 *a2)
{
    uint32_t v1, v12, v15, v19, v23, v31, v35, v39, v41;
    uint64_t v2, v3, v16, v32, v42, v43, v48, v49;
    void *v4, *v5, *v6, *v7, *v9, *v10, *v11, *v22, *v24, *v28, *v38, *v40, *v44, *v45, *v46, *v47, *v50;
    int32_t v8, v14, v27, v30;
    int64_t v13, v29;
    struct s_1435350a0_32 *v17;
    uint16_t v18, v34;
    uint8_t v20, v21, v36, v37;
    bool v25;
    struct s_1435350a0_33 *v26;
    struct s_1435350a0_34 *v33;
    uint64_t local_48;

    sub_14060a9e0(a1);
    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 6;
        v3 = 0;
        do {
            v4 = (void *)a1 + v3;
            v5 = v4 + 57;
            *(uint8_t *)v5 = *(uint8_t *)v5 & 0xed;
            v6 = v4 + 48;
            v7 = *(ptr_u *)v6;
            if (v7 != NULL) {
                VCALL(v7, 0)(v7, 1);
                *(uint64_u *)v6 = 0;
            }
            v3 = v3 + 64;
        } while (v2 != v3);
    }
    a1->f0x10_64 = 128;
    v8 = a2->f0x3c0_32;
    if (v8 < 1) {
        return;
    }
    v10 = (void *)a1 + 32;
    v9 = *(ptr_u *)&g_14a9e88c0;
    local_48 = (uint64_t)v9;
    v11 = (void *)a2 + 20;
    v12 = 0;
    v13 = 0;
    v14 = v8;
    do {
        if ((*(uint8_t *)v11 & 1) != 0) {
            v15 = *(uint32_u *)(v11 - 4);
            v16 = (uint64_t)v15 & 0xffff;
            if (v16 != 0xffff && (uint32_t)v16 <= 4799) {
                v17 = *(ptr_u *)(v9 + (v16 << 3) + 3120);
                if (v17 != NULL) {
                    v18 = v17->f0x8_16;
                    v19 = v15 >> 16;
                    v20 = v18 != 0;
                    v21 = v17->f0x48_16 != 0;
                    if (v19 < v18) {
                        if ((v20 | v21) != 0) {
                            v22 = (void *)v17->f0x0_64;
                            if (v22 != NULL && (*(uint8_t *)(v22 + (uint64_t)v19 * 52 + 12) & 0x10) != 0) goto continue_b16;
                        }
                    }
                }
            }
        }
        v23 = a1->f0x14_32;
        a1->f0x14_32 = v23 + 1;
        v24 = v10 + ((uint64_t)v23 << 6);
        *(uint64_u *)(v24 + 16) = 0;
        *(uint32_u *)(v24 + 32) = 0xffffffff;
        sub_14060a860(v24);
        *(uint128_t *)v24 = v_shuffle32x4(*(uint128_t *)(v11 - 20), *(uint128_u *)v24, 0, 1, 2, 7);
        *(uint32_u *)(v24 + 12) = 0x3f800000;
        v14 = a2->f0x3c0_32;
        v12 = v12 + 1;
    continue_b16:
        v13 = v13 + 1;
        v11 = v11 + 32;
    } while (v13 < v14);
    v25 = v14 > 1;
    if ((v25 & (uint8_t)sub_143535380(a2)) != 0) {
        v26 = (struct s_1435350a0_33 *)sub_1435353b0(a2);
        v27 = v26->f0x140_32;
        if (v27 >= 1) {
            v28 = (void *)v26 + 20;
            v29 = 0;
            v30 = v27;
            do {
                if ((*(uint8_t *)v28 & 1) != 0) {
                    v31 = *(uint32_u *)(v28 - 4);
                    v32 = (uint64_t)v31 & 0xffff;
                    if (v32 != 0xffff && (uint32_t)v32 <= 4799) {
                        v33 = *(ptr_u *)(v9 + (v32 << 3) + 3120);
                        if (v33 != NULL) {
                            v34 = v33->f0x8_16;
                            v35 = v31 >> 16;
                            v36 = v34 != 0;
                            v37 = v33->f0x48_16 != 0;
                            if (v35 < v34) {
                                if ((v36 | v37) != 0) {
                                    v38 = (void *)v33->f0x0_64;
                                    if (v38 != NULL && (*(uint8_t *)(v38 + (uint64_t)v35 * 52 + 12) & 0x10) != 0) goto continue_b29;
                                }
                            }
                        }
                    }
                }
                v39 = a1->f0x14_32;
                a1->f0x14_32 = v39 + 1;
                v40 = v10 + ((uint64_t)v39 << 6);
                *(uint64_u *)(v40 + 16) = 0;
                *(uint32_u *)(v40 + 32) = 0xffffffff;
                sub_14060a860(v40);
                *(uint128_t *)v40 = v_shuffle32x4(*(uint128_t *)(v28 - 20), *(uint128_u *)v40, 0, 1, 2, 7);
                *(uint32_u *)(v40 + 12) = 0x3f800000;
                v30 = v26->f0x140_32;
                v12 = v12 + 1;
            continue_b29:
                v29 = v29 + 1;
                v28 = v28 + 32;
            } while (v29 < v30);
        }
    }
    if (v12 < 2) {
        return;
    }
    v41 = a1->f0x14_32;
    if (__builtin_expect(!!(v41 >= v12), 0)) {
        if (v41 <= v12) {
            a1->f0x14_32 = v12;
            return;
        }
        v42 = (uint64_t)v41 << 6;
        v43 = (uint64_t)v12 << 6;
        do {
            v44 = (void *)a1 + v43;
            v45 = v44 + 57;
            *(uint8_t *)v45 = *(uint8_t *)v45 & 0xed;
            v46 = v44 + 48;
            v47 = *(ptr_u *)v46;
            if (__builtin_expect(!!(v47 != NULL), 0)) {
                VCALL(v47, 0)(v47, 1);
                *(uint64_u *)v46 = 0;
            }
            v43 = v43 + 64;
        } while (v42 != v43);
    } else {
        v48 = (uint64_t)v12 << 6;
        v49 = (uint64_t)v41 << 6;
        do {
            v50 = (void *)a1 + v49;
            *(uint64_u *)(v50 + 48) = 0;
            *(uint32_u *)(v50 + 64) = 0xffffffff;
            v49 = v49 + 64;
        } while (v48 != v49);
    }
    a1->f0x14_32 = v12;
    return;
}

int8_t sub_143535380(struct s_143535380_0 *a1)
{
    int32_t v1;
    uint32_t v2;

    v1 = a1->f0x3c0_32;
    if (v1 != 0 && (*(uint8_t *)((void *)a1 + ((int64_t)v1 << 5) - 12) & 1) != 0) {
        v2 = a1->f0xb00_32;
        if ((int32_t)v2 >= 1) {
            return a1->f0x2b58_32 < v2;
        }
    }
    return 0;
}

void *sub_1435353b0(struct s_1435353b0_0 *a1)
{
    return (void *)a1 + (uint64_t)a1->f0x2b58_32 * 368 + 976;
}

uint64_t sub_1435353d0(void)
{
    uint64_t local_50;
    uint64_t local_38;
    uint8_t local_20[16];

    sub_140936f40(&local_38);
    sub_140936f20(*(uint64_u *)(local_38 + 48), &local_50, 1);
    sub_145421400(&local_38, local_50);
    if ((uint8_t)sub_140005970(((uint64_t)&local_38 & 0xffffffffffffff00) | *(uint8_t *)(local_38 + 0x2fa49)) != 0) {
        sub_145421400(local_20, local_50);
        if (*(int32_u *)*(uint64_u *)&local_20[8] > 0) {
            return local_50;
        }
    }
    sub_140936f40(&local_38);
    sub_140936f20(*(uint64_u *)(local_38 + 48), &local_50, 0);
    sub_145421400(&local_38, local_50);
    if ((uint8_t)sub_140005970(((uint64_t)&local_38 & 0xffffffffffffff00) | *(uint8_t *)(local_38 + 0x2fa49)) != 0) {
        sub_145421400(local_20, local_50);
        if (*(int32_u *)*(uint64_u *)&local_20[8] >= 1) {
            return local_50;
        }
    }
    return 0;
}

int32_t sub_1435354b0(struct s_1435354b0_0 *a1, uint64_t a2)
{
    void *v1, *v10, *v12, *v19;
    int32_t v2, v6, v7, v13;
    uint64_t v3, v11, v14, v15, v20;
    uint32_t v4, v5, v9;
    bool v8;
    uint128_t v16, v17, v18, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37;
    uint32_t local_140;
    uint32_t local_13c;
    uint8_t local_138[16];
    uint128_t local_128;
    uint8_t local_118[16];
    uint64_t local_100;

    sub_142a777c0(&local_100, a2);
    sub_145421400(local_118, local_100);
    v1 = *(ptr_u *)&local_118[8];
    v2 = *(uint32_u *)v1;
    v3 = ((int64_t)(int32_t)a1->f0x3c0_32 << 5) + (uint64_t)a1 - 16;
    local_140 = v2;
    v4 = ~(v2 >> 31) & v2;
    v5 = 0;
    for (;;) {
        if (v4 != v5) goto continue_14353557c;
        return 0xffffffff;
    continue_14353557c:
        sub_142a77e50(v1, local_138, v5);
        v6 = v5 + 1;
        if (*(uint32_u *)v3 == *(uint32_u *)local_138) {
            if (v6 >= (int32_t)local_140) {
                return 0xffffffff;
            }
            sub_142a77e50(v1, &local_13c, (uint32_t)v6);
            v7 = a1->f0xb00_32;
            v8 = v7 < 1;
            if (__builtin_expect(!!(!v8), 1)) {
                v9 = local_13c;
                v10 = (void *)a1 + 976;
                v11 = 0;
                v12 = (void *)a1 + 992;
                do {
                    v13 = *(uint32_u *)(v10 + v11 * 368 + 320);
                    if (v13 < 1) goto continue_b10;
                    v14 = (int64_t)v13 << 5;
                    v15 = 0;
                    do {
                        if (v9 == *(uint32_u *)(v12 + v15)) {
                            return v11;
                        }
                        v15 = v15 + 32;
                    } while (v14 != v15);
                continue_b10:
                    v11 = v11 + 1;
                    v12 = v12 + 368;
                } while (v11 != (uint64_t)v7);
            }
            sub_142a778a0(v1, local_138, (uint32_t)v6);
            sub_142a778a0(v1, &local_128, v5);
            if (v8) {
                return 0xffffffff;
            }
            v16 = v_fsub32x4(*(uint128_t *)local_138, local_128);
            v17 = v_fmul32x4(v16, v16);
            v18 = (uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = (void *)a1 + 1312;
            v11 = 0xffffffff;
            v20 = 0;
            v21 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
            do {
                v22 = *(uint128_t *)v19;
                v23 = v_fmul32x4(v22, v22);
                v24 = v_fmul32x4(v22, v16);
                v25 = (uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v26 = (uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v27 = v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle32x4(v25, v25, 0, 0, 0, 0));
                v28 = rsqrtps(v27);
                v29 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v_shuffle32x4(v26, v26, 0, 0, 0, 0));
                v30 = v29 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v31 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v30);
                v32 = v_fmul32x4(v29, v29);
                v33 = v_fmuladd32x4(v_fmul32x4(v32, v32), v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v34 = rsqrtps(v31);
                v35 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v31);
                v36 = v_select32x4(v29, v_fmuladd32x4(v_fneg32x4(v33), v35, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v33, v35)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v37 = v_fcmp_uge32x4(v36, v21) & u128(0x8000000080000000, 0x8000000080000000);
                v11 = v37 != 0 ? (uint32_t)v11 : (uint32_t)v20;
                if (v37 == 0) {
                    v21 = v36;
                }
                v20 = v20 + 1;
                v19 = v19 + 368;
            } while ((uint64_t)v7 != v20);
            return v11;
        }
        v5 = v6;
    }
}

void sub_143535830(struct s_143535830_0 *a1, void *a2, float a3)
{
    float v1, v2, v4, v7;
    int32_t v3;
    void *v5, *v8;
    uint64_t v6;
    uint128_t local_a8;
    uint128_t local_98;
    uint32_t local_88;
    uint32_t local_78;
    uint128_t local_68;

    v1 = a1->f0x2b50_f32 - a3;
    a1->f0x2b50_f32 = v1;
    if (0.0f >= v1) {
        v2 = *(float_u *)&g_148766a30;
        a1->f0x2b50_f32 = v2;
        v3 = a1->f0xb00_32;
        if (v3 >= 1) {
            v4 = 1.0f / v2;
            v5 = (void *)a1 + 976;
            v6 = v3;
            do {
                local_98 = *(uint128_t *)(a2 + 112);
                sub_144dc3790(&local_98, &local_68);
                local_a8 = local_68;
                sub_1435359f0(a1, &local_78, &local_88, &local_a8, v5);
                v7 = as_f32(local_78);
                v8 = v5 + 352;
                *(float_u *)(v5 + 356) = (v7 - *(float_u *)v8) * v4;
                *(float_u *)v8 = v7;
                *(uint32_u *)(v5 + 360) = local_88;
                v5 = v5 + 368;
                v6 = v6 - 1;
            } while (v6 != 0);
        }
    }
    return;
}

void sub_143535950(void *a1, void *a2, struct s_143535950_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5;

    v1 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)((void *)a3 + 336), *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if (a3->f0x168_f32 > 0.0f) {
        v4 = *(uint32_u *)&g_148766a28;
        v5 = (uint128_t)as_u32(f32_fma(as_f32(as_u32(a3->f0x160_f32 + a3->f0x164_f32) & 0x7fffffff), -0.05f, 1.0f) * *(float_u *)&g_148766a24);
        v3 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v3, v_shuffle32x4(v5, v5, 0, 0, 0, 0));
    }
    *(uint128_t *)a1 = v_fmin_x86_32x4(v_fmax_x86_32x4(v3, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    return;
}

void sub_1435359f0(struct s_143535c40_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v4, v5, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28;
    struct s_1435359f0_32 *v2;
    int32_t v3;
    uint64_t v6, v8;
    uint128_t local_c8;

    v1 = *(uint128_t *)a4;
    v2 = (struct s_1435359f0_32 *)a5;
    sub_143535c40(a1, &local_c8);
    v3 = v2->f0x140_32;
    if (v3 < 1) {
        v4 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
        v5 = 0;
    } else {
        v6 = (int64_t)v3 << 5;
        v7 = local_c8;
        v8 = 0;
        v4 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
        v9 = 0;
        v5 = 0;
        do {
            v10 = *(uint128_t *)((void *)v2 + v8);
            v11 = v_fsub32x4(v7, v1);
            v12 = v_fsub32x4(v10, v7);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_shuffle32x4(v_fmul32x4(v11, v12), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v19 = rcpps(v17);
            v20 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
            v21 = v_fcmp_olt32x4(v18, v20) & v_select32x4(v_fcmp_olt32x4(v20, v17), v_fmul32x4(v18, v_fmuladd32x4(v_fmuladd32x4(v17, v19, u128(0xbf800000bf800000, 0xbf800000bf800000)), v19, v_fneg32x4(v19))), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v22 = rsqrtps(v17);
            v23 = v_fmuladd32x4(v21, v12, v11);
            v24 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v17);
            v25 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            if (__builtin_expect(!!((v_fcmp_olt32x4(v27, v4) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
                v4 = v27;
                v5 = v_fmuladd32x4(v24, v21, v9);
            }
            v8 = v8 + 32;
            v7 = v10;
            v9 = v_fadd32x4(v24, v9);
        } while (v6 != v8);
    }
    v28 = rsqrtps(v4);
    *(uint128_t *)a2 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v4);
    *(uint128_t *)a3 = v5;
    return;
}

void sub_143535c40(struct s_143535c40_0 *a1, void *a2)
{
    int32_t v1;
    uint64_t v2, v4;
    uint32_t v3, v7;
    struct s_143535c40_32 *v5;
    uint16_t v6;
    bool v8, v9;
    void *v10;

    v1 = a1->f0x3c0_32;
    v2 = ((int64_t)v1 << 5) + (uint64_t)a1;
    *(uint128_t *)a2 = *(uint128_t *)(v2 - 32);
    v3 = *(uint32_u *)(v2 - 16);
    v4 = (uint64_t)v3 & 0xffff;
    if (v4 == 0xffff || (uint32_t)v4 > 4799) {
        return;
    }
    v5 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v4 << 3) + 3120);
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x8_16;
    v7 = v3 >> 16;
    v8 = v6 != 0;
    v9 = v5->f0x48_16 != 0;
    if (v7 >= v6 || (v8 | v9) == 0) {
        return;
    }
    v10 = (void *)v5->f0x0_64;
    if (v10 != NULL && v1 >= 2 && (*(uint32_u *)(v10 + (uint64_t)v7 * 52 + 12) & 0x10) != 0) {
        *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + ((uint64_t)(uint32_t)(v1 - 2) << 5));
    }
    return;
}

void sub_143535ce0(struct s_143535ce0_0 *a1, struct s_143536da0_2 *a2, void *a3)
{
    uint32_t v1;
    int32_t v2, v5;
    uint64_t v3, v4;
    uint32_t local_21c;
    uint8_t local_218[484];
    uint128_t local_28;

    a1->f0x3c0_32 = 0;
    *(uint128_t *)local_218 = 0;
    *(uint32_u *)&local_218[16] = 0xffffffff;
    *(uint8_t *)&local_218[20] = 0;
    *(uint128_t *)&local_218[32] = 0;
    *(uint32_u *)&local_218[48] = 0xffffffff;
    *(uint8_t *)&local_218[52] = 0;
    *(uint128_t *)&local_218[64] = 0;
    *(uint32_u *)&local_218[80] = 0xffffffff;
    *(uint8_t *)&local_218[84] = 0;
    *(uint128_t *)&local_218[96] = 0;
    *(uint32_u *)&local_218[112] = 0xffffffff;
    *(uint8_t *)&local_218[116] = 0;
    *(uint128_t *)&local_218[128] = 0;
    *(uint32_u *)&local_218[144] = 0xffffffff;
    *(uint8_t *)&local_218[148] = 0;
    *(uint128_t *)&local_218[160] = 0;
    *(uint32_u *)&local_218[176] = 0xffffffff;
    *(uint8_t *)&local_218[180] = 0;
    *(uint128_t *)&local_218[192] = 0;
    *(uint32_u *)&local_218[208] = 0xffffffff;
    *(uint8_t *)&local_218[212] = 0;
    *(uint128_t *)&local_218[224] = 0;
    *(uint32_u *)&local_218[240] = 0xffffffff;
    *(uint8_t *)&local_218[244] = 0;
    *(uint128_t *)&local_218[256] = 0;
    *(uint32_u *)&local_218[272] = 0xffffffff;
    *(uint8_t *)&local_218[276] = 0;
    *(uint128_t *)&local_218[288] = 0;
    *(uint32_u *)&local_218[304] = 0xffffffff;
    *(uint8_t *)&local_218[308] = 0;
    *(uint128_t *)&local_218[320] = 0;
    *(uint32_u *)&local_218[336] = 0xffffffff;
    *(uint8_t *)&local_218[340] = 0;
    *(uint128_t *)&local_218[352] = 0;
    *(uint32_u *)&local_218[368] = 0xffffffff;
    *(uint8_t *)&local_218[372] = 0;
    *(uint128_t *)&local_218[384] = 0;
    *(uint32_u *)&local_218[400] = 0xffffffff;
    *(uint8_t *)&local_218[404] = 0;
    *(uint128_t *)&local_218[416] = 0;
    *(uint32_u *)&local_218[432] = 0xffffffff;
    *(uint8_t *)&local_218[436] = 0;
    *(uint128_t *)&local_218[448] = 0;
    *(uint32_u *)&local_218[464] = 0xffffffff;
    *(uint8_t *)&local_218[468] = 0;
    *(uint32_u *)&local_218[480] = 0;
    local_21c = 0;
    v1 = *(uint32_u *)&g_148766a18;
    local_28 = *(uint128_u *)a3 ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_143536da0(local_218, &local_21c, a2, &local_28, v1);
    v2 = *(uint32_u *)&local_218[480];
    if (v2 >= 1) {
        v3 = (int64_t)v2 + 1;
        v4 = ((int64_t)v2 << 5) + (uint64_t)local_218 - 32;
        do {
            v5 = a1->f0x3c0_32;
            v3 = v3 - 1;
            a1->f0x3c0_32 = v5 + 1;
            *(v256_u *)((void *)a1 + ((int64_t)v5 << 5)) = *(v256_u *)v4;
            v4 = v4 - 32;
        } while (v3 > 1);
    }
    return;
}

void sub_143535ef0(struct s_143535ef0_0 *a1, void *a2, struct s_143535ef0_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v10, v12, v13, v25, v26, v27, v28, v29, v30, v31, v32;
    int32_t v8, v14, v21, v34;
    void *v9, *v15, *v18, *v22, *v23;
    uint64_t v11, v19, v20, v33;
    uint8_t v16;
    struct s_143535ef0_2 *v17, *v24;
    uint128_t local_78;

    v1 = *(uint128_t *)a2;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v4), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1), 0x3f80000000000000);
    v7 = cosf(*(float_u *)&g_148766a34 * 0.017453292f);
    v8 = a1->f0x3c0_32;
    if (v8 != 30) {
        v9 = *(ptr_u *)&g_14a9e88c0;
        v10 = (uint32_t)v7;
        v11 = v8;
        v12 = __clobbered_xmm2;
        do {
            v13 = *(uint128_u *)a3;
            v14 = a3->f0x14_32;
            a1->f0x3c0_32 = v11 + 1;
            v15 = (void *)a1 + ((int64_t)(int32_t)v11 << 5);
            *(uint128_t *)v15 = v13;
            *(uint32_u *)(v15 + 16) = v14;
            *(uint8_t *)(v15 + 20) = 0;
            v16 = a3->f0x2c_8;
            if (v16 == 0) {
                v17 = NULL;
            } else {
                v18 = *(ptr_u *)(*(uint64_u *)(v9 + ((uint64_t)a3->f0x14_16 << 3) + 3120) + 16);
                v19 = (int16_t)a3->f0x26_16;
                v17 = NULL;
                v20 = v16;
                do {
                    v21 = *(uint32_u *)(v18 + ((uint64_t)(uint32_t)v19 << 5) + 4);
                    v22 = *(ptr_u *)(v9 + ((uint64_t)(uint16_t)v21 << 3) + 3120);
                    if (v22 != NULL) {
                        v23 = *(ptr_u *)v22;
                        if (v23 != NULL) {
                            v24 = v23 + (uint64_t)(v21 >> 16) * 52;
                            v25 = v_fsub32x4(*(uint128_u *)v24, v13);
                            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                            v29 = rsqrtps(v28);
                            v30 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v28), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25), v6);
                            v31 = v_shuffle32x4(v_fmul32x4(v30, v6), 0, 0, 1, 2, 7);
                            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                            if ((v_fcmp_ugt32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                if (v17 == NULL) {
                                    v12 = v30;
                                    v17 = v24;
                                    goto continue_b8;
                                }
                                v33 = ((int64_t)(int32_t)a1->f0x3c0_32 << 5) + (uint64_t)a1 - 12;
                                *(uint8_t *)v33 = *(uint8_t *)v33 | 1;
                                goto L_b17;
                            }
                        }
                    }
                continue_b8:
                    v19 = v19 + 1;
                    v20 = v20 - 1;
                } while (v20 != 0);
            }
            if (v17 != NULL) {
                v6 = v12;
            }
            v34 = a1->f0x3c0_32;
            a3 = v17 != NULL ? v17 : a3;
            v11 = v34;
        } while (v34 != 30);
    }
L_b17:
    local_78 = v6;
    sub_143536120(a1, &local_78);
    return;
}

void sub_143536120(struct s_143536120_0 *a1, void *a2)
{
    int32_t v1;
    uint32_t v2;
    uint128_t local_18;

    a1->f0xb00_32 = 0;
    v1 = a1->f0x3c0_32;
    if (v1 != 0) {
        v2 = *(uint32_u *)&g_148766a1c;
        local_18 = *(uint128_t *)a2;
        sub_143536180(a1, &local_18, (void *)a1 + ((int64_t)v1 << 5) - 32, 0, v2, 0);
    }
    return;
}

void sub_143536180(void *a1, void *a2, struct s_143536180_2 *a3, uint8_t a4, uint32_t a5, uint64_t a6)
{
    int32_t v1, v6, v26, v27, v47, v67;
    uint64_t v2, v15, v43, v48, v52, v53, v54, v61;
    void *v3, *v9, *v12, *v28, *v29, *v30, *v65;
    struct s_143536180_32 *v4;
    uint16_t v5;
    bool v7, v8;
    float v10, v18, v66;
    uint128_t v11, v13, v20, v21, v22, v23, v24, v25, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v42, v55, v56, v57, v58, v59, v60, v62;
    struct s_143536180_33 *v14;
    uint8_t v16, v17, v46, v49;
    struct s_143536180_34 *v19;
    int32_t v41, v44, v45, v50, v64;
    struct s_143535c40_0 *v51;
    struct s_143536180_36 *v63;
    uint8_t local_438[64];
    uint8_t local_3f4[28];
    uint8_t local_3d8[324];
    uint8_t local_288[28];
    uint8_t local_268[324];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    if ((a3->f0x14_8 & 1) == 0) {
        return;
    }
    v1 = a3->f0x10_32;
    v2 = (uint64_t)v1 & 0xffff;
    if (v2 == 0xffff || (uint32_t)v2 > 4799) {
        return;
    }
    v3 = *(ptr_u *)&g_14a9e88c0;
    v4 = *(ptr_u *)(v3 + (v2 << 3) + 3120);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x8_16;
    v6 = v1 >> 16;
    v7 = v5 != 0;
    v8 = v4->f0x48_16 != 0;
    if (__builtin_expect(!!(v6 >= v5 || (v7 | v8) == 0), 0)) {
        return;
    }
    v9 = (void *)v4->f0x0_64;
    if (v9 == NULL) {
        return;
    }
    v10 = *(float_u *)&g_148766a34;
    v11 = *(uint128_t *)a2;
    *(uint8_t *)&local_438[54] = a4;
    *(ptr_u *)&local_3f4[4] = a3;
    *(ptr_u *)&local_438[56] = a1;
    v12 = v9 + (uint64_t)v6 * 52;
    v13 = cosf(v10 * 0.017453292f);
    v14 = *(ptr_u *)&local_438[56];
    v15 = *(uint64_u *)&local_3f4[4];
    v16 = *(uint8_t *)&local_438[54];
    v17 = *(uint8_t *)(v12 + 44);
    if (__builtin_expect(!!(v17 == 0), 0)) {
        return;
    }
    v18 = as_f32(a5);
    v19 = (struct s_143536180_34 *)a6;
    v20 = (uint32_t)v13;
    *(ptr_u *)&local_3f4[20] = (void *)v14 + 976;
    v21 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v23), v_fmul32x4(v11, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24)), 0x3f80000000000000);
    v26 = 0;
    do {
        v27 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v3 + ((uint64_t)*(uint16_u *)(v12 + 20) << 3) + 3120) + 16) + ((uint64_t)(*(int16_u *)(v12 + 38) + v26) << 5) + 4);
        v28 = *(ptr_u *)(v3 + ((uint64_t)(uint16_t)v27 << 3) + 3120);
        if (v28 == NULL) goto continue_b31;
        v29 = *(ptr_u *)v28;
        if (v29 == NULL) goto continue_b31;
        v30 = v29 + (uint64_t)(v27 >> 16) * 52;
        v31 = *(uint128_u *)v30;
        v32 = v_fsub32x4(v31, *(uint128_u *)v15);
        v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = rsqrtps(v35);
        v37 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36);
        v38 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v35), v_fmul32x4(v37, v32), v25);
        v39 = v_shuffle32x4(v_fmul32x4(v38, v25), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b31;
        v41 = v14->f0xb00_32;
        if (v41 == 5) break;
        v42 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v35) & v_fmul32x4(v37, v35);
        if ((v_fcmp_uge32x4(0, v42) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b31;
        *(uint128_t *)local_268 = 0;
        *(uint32_u *)&local_268[16] = 0xffffffff;
        *(uint8_t *)&local_268[20] = *(uint8_t *)&local_268[20] & 0xfe;
        *(uint128_t *)&local_268[32] = 0;
        *(uint32_u *)&local_268[48] = 0xffffffff;
        *(uint8_t *)&local_268[52] = *(uint8_t *)&local_268[52] & 0xfe;
        *(uint128_t *)&local_268[64] = 0;
        *(uint32_u *)&local_268[80] = 0xffffffff;
        *(uint8_t *)&local_268[84] = *(uint8_t *)&local_268[84] & 0xfe;
        *(uint128_t *)&local_268[96] = 0;
        *(uint32_u *)&local_268[112] = 0xffffffff;
        *(uint8_t *)&local_268[116] = *(uint8_t *)&local_268[116] & 0xfe;
        *(uint128_t *)&local_268[128] = 0;
        *(uint32_u *)&local_268[144] = 0xffffffff;
        *(uint8_t *)&local_268[148] = *(uint8_t *)&local_268[148] & 0xfe;
        *(uint128_t *)&local_268[160] = 0;
        *(uint32_u *)&local_268[176] = 0xffffffff;
        *(uint8_t *)&local_268[180] = *(uint8_t *)&local_268[180] & 0xfe;
        *(uint128_t *)&local_268[192] = 0;
        *(uint32_u *)&local_268[208] = 0xffffffff;
        *(uint8_t *)&local_268[212] = *(uint8_t *)&local_268[212] & 0xfe;
        *(uint128_t *)&local_268[224] = 0;
        *(uint32_u *)&local_268[240] = 0xffffffff;
        *(uint8_t *)&local_268[244] = *(uint8_t *)&local_268[244] & 0xfe;
        *(uint128_t *)&local_268[256] = 0;
        *(uint32_u *)&local_268[272] = 0xffffffff;
        *(uint8_t *)&local_268[276] = *(uint8_t *)&local_268[276] & 0xfe;
        *(uint128_t *)&local_268[288] = 0;
        *(uint32_u *)&local_268[304] = 0xffffffff;
        *(uint8_t *)&local_268[308] = *(uint8_t *)&local_268[308] & 0xfe;
        *(uint32_u *)&local_268[320] = 0;
        if (__builtin_expect(!!(v19 == NULL), 0)) {
            v43 = 0;
        } else {
            *(uint128_t *)local_3d8 = 0;
            *(uint32_u *)&local_3d8[16] = 0xffffffff;
            *(uint8_t *)&local_3d8[20] = *(uint8_t *)&local_3d8[20] & 0xfe;
            *(uint128_t *)&local_3d8[32] = 0;
            *(uint32_u *)&local_3d8[48] = 0xffffffff;
            *(uint8_t *)&local_3d8[52] = *(uint8_t *)&local_3d8[52] & 0xfe;
            *(uint128_t *)&local_3d8[64] = 0;
            *(uint32_u *)&local_3d8[80] = 0xffffffff;
            *(uint8_t *)&local_3d8[84] = *(uint8_t *)&local_3d8[84] & 0xfe;
            *(uint128_t *)&local_3d8[96] = 0;
            *(uint32_u *)&local_3d8[112] = 0xffffffff;
            *(uint8_t *)&local_3d8[116] = *(uint8_t *)&local_3d8[116] & 0xfe;
            *(uint128_t *)&local_3d8[128] = 0;
            *(uint32_u *)&local_3d8[144] = 0xffffffff;
            *(uint8_t *)&local_3d8[148] = *(uint8_t *)&local_3d8[148] & 0xfe;
            *(uint128_t *)&local_3d8[160] = 0;
            *(uint32_u *)&local_3d8[176] = 0xffffffff;
            *(uint8_t *)&local_3d8[180] = *(uint8_t *)&local_3d8[180] & 0xfe;
            *(uint128_t *)&local_3d8[192] = 0;
            *(uint32_u *)&local_3d8[208] = 0xffffffff;
            *(uint8_t *)&local_3d8[212] = *(uint8_t *)&local_3d8[212] & 0xfe;
            *(uint128_t *)&local_3d8[224] = 0;
            *(uint32_u *)&local_3d8[240] = 0xffffffff;
            *(uint8_t *)&local_3d8[244] = *(uint8_t *)&local_3d8[244] & 0xfe;
            *(uint128_t *)&local_3d8[256] = 0;
            *(uint32_u *)&local_3d8[272] = 0xffffffff;
            *(uint8_t *)&local_3d8[276] = *(uint8_t *)&local_3d8[276] & 0xfe;
            *(uint128_t *)&local_3d8[288] = 0;
            *(uint32_u *)&local_3d8[304] = 0xffffffff;
            *(uint8_t *)&local_3d8[308] = *(uint8_t *)&local_3d8[308] & 0xfe;
            v44 = v19->f0x140_32;
            *(uint32_u *)&local_3d8[320] = v44;
            if (v44 == 0) {
                v43 = 0;
                v16 = *(uint8_t *)&local_438[54];
            } else {
                memcpy(local_3d8, v19, (int64_t)v44 << 5);
                v45 = *(uint32_u *)&local_3d8[320];
                *(uint32_u *)&local_268[320] = v45;
                if (v45 == 0) {
                    v43 = 0;
                } else {
                    memcpy(local_268, local_3d8, (int64_t)v45 << 5);
                    v43 = *(uint32_u *)&local_268[320];
                }
                v16 = *(uint8_t *)&local_438[54];
            }
        }
        v46 = *(uint8_t *)&local_438[55];
        v47 = *(uint32_u *)(v30 + 20);
        *(uint32_u *)local_3f4 = 0;
        *(uint32_u *)&local_268[320] = v43 + 1;
        v48 = (uint64_t)local_438 + ((int64_t)(int32_t)v43 << 5);
        *(uint128_t *)(v48 + 464) = v31;
        v49 = v46 & 0xfe;
        *(uint32_u *)(v48 + 480) = v47;
        *(uint8_t *)(v48 + 484) = v49;
        *(uint8_t *)&local_438[55] = v49;
        local_108 = v38;
        sub_143536a90(local_268, local_3f4, v30, &local_108, v18 - as_f32((uint32_t)v42), v16);
        v50 = *(uint32_u *)&local_268[320];
        if (__builtin_expect(!!(v50 < 1), 1)) {
            v15 = *(uint64_u *)&local_3f4[4];
            v14 = *(ptr_u *)&local_438[56];
            v16 = *(uint8_t *)&local_438[54];
        } else {
            v51 = *(ptr_u *)&local_438[56];
            v52 = (int64_t)v50 << 5;
            v53 = v52 + (uint64_t)local_268;
            v54 = v53 - 32;
            if (__builtin_expect(!!(((~*(uint8_t *)(v53 - 12) | *(uint8_t *)&local_438[54]) & 1) != 0), 1)) {
                *(uint64_u *)&local_3f4[12] = v52;
                sub_143535c40(v51, &local_f8);
                v19 = (struct s_143536180_34 *)a6;
                v55 = v_fsub32x4(*(uint128_t *)v54, local_f8);
                v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
                v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                v59 = rsqrtps(v58);
                v60 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v58) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v58);
                if ((v_fcmp_uge32x4(0, v60) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    *(uint128_t *)local_3d8 = 0;
                    *(uint32_u *)&local_3d8[16] = 0xffffffff;
                    *(uint8_t *)&local_3d8[20] = *(uint8_t *)&local_3d8[20] & 0xfe;
                    *(uint128_t *)&local_3d8[32] = 0;
                    *(uint32_u *)&local_3d8[48] = 0xffffffff;
                    *(uint8_t *)&local_3d8[52] = *(uint8_t *)&local_3d8[52] & 0xfe;
                    *(uint128_t *)&local_3d8[64] = 0;
                    *(uint32_u *)&local_3d8[80] = 0xffffffff;
                    *(uint8_t *)&local_3d8[84] = *(uint8_t *)&local_3d8[84] & 0xfe;
                    *(uint128_t *)&local_3d8[96] = 0;
                    *(uint32_u *)&local_3d8[112] = 0xffffffff;
                    *(uint8_t *)&local_3d8[116] = *(uint8_t *)&local_3d8[116] & 0xfe;
                    *(uint128_t *)&local_3d8[128] = 0;
                    *(uint32_u *)&local_3d8[144] = 0xffffffff;
                    *(uint8_t *)&local_3d8[148] = *(uint8_t *)&local_3d8[148] & 0xfe;
                    *(uint128_t *)&local_3d8[160] = 0;
                    *(uint32_u *)&local_3d8[176] = 0xffffffff;
                    *(uint8_t *)&local_3d8[180] = *(uint8_t *)&local_3d8[180] & 0xfe;
                    *(uint128_t *)&local_3d8[192] = 0;
                    *(uint32_u *)&local_3d8[208] = 0xffffffff;
                    *(uint8_t *)&local_3d8[212] = *(uint8_t *)&local_3d8[212] & 0xfe;
                    *(uint128_t *)&local_3d8[224] = 0;
                    *(uint32_u *)&local_3d8[240] = 0xffffffff;
                    *(uint8_t *)&local_3d8[244] = *(uint8_t *)&local_3d8[244] & 0xfe;
                    *(uint128_t *)&local_3d8[256] = 0;
                    *(uint32_u *)&local_3d8[272] = 0xffffffff;
                    *(uint8_t *)&local_3d8[276] = *(uint8_t *)&local_3d8[276] & 0xfe;
                    *(uint128_t *)&local_3d8[288] = 0;
                    *(uint32_u *)&local_3d8[304] = 0xffffffff;
                    *(uint8_t *)&local_3d8[308] = *(uint8_t *)&local_3d8[308] & 0xfe;
                    v61 = *(uint64_u *)&local_3f4[12];
                    *(uint32_u *)&local_288[24] = 0;
                    *(uint64_u *)&local_288[16] = 0;
                    *(uint32_u *)&local_3d8[320] = v50;
                    memcpy(local_3d8, local_268, v61);
                    v62 = rcpps(v60);
                    v63 = *(ptr_u *)&local_438[56];
                    *(uint128_t *)local_288 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v62, v60, u128(0xbf800000bf800000, 0xbf800000bf800000))), v62, v62), v55);
                    v63->f0xb00_32 = v41 + 1;
                    v64 = *(uint32_u *)&local_3d8[320];
                    v65 = (void *)(*(uint64_u *)&local_3f4[20] + (int64_t)v41 * 368);
                    *(uint32_u *)(v65 + 320) = v64;
                    if (v64 != 0) {
                        memcpy(v65, local_3d8, (int64_t)v64 << 5);
                    }
                    *(uint128_u *)(v65 + 348) = *(uint128_u *)&local_288[12];
                    *(uint128_t *)(v65 + 336) = *(uint128_t *)local_288;
                }
                v15 = *(uint64_u *)&local_3f4[4];
                v14 = *(ptr_u *)&local_438[56];
                v16 = *(uint8_t *)&local_438[54];
                goto continue_b31;
            }
            v15 = *(uint64_u *)&local_3f4[4];
            v66 = v18 - *(float_u *)local_3f4;
            local_118 = v_fsub32x4(*(uint128_t *)v54, *(uint128_u *)(v50 == 1 ? v15 : (uint64_t)local_438 + ((uint64_t)(uint32_t)(v50 - 2) << 5) + 464));
            sub_143536180(*(uint64_u *)&local_438[56], &local_118, v54, 1, v66, local_268);
            v3 = *(ptr_u *)&g_14a9e88c0;
            v14 = *(ptr_u *)&local_438[56];
            v19 = (struct s_143536180_34 *)a6;
            v16 = *(uint8_t *)&local_438[54];
        }
    continue_b31:
        v67 = v26 + 1;
        v26 = v67;
    } while (v17 != v26);
    return;
}

void sub_143536a90(struct s_143536a90_0 *a1, void *a2, struct s_143536a90_2 *a3, void *a4, uint32_t a5, uint8_t a6)
{
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm9;
    uint8_t v1, v14;
    float v2, v41;
    uint128_t v3, v4, v7, v8, v9, v10, v11, v13, v15, v16, v20, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37;
    uint32_t v5, v22, v39, v42;
    void *v6, *v17, *v23, *v24, *v40;
    uint64_t v12, v18, v21, v38;
    struct s_143536a90_2 *v19, *v25;

    v1 = a6;
    v2 = as_f32(a5);
    v3 = *(uint128_t *)a4;
    *(uint32_u *)a2 = 0;
    v4 = *(uint128_u *)a3;
    v5 = a1->f0x140_32;
    if (v5 == 10 || !(v2 > 0.0f)) {
        return;
    }
    v6 = *(ptr_u *)&g_14a9e88c0;
    v7 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v9), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v3), 0x3f80000000000000);
    v12 = v5;
    for (;;) {
        v13 = cosf(0.017453292f * *(float_u *)&g_148766a34);
        v14 = a3->f0x2c_8;
        if (v14 == 0) {
            return;
        }
        v15 = (uint32_t)v13;
        v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        v17 = *(ptr_u *)(*(uint64_u *)(v6 + ((uint64_t)a3->f0x14_16 << 3) + 3120) + 16);
        v18 = (int16_t)a3->f0x26_16;
        v19 = NULL;
        v20 = v16;
        v21 = v14;
        for (;;) {
            v22 = *(uint32_u *)(v17 + ((uint64_t)(uint32_t)v18 << 5) + 4);
            v23 = *(ptr_u *)(v6 + ((uint64_t)(uint16_t)v22 << 3) + 3120);
            if (v23 == NULL) goto continue_b12;
            v24 = *(ptr_u *)v23;
            if (v24 == NULL) goto continue_b12;
            v25 = v24 + (uint64_t)(v22 >> 16) * 52;
            v26 = *(uint128_u *)v25;
            v27 = v_fsub32x4(v26, v4);
            v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v30, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v4 = xmm14;
                v11 = xmm9;
                break;
            }
            v31 = rsqrtps(v30);
            v32 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v30);
            v33 = rcpps(v32);
            v34 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v32, v33, u128(0xbf800000bf800000, 0xbf800000bf800000))), v33, v33), v27);
            v35 = v_shuffle32x4(v_fmul32x4(v11, v34), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v16, v37) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b12;
            if (((v19 == NULL) | v1) == 0) {
                v38 = ((int64_t)(int32_t)v12 << 5) + (uint64_t)a1 - 12;
                *(uint8_t *)v38 = *(uint8_t *)v38 | 1;
                return;
            }
            if (__builtin_expect(!!((v_fcmp_ugt32x4(v20, v37) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                v19 = v25;
                v20 = v37;
                xmm14 = v26;
                xmm15 = v32;
                xmm9 = v34;
            }
        continue_b12:
            if (v21 == 1) {
                v4 = xmm14;
                v11 = xmm9;
                break;
            }
            v18 = v18 + 1;
            v21 = v21 - 1;
        }
        if (v19 == NULL) {
            return;
        }
        v39 = v19->f0x14_32;
        a1->f0x140_32 = v12 + 1;
        v40 = (void *)a1 + ((int64_t)(int32_t)v12 << 5);
        *(uint128_t *)v40 = v4;
        *(uint32_u *)(v40 + 16) = v39;
        *(uint8_t *)(v40 + 20) = 0;
        v41 = as_f32((uint32_t)xmm15) + *(float_u *)a2;
        *(float_u *)a2 = v41;
        v42 = a1->f0x140_32;
        if (v42 == 10 || !(v2 > v41)) {
            return;
        }
        if (v19 != a3) {
            a3 = v19;
            v12 = v42;
            xmm14 = v4;
            xmm9 = v11;
        } else {
            break;
        }
    }
    return;
}

void sub_143536da0(struct s_143536da0_0 *a1, void *a2, struct s_143536da0_2 *a3, void *a4, uint32_t a5)
{
    uint128_t xmm15;
    uint128_t xmm13;
    uint128_t xmm6;
    float v1, v39;
    uint128_t v2, v3, v6, v7, v8, v9, v10, v12, v14, v15, v18, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36;
    uint32_t v4, v21, v37, v40;
    void *v5, *v16, *v22, *v23, *v38;
    uint64_t v11, v17, v19;
    uint8_t v13;
    struct s_143536da0_2 *v20, *v24;

    v1 = as_f32(a5);
    v2 = *(uint128_t *)a4;
    v3 = *(uint128_u *)a3;
    *(uint32_u *)a2 = 0;
    v4 = a1->f0x1e0_32;
    if (__builtin_expect(!!(v4 == 15 || !(v1 > 0.0f)), 0)) {
        return;
    }
    v5 = *(ptr_u *)&g_14a9e88c0;
    v6 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v8), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v2), 0x3f80000000000000);
    v11 = v4;
    for (;;) {
        v12 = cosf(0.017453292f * *(float_u *)&g_148766a34);
        v13 = a3->f0x2c_8;
        if (v13 == 0) break;
        v14 = (uint32_t)v12;
        v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
        v16 = *(ptr_u *)(*(uint64_u *)(v5 + ((uint64_t)a3->f0x14_16 << 3) + 3120) + 16);
        v17 = (int16_t)a3->f0x26_16;
        v18 = v15;
        v19 = v13;
        v20 = NULL;
        for (;;) {
            v21 = *(uint32_u *)(v16 + ((uint64_t)(uint32_t)v17 << 5) + 4);
            v22 = *(ptr_u *)(v5 + ((uint64_t)(uint16_t)v21 << 3) + 3120);
            if (v22 == NULL) goto continue_b10;
            v23 = *(ptr_u *)v22;
            if (v23 == NULL) goto continue_b10;
            v24 = v23 + (uint64_t)(v21 >> 16) * 52;
            v25 = *(uint128_u *)v24;
            v26 = v_fsub32x4(v25, v3);
            v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v29, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v3 = xmm13;
                v10 = xmm6;
                break;
            }
            v30 = rsqrtps(v29);
            v31 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v29);
            v32 = rcpps(v31);
            v33 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v31, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v32, v32), v26);
            v34 = v_shuffle32x4(v_fmul32x4(v10, v33), 0, 0, 1, 2, 7);
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            if (__builtin_expect(!!(((v_fcmp_ugt32x4(v15, v36) | v_fcmp_ugt32x4(v18, v36)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                v18 = v36;
                v20 = v24;
                xmm13 = v25;
                xmm15 = v31;
                xmm6 = v33;
            }
        continue_b10:
            if (v19 == 1) {
                v3 = xmm13;
                v10 = xmm6;
                break;
            }
            v17 = v17 + 1;
            v19 = v19 - 1;
        }
        if (v20 == NULL) break;
        v37 = v20->f0x14_32;
        a1->f0x1e0_32 = v11 + 1;
        v38 = (void *)a1 + ((int64_t)(int32_t)v11 << 5);
        *(uint128_t *)v38 = v3;
        *(uint32_u *)(v38 + 16) = v37;
        *(uint8_t *)(v38 + 20) = 0;
        v39 = as_f32((uint32_t)xmm15) + *(float_u *)a2;
        *(float_u *)a2 = v39;
        v40 = a1->f0x1e0_32;
        if (v40 == 15 || !(v1 > v39) || v20 == a3) {
            break;
        } else {
            a3 = v20;
            v11 = v40;
            xmm13 = v3;
            xmm6 = v10;
        }
    }
    return;
}

void sub_143537090(struct s_143537090_0 *a1)
{
    int32_t v1, v7, v18;
    float v2, v3, v13, v14;
    void *v4;
    int64_t v5;
    uint128_t v6, v9, v10, v11, v12;
    uint32_t v8;
    uint64_t v15, v16, v17;
    uint8_t local_238[484];

    v1 = a1->f0x3c0_32;
    if (v1 < 2) {
        return;
    }
    v2 = *(float_u *)&g_148766a18;
    *(uint128_t *)local_238 = 0;
    *(uint32_u *)&local_238[16] = 0xffffffff;
    *(uint8_t *)&local_238[20] = 0;
    *(uint128_t *)&local_238[32] = 0;
    *(uint32_u *)&local_238[48] = 0xffffffff;
    *(uint8_t *)&local_238[52] = 0;
    *(uint128_t *)&local_238[64] = 0;
    *(uint32_u *)&local_238[80] = 0xffffffff;
    *(uint8_t *)&local_238[84] = 0;
    *(uint128_t *)&local_238[96] = 0;
    *(uint32_u *)&local_238[112] = 0xffffffff;
    *(uint8_t *)&local_238[116] = 0;
    *(uint128_t *)&local_238[128] = 0;
    *(uint32_u *)&local_238[144] = 0xffffffff;
    *(uint8_t *)&local_238[148] = 0;
    *(uint128_t *)&local_238[160] = 0;
    *(uint32_u *)&local_238[176] = 0xffffffff;
    *(uint8_t *)&local_238[180] = 0;
    *(uint128_t *)&local_238[192] = 0;
    *(uint32_u *)&local_238[208] = 0xffffffff;
    *(uint8_t *)&local_238[212] = 0;
    *(uint128_t *)&local_238[224] = 0;
    *(uint32_u *)&local_238[240] = 0xffffffff;
    *(uint8_t *)&local_238[244] = 0;
    *(uint128_t *)&local_238[256] = 0;
    *(uint32_u *)&local_238[272] = 0xffffffff;
    *(uint8_t *)&local_238[276] = 0;
    *(uint128_t *)&local_238[288] = 0;
    *(uint32_u *)&local_238[304] = 0xffffffff;
    *(uint8_t *)&local_238[308] = 0;
    *(uint128_t *)&local_238[320] = 0;
    *(uint32_u *)&local_238[336] = 0xffffffff;
    *(uint8_t *)&local_238[340] = 0;
    *(uint128_t *)&local_238[352] = 0;
    *(uint32_u *)&local_238[368] = 0xffffffff;
    *(uint8_t *)&local_238[372] = 0;
    *(uint128_t *)&local_238[384] = 0;
    *(uint32_u *)&local_238[400] = 0xffffffff;
    *(uint8_t *)&local_238[404] = 0;
    *(uint128_t *)&local_238[416] = 0;
    *(uint32_u *)&local_238[432] = 0xffffffff;
    *(uint8_t *)&local_238[436] = 0;
    *(uint128_t *)&local_238[448] = 0;
    *(uint32_u *)&local_238[464] = 0xffffffff;
    *(uint8_t *)&local_238[468] = 0;
    *(uint32_u *)&local_238[480] = 0;
    v3 = 0.0f;
    v4 = (void *)a1 + ((int64_t)v1 << 5) - 32;
    v5 = (int64_t)v1 + 1;
    v6 = *(uint128_t *)((void *)a1 + ((uint64_t)(uint32_t)(v1 - 1) << 5));
    for (;;) {
        v7 = *(uint32_u *)&local_238[480];
        if (v7 == 15 || !(v2 > v3)) {
            v8 = v7;
            break;
        }
        v9 = *(uint128_t *)v4;
        v5 = v5 - 1;
        *(uint32_u *)&local_238[480] = v7 + 1;
        v10 = v_fsub32x4(v9, v6);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        v14 = as_f32(rsqrtss(as_u32(v13)));
        *(v256_u *)(local_238 + ((int64_t)v7 << 5)) = *(v256_u *)v4;
        if (v5 <= 1) {
            v8 = *(uint32_u *)&local_238[480];
            break;
        }
        v3 = as_f32(as_u32(f32_fma(f32_fma(-0.5f, v14 * v14 * v13, 0.5f), v14, v14) * v13) & (uint32_t)-(int32_t)(1.1754944e-38f <= v13)) + v3;
        v4 = v4 - 32;
        v6 = v9;
    }
    a1->f0x3c0_32 = 0;
    if ((int32_t)v8 >= 1) {
        v15 = v8;
        v16 = v15 + 1;
        v17 = (v15 << 5) + (uint64_t)local_238 - 32;
        do {
            v18 = a1->f0x3c0_32;
            v16 = v16 - 1;
            a1->f0x3c0_32 = v18 + 1;
            *(v256_u *)((void *)a1 + ((int64_t)v18 << 5)) = *(v256_u *)v17;
            v17 = v17 - 32;
        } while (v16 > 1);
    }
    return;
}

int8_t sub_143537370(struct s_143537370_0 *a1, uint32_t a2)
{
    int32_t v1, v5, v9;
    uint64_t v2, v3, v4, v7, v10, v11;
    void *v6, *v8, *v12;

    v1 = a1->f0x3c0_32;
    if (v1 != 0) {
        v2 = (int64_t)v1 << 5;
        v3 = 0;
        do {
            v4 = (uint64_t)a1 + v3 + 16;
            if (*(uint16_u *)v4 != 0xffff && *(uint32_u *)v4 == a2) {
                return 1;
            }
            v3 = v3 + 32;
        } while (v2 != v3);
    }
    v5 = a1->f0xb00_32;
    if (v5 < 1) {
        return 0;
    }
    v6 = (void *)a1 + 976;
    v7 = 0;
    v8 = (void *)a1 + 992;
    do {
        v9 = *(uint32_u *)(v6 + v7 * 368 + 320);
        if (v9 == 0) goto continue_1435373eb;
        v10 = (int64_t)v9 << 5;
        v11 = 0;
        do {
            v12 = v8 + v11;
            if (*(uint16_u *)v12 != 0xffff && *(uint32_u *)v12 == a2) {
                return 1;
            }
            v11 = v11 + 32;
        } while (v10 != v11);
    continue_1435373eb:
        v7 = v7 + 1;
        v8 = v8 + 368;
    } while (v7 != (uint64_t)v5);
    return 0;
}
