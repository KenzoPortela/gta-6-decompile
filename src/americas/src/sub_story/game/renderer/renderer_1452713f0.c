#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004c80.h"
#include "americas/src/sub_story/game/audio/audio_1400087f0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175a0.h"
#include "americas/src/sub_story/game/system/system_1400175c0.h"
#include "americas/src/sub_story/game/physics/physics_1400560b0.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"
#include "americas/src/sub_story/game/script/script_140196a70.h"
#include "americas/src/sub_story/game/audio/audio_140196ad0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/stats/stats_14034edd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/peds/peds_14042e750.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/peds/peds_140545f80.h"
#include "americas/src/sub_story/game/audio/audio_1407a6400.h"
#include "americas/src/sub_story/game/animation/animation_1407cca10.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"
#include "americas/src/sub_story/game/audio/audio_14259c850.h"
#include "americas/src/sub_story/game/audio/audio_14259e340.h"
#include "americas/src/sub_story/game/audio/SpeechScanner.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/network/network_144da40e0.h"
#include "americas/src/sub_story/game/network/network_144da41a0.h"
#include "americas/src/sub_story/game/network/network_144da4200.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ff0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144f86de0.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"
#include "americas/src/sub_story/game/renderer/renderer_145272990.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c0eb0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

void sub_1452713f0(uint128_t a1)
{
    uint64_t r14;
    struct s_1452713f0_33 *v1;
    uint64_t v2, v3, v7;
    uint32_t v4, v5;
    uint8_t v6;
    float v8;
    uint8_t local_a8[64];

    v1 = (struct s_1452713f0_33 *)sub_14043c900(*(uint16_u *)(*(uint64_u *)&g_149e50650 + 0x4c28));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x7d0_32 != 0) {
        v2 = 0;
        v3 = (r14 & 0xffffffffffffff00) | 1;
        for (;;) {
            sub_145271620(v1->f0x7d4_32, (uint8_t)v2, 1029, 1.0f);
            sub_145271620(v1->f0x7d4_32, (uint8_t)v2, 1030, a1);
            v4 = v1->f0x7d4_32;
            v5 = v2 + 916;
            if (*(uint8_t *)&g_14aa3419a == 1) {
                sub_1452715f0(v4, (uint8_t)v2, v5, 1);
            } else {
                v6 = v3 - 1;
                sub_1452715f0(v4, (uint8_t)v2, v5, 0);
                v7 = (uint32_t)((uint64_t)v6 * 5) << 5;
                sub_1452715f0(v1->f0x7d4_32, (uint8_t)v2, (uint32_t)(v2 + 900), *(uint32_u *)(g_14aa33f34 + v7) * 48);
                v8 = *(float_u *)(g_14aa33f30 + v7);
                *(uint64_u *)local_a8 = 0x40808000000;
                *(uint8_t *)&local_a8[28] = v6;
                *(uint32_u *)&local_a8[12] = 4;
                *(float_u *)&local_a8[16] = v8;
                *(float_u *)&local_a8[24] = v8 + v8;
                *(uint32_u *)&local_a8[20] = 0x3f35068d;
                *(uint8_t *)&local_a8[29] = 1;
                sub_145271670(v1, (uint8_t)v2, local_a8);
            }
            if (v1->f0x7d0_32 > (uint8_t)v3) {
                v2 = (uint8_t)v3;
                v3 = (v3 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v3 + 1);
            } else {
                break;
            }
        }
    }
    if (*(uint8_t *)&g_14aa34199 != 0 || *(uint8_t *)&g_14aa34198 == 1) {
        *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
        *(v256_u *)&local_a8[16] = v256(0, 0, 0, 0);
        *(uint128_t *)local_a8 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_u *)&g_14aa33f2c, (uint128_t)*(uint32_u *)&g_14aa33fcc, 0, 4, 2, 3), (uint128_t)*(uint32_u *)&g_14aa3406c, 0, 1, 4, 3), (uint128_t)*(uint32_u *)&g_14aa3410c, 0, 1, 2, 4));
        sub_145272990(v1, 0, local_a8);
        sub_1452722a0(v1);
    }
    return;
}

int32_t sub_1452715f0(uint32_t a1, uint8_t a2, uint32_t a3, uint32_t a4)
{
    uint8_t local_10[13];

    *(uint32_u *)local_10 = 0x4000018;
    *(uint32_u *)&local_10[4] = a3;
    *(uint32_u *)&local_10[8] = a4;
    *(uint8_t *)&local_10[12] = a2;
    return sub_145271650(a1, local_10);
}

int32_t sub_145271620(uint32_t a1, uint8_t a2, uint32_t a3, float a4)
{
    uint8_t local_10[13];

    *(uint32_u *)local_10 = 0x4000020;
    *(uint32_u *)&local_10[4] = a3;
    *(float_u *)&local_10[8] = a4;
    *(uint8_t *)&local_10[12] = a2;
    return sub_145271650(a1, local_10);
}

int32_t sub_145271650(uint32_t a1, void *a2)
{
    *(uint32_u *)a2 = ((a1 << 11) & 0x3ff800) + (uint64_t)(*(uint32_u *)a2 & 0xffc007f8) + 1;
    return sub_144dcbb90(a2);
}

void sub_145271670(struct s_145271670_0 *a1, uint8_t a2, struct s_145271670_2 *a3)
{
    a3->f0x0_32 = (a3->f0x0_32 & 0xfffff807) | 0x30;
    a3->f0x8_8 = a2;
    sub_145271650(a1->f0x7d4_32, a3); return;
}

void sub_145271690(uint64_t a1)
{
    uint32_t v1, v6, v8, v10, v11, v12, v19, v21, v23, v25, v26, v29;
    int32_t v2;
    float v3;
    uint64_t v4, v5, v7, v9, v14, v15, v16, v20, v22, v24;
    uint16_t v13;
    void *v17, *v28;
    uint8_t v18, v27;

    v1 = *(uint32_u *)&g_14ab73a90;
    v2 = *(uint32_u *)&g_1468b6cb0;
    v3 = (float)(int64_t)(uint64_t)v1;
    if (v2 == 0) {
        v4 = 0;
    } else {
        v5 = (uint64_t)(uint32_t)v2 * 184;
        v6 = f32_to_i64_trunc(f32_round_ceil(v3 / (float)v2));
        v7 = 0;
        v8 = 0;
        do {
            v9 = *(uint64_u *)&g_14764e6a0 + v7;
            *(uint8_t *)(v9 + 10) = 0;
            *(ptr_u *)(v9 + 144) = (void *)&g_14aa283c0;
            *(uint32_u *)(v9 + 152) = v8;
            v10 = v8 + v6;
            *(uint32_u *)(v9 + 160) = v10 < v1 ? v10 : v1;
            *(uint64_u *)(v9 + 168) = a1;
            v7 = v7 + 184;
            v11 = atomic_add32((uint64_t)&g_14764e690, 1);
            v8 = v10;
        } while (v5 != v7);
        v4 = (uint32_t)v2;
    }
    *(uint8_t *)&g_14764e6ca = 0;
    *(ptr_u *)&g_14764e750 = (void *)&g_14aa283c0;
    *(uint32_u *)&g_14764e758 = 0;
    *(uint32_u *)&g_14764e760 = v1;
    *(uint64_u *)&g_14764e768 = a1;
    v12 = atomic_add32((uint64_t)&g_14764e690, 1);
    if ((uint32_t)v4 != 0) {
        v13 = *(uint16_u *)&g_14764e6c8;
        v14 = (uint64_t)(uint32_t)v4 * 184;
        v15 = 0;
        do {
            v16 = *(uint64_u *)&g_14764e6a0 + v15;
            v17 = (void *)(v16 + 10);
            v18 = *(uint8_t *)v17;
            *(uint8_t *)v17 = v18 + 1;
            v15 = v15 + 184;
            *(ptr_u *)(v16 + ((uint64_t)v18 << 3) + 16) = (void *)&g_14764e6c0;
        } while (v14 != v15);
        *(uint16_u *)&g_14764e6c8 = v13 + (uint32_t)v4;
    }
    v19 = *(uint32_u *)&g_1468b6cb4;
    if (v19 != 0) {
        v20 = (uint64_t)v19 * 184;
        v21 = f32_to_i64_trunc(f32_round_ceil(v3 / (float)(int32_t)v4));
        v22 = 0;
        v23 = 0;
        do {
            v24 = *(uint64_u *)&g_14764e6b0 + v22;
            *(uint8_t *)(v24 + 10) = 0;
            *(ptr_u *)(v24 + 144) = (void *)&g_14aa283c0;
            *(uint32_u *)(v24 + 152) = v23;
            v25 = v23 + v21;
            *(uint32_u *)(v24 + 160) = v25 < v1 ? v25 : v1;
            *(uint64_u *)(v24 + 168) = a1;
            v26 = atomic_add32((uint64_t)&g_14764e690, 1);
            v27 = *(uint8_t *)&g_14764e6ca;
            *(uint8_t *)&g_14764e6ca = v27 + 1;
            *(uint64_u *)(g_14764e6d0 + ((uint64_t)v27 << 3)) = v24;
            v28 = (void *)(v24 + 8);
            *(uint16_u *)v28 = *(uint16_u *)v28 + 1;
            v22 = v22 + 184;
            v23 = v25;
        } while (v20 != v22);
        v4 = (uint32_t)v2;
    }
    ((void (*)(FD_ANYARGS))sub_1452718b0)(*(uint64_u *)&g_14764e6a0, v4, 184, 192);
    if (*(uint32_u *)&g_14764e690 != 0) {
        v29 = atomic_add32((uint64_t)&g_14764e690, 0x80000000);
        if (v29 != 0) {
            sub_1401784d0(*(uint64_u *)&g_14764e698);
        }
        *(uint32_u *)&g_14764e690 = 0;
    }
    return;
}

void sub_1452718b0(struct s_1452718b0_0 *a1, uint32_t a2, uint32_t a3)
{
    if (a2 == 0) {
        return;
    }
    sub_1452718e0(g_1471bfd00 + ((uint32_t)a1->f0xb_8 << 6), a1, a2, a3); return;
}

void sub_1452718e0(struct s_1452718e0_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5, v6, v8, v9;
    void *v7;

    v1 = 0;
    do {
        v2 = v1 + 1024;
        v3 = v2 >= a3 ? a3 : v2;
        v4 = v3 - (uint32_t)v1;
        if (v3 <= (uint32_t)v1) {
            v5 = 0;
        } else {
            v6 = (uint32_t)v1 * a4;
            v5 = 0;
            do {
                v7 = a2 + v6;
                v5 = v5 + *(uint8_t *)(v7 + 13);
                sub_144da41a0(a1->f0x8_64, v7);
                v6 = v6 + a4;
                v4 = v4 - 1;
            } while (v4 != 0);
            v1 = v3;
        }
        v8 = atomic_add32((uint64_t)&a1->f0x1c_32, v5);
        v9 = v8 + v5;
        sub_144da4200(a1, v9);
    } while ((uint32_t)v1 < a3);
    return;
}

uint64_t sub_145271980(void)
{
    struct s_145271980_33 *v1;
    uint64_t v2, v5, v14, v20, v22, v28;
    int32_t v3;
    int64_t v4, v27;
    uint16_t v6, v7, v9, v15, v17, v19, v21;
    void *v8, *v10, *v18, *v23, *v24, *v25;
    float v11;
    uint8_t v12;
    uint32_t v13;
    struct s_145271980_34 *v16;
    struct s_1456c0eb0_0 *v26;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_b1[89];

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_b1[65] = (void *)sub_14043c940;
    *(ptr_u *)&local_b1[73] = (void *)sub_145955790;
    *(ptr_u *)&local_b1[81] = (void *)sub_140004380;
    v2 = (uint64_t)local_b1 & 0xfffffffffffffff0;
    v1->f0x7ac_8 = 1;
    sub_140347fd0(&local_c8, &g_14764b500);
    v3 = *(uint32_u *)&g_149e675f4 - 1;
    if (v3 > -1) {
        v4 = (uint32_t)v3;
        for (;;) {
            v5 = v4 << 5;
            v6 = *(uint16_u *)(g_149e67608 + v5);
            local_d8 = v5 + (uint64_t)&g_149e675f8;
            if (v6 != 0) {
                v7 = *(uint16_u *)&g_149e68a18;
                if (v7 != 0xffff) {
                    v8 = *(ptr_u *)(g_149e67600 + v5);
                    v9 = v7;
                    v10 = v8 + ((uint64_t)v6 << 2);
                    v11 = 0.0f;
                    v12 = 0;
                    for (;;) {
                        if (v9 != 0xffff) {
                            v13 = *(uint32_u *)v8;
                            for (;;) {
                                v14 = (uint32_t)v9 << 4;
                                v15 = *(uint16_u *)(g_149e5b5d8 + v14);
                                v16 = *(ptr_u *)(g_149e5b5d0 + v14);
                                if (v16 != NULL && v16->f0xa8_32 == v13) break;
                                if (v15 == 0xffff) goto L_b20;
                                v9 = v15;
                            }
                            v17 = *(uint16_u *)(g_149e5b5dc + v14);
                            v18 = *(ptr_u *)&g_14ab73aa0;
                            local_d0 = (uint64_t)v10;
                            if (((v18 == NULL) | (v17 == 0xffff)) == 0) {
                                v19 = v17;
                                do {
                                    v20 = (uint64_t)v19 * 6;
                                    v21 = *(uint16_u *)(g_149e585d4 + v20);
                                    if (v18 != NULL) {
                                        v22 = v20 + (uint64_t)g_149e585d0;
                                        v23 = *(ptr_u *)(v18 + (uint64_t)*(uint8_t *)(g_149e585d2 + v20) * 0x8ad0 + 0x8ab8);
                                        if (v23 != NULL) {
                                            v24 = v23 + *(uint16_u *)v22 * *(uint32_u *)&g_14ab73a88;
                                            v25 = v24 + 126;
                                            sub_1400175c0(*(uint8_t *)v25);
                                            v11 = f32_max_x86(v11, as_f32((uint32_t)sub_144ddd7c0(v24, *(uint64_u *)local_d8)));
                                            sub_1400175a0(*(uint8_t *)v25);
                                            v18 = *(ptr_u *)&g_14ab73aa0;
                                            v12 = __clobbered_r10;
                                        }
                                    }
                                    v19 = v21;
                                } while (v19 != 0xffff);
                            }
                            v10 = (void *)local_d0;
                            v12 = 1;
                        }
                    L_b20:
                        v8 = v8 + 4;
                        if (v8 == v10) break;
                        v9 = *(uint16_u *)&g_149e68a18;
                    }
                    if ((v12 & 1) != 0) {
                        *(float_u *)(local_d8 + 24) = v11;
                        goto L_b23;
                    }
                }
            }
            v26 = (struct s_1456c0eb0_0 *)local_d8;
            sub_1407a8bd0(v26);
            sub_1456c0eb0(v26);
        L_b23:
            v27 = v4 - 1;
            if (v4 < 1) break;
            v4 = v27;
        }
    }
    sub_1402c59f0(local_c8);
    ((fn_t)*(uint64_u *)&local_b1[65])(v2);
    v28 = *(uint64_u *)&local_b1[81];
    if (v28 != 0) {
        v28 = ((fn_t)v28)(v2);
    }
    return v28;
}

int8_t sub_145271bd0(struct s_145271bd0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint64_t local_18;

    v1 = a1->f0x28_32;
    if (a2 == 0) {
        if (v1 != -1) {
            sub_144f86de0(a1);
        }
    } else {
        if (v1 == a2) {
            if ((a1->f0x31_8 & 2) != 0) {
                v2 = *(int32_u *)(sub_144ddb100(8) + 172);
                if (*(uint32_u *)(g_14ab7f610 + (v2 << 2)) == a1->f0x2c_32) {
                    return 1;
                }
            }
        }
        local_18 = 0;
        if ((uint8_t)sub_14043cc10(a2, &local_18) != 0) {
            v3 = sub_144f86e90(a1, local_18);
            if ((uint8_t)v3 != 0) {
                a1->f0x28_32 = a2;
                a1->f0x31_8 = a1->f0x31_8 | 2;
                return 1;
            }
        }
    }
    return 0;
}

void sub_145271c60(void)
{
    int32_t v1, v71;
    void *v2, *v25;
    uint64_t v3, v6, v7, v9;
    struct s_145271c60_32 *v4;
    uint16_t v5;
    uint128_t v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v52, v53, v54, v55, v56, v57, v58, v60,
        v61, v62, v63, v64, v65, v66, v68, v70;
    float v19, v20, v21, v22, v23, v24, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v67, v69;
    v256_t v59;
    int64_t v72;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint128_t local_d8;

    v1 = *(uint32_u *)&g_14aa31a18;
    if (v1 < 1) {
        return;
    }
    v2 = *(ptr_u *)&g_14aa31a10;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return;
        }
    }
    do {
        if (v4->f0x9c_8 == 1) {
            *(v256_u *)&v4->f0x18_32 = v256(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac);
            *(v256_u *)&v4->f0x38_32 = v256(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac);
            v5 = v4->f0x10_16;
            if (v5 != 0) {
                v6 = v4->f0x8_64 + 60;
                local_e0 = 0x3727c5ac;
                local_f0 = 0x3727c5ac;
                local_dc = 0x3727c5ac;
                local_e4 = 0x3727c5ac;
                local_e8 = 0x3727c5ac;
                local_ec = 0x3727c5ac;
                v7 = 0;
                v8 = 0x3727c5ac;
                v9 = 0;
                v10 = 0x3727c5ac;
                v11 = 0x3727c5ac;
                v12 = 0x3727c5ac;
                v13 = 0x3727c5ac;
                v14 = 0x3727c5ac;
                v15 = 0x3727c5ac;
                v16 = 0x3727c5ac;
                v17 = 0x3727c5ac;
                v18 = 0x3727c5ac;
                v19 = 1e-5f;
                v20 = 1e-5f;
                v21 = 1e-5f;
                v22 = 1e-5f;
                v23 = 1e-5f;
                v24 = 1e-5f;
                do {
                    v25 = (void *)((v7 << 6) + v6);
                    for (;;) {
                        v26 = *(float_u *)(v25 - 60);
                        if (v26 > 1e-5f) {
                            v27 = as_f32((uint32_t)v8) + v26;
                            v4->f0x18_f32 = v27;
                            v9 = (v9 & 0xffffffffffffff00) | 1;
                            v8 = insert128(v8, as_u32(v27), 0, 32);
                        }
                        v28 = *(float_u *)(v25 - 56);
                        if (v28 > 1e-5f) {
                            v29 = as_f32((uint32_t)v10) + v28;
                            v4->f0x1c_f32 = v29;
                            v9 = (v9 & 0xffffffffffffff00) | 1;
                            v10 = insert128(v10, as_u32(v29), 0, 32);
                        }
                        v30 = *(float_u *)(v25 - 52);
                        if (v30 > 1e-5f) {
                            v31 = as_f32((uint32_t)v11) + v30;
                            v4->f0x20_f32 = v31;
                            v9 = (v9 & 0xffffffffffffff00) | 1;
                            v11 = insert128(v11, as_u32(v31), 0, 32);
                        }
                        v32 = *(float_u *)(v25 - 48);
                        if (v32 > 1e-5f) {
                            v33 = as_f32((uint32_t)v12) + v32;
                            v4->f0x24_f32 = v33;
                            v9 = (v9 & 0xffffffffffffff00) | 1;
                            v12 = insert128(v12, as_u32(v33), 0, 32);
                        }
                        v34 = *(float_u *)(v25 - 44);
                        if (v34 > 1e-5f) {
                            v35 = as_f32((uint32_t)v13) + v34;
                            v4->f0x28_f32 = v35;
                            v9 = (v9 & 0xffffffffffffff00) | 1;
                            v13 = insert128(v13, as_u32(v35), 0, 32);
                        }
                        v36 = *(float_u *)(v25 - 40);
                        if (v36 > 1e-5f) {
                            v37 = as_f32((uint32_t)v14) + v36;
                            v4->f0x2c_f32 = v37;
                            v9 = (v9 & 0xffffffffffffff00) | 1;
                            v14 = insert128(v14, as_u32(v37), 0, 32);
                        }
                        v38 = *(float_u *)(v25 - 36);
                        if (v38 > 1e-5f) {
                            v39 = as_f32((uint32_t)v15) + v38;
                            v4->f0x30_f32 = v39;
                            v9 = (v9 & 0xffffffffffffff00) | 1;
                            v15 = insert128(v15, as_u32(v39), 0, 32);
                        }
                        v40 = *(float_u *)(v25 - 32);
                        if (v40 > 1e-5f) {
                            v41 = as_f32((uint32_t)v16) + v40;
                            v4->f0x34_f32 = v41;
                            v9 = (v9 & 0xffffffffffffff00) | 1;
                            v16 = insert128(v16, as_u32(v41), 0, 32);
                        }
                        v42 = *(float_u *)(v25 - 28);
                        if (v42 > 1e-5f) {
                            v20 = v20 + v42;
                            local_ec = as_u32(v20);
                            v4->f0x38_f32 = v20;
                            v9 = (v9 & 0xffffffffffffff00) | 1;
                        }
                        v43 = *(float_u *)(v25 - 24);
                        if (v43 > 1e-5f) {
                            v44 = as_f32((uint32_t)v17) + v43;
                            v4->f0x3c_f32 = v44;
                            v9 = (v9 & 0xffffffffffffff00) | 1;
                            v17 = insert128(v17, as_u32(v44), 0, 32);
                        }
                        v45 = *(float_u *)(v25 - 20);
                        if (v45 > 1e-5f) {
                            v21 = v21 + v45;
                            local_e8 = as_u32(v21);
                            v4->f0x40_f32 = v21;
                            v9 = (v9 & 0xffffffffffffff00) | 1;
                        }
                        v46 = *(float_u *)(v25 - 16);
                        if (v46 > 1e-5f) {
                            v22 = v22 + v46;
                            local_e4 = as_u32(v22);
                            v4->f0x44_f32 = v22;
                            v9 = (v9 & 0xffffffffffffff00) | 1;
                        }
                        v47 = *(float_u *)(v25 - 12);
                        if (v47 > 1e-5f) {
                            v24 = v24 + v47;
                            local_dc = as_u32(v24);
                            v4->f0x48_f32 = v24;
                            v9 = (v9 & 0xffffffffffffff00) | 1;
                        }
                        v48 = *(float_u *)(v25 - 8);
                        if (v48 > 1e-5f) {
                            v23 = v23 + v48;
                            local_e0 = as_u32(v23);
                            v4->f0x4c_f32 = v23;
                            v9 = (v9 & 0xffffffffffffff00) | 1;
                        }
                        v49 = *(float_u *)(v25 - 4);
                        if (v49 > 1e-5f) {
                            v50 = as_f32((uint32_t)v18) + v49;
                            v4->f0x50_f32 = v50;
                            v9 = (v9 & 0xffffffffffffff00) | 1;
                            v18 = insert128(v18, as_u32(v50), 0, 32);
                        }
                        v51 = *(float_u *)v25;
                        if (v51 > 1e-5f) break;
                        v7 = v7 + 1;
                        if (v5 == v7) {
                            if (((uint8_t)v9 & 1) == 0) goto L_145271d5e;
                            goto break_b53;
                        }
                        v25 = v25 + 64;
                    }
                    v7 = v7 + 1;
                    v19 = v19 + v51;
                    local_f0 = as_u32(v19);
                    v4->f0x54_f32 = v19;
                    v9 = (v9 & 0xffffffffffffff00) | 1;
                } while (v7 != v5);
            break_b53:
                v52 = log10f(v14);
                local_d8 = v52;
                v53 = v_shuffle32x4(as_u128(log10f(v13)), (uint128_t)(uint32_t)v52, 0, 4, 2, 3);
                v54 = v_shuffle32x4(v53, as_u128(log10f(v15)), 0, 1, 4, 3);
                v55 = v_shuffle32x4(v54, as_u128(log10f(v16)), 0, 1, 2, 4);
                v56 = log10f(v10);
                v57 = v_shuffle32x4(as_u128(log10f(v8)), v56, 0, 4, 2, 3);
                v58 = v_shuffle32x4(v57, as_u128(log10f(v11)), 0, 1, 4, 3);
                v59 = v_fmul32x8(concat256_128(v55, v_shuffle32x4(v58, as_u128(log10f(v12)), 0, 1, 2, 4)), v256(0x41a0000041a00000, 0x41a0000041a00000, 0x41a0000041a00000, 0x41a0000041a00000));
                *(v256_u *)((void *)v4 + 88) = v_select32x8(v_fcmp_olt32x8(v59, v256(0xc2c80000c2c80000, 0xc2c80000c2c80000, 0xc2c80000c2c80000, 0xc2c80000c2c80000)), v256(0xc2c80000c2c80000, 0xc2c80000c2c80000, 0xc2c80000c2c80000, 0xc2c80000c2c80000), v_fmin_x86_32x8(v256(0xbf7d70a4bf7d70a4, 0xbf7d70a4bf7d70a4, 0xbf7d70a4bf7d70a4, 0xbf7d70a4bf7d70a4), v59));
                v60 = log10f(v17);
                v61 = v_shuffle32x4(as_u128(log10f(v20)), v60, 0, 4, 2, 3);
                v62 = v_shuffle32x4(v61, as_u128(log10f(v21)), 0, 1, 4, 3);
                v63 = v_fmul32x4(v_shuffle32x4(v62, as_u128(log10f(v22)), 0, 1, 2, 4), u128(0x41a0000041a00000, 0x41a0000041a00000));
                *(uint128_u *)((void *)v4 + 120) = v_select32x4(v_fcmp_olt32x4(v63, u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000), v_fmin_x86_32x4(u128(0xbf7d70a4bf7d70a4, 0xbf7d70a4bf7d70a4), v63));
                v64 = log10f(v23);
                v65 = v_fmul32x4(v_shuffle32x4(as_u128(log10f(v24)), v64, 0, 4, 2, 3), u128(0x41a0000041a00000, 0x41a0000041a00000));
                v4->f0x88_64 = v_select32x4(v_fcmp_olt32x4(v65, u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000), v_fmin_x86_32x4(u128(0xbf7d70a4bf7d70a4, 0xbf7d70a4bf7d70a4), v65));
                v66 = log10f(v18);
                v67 = as_f32((uint32_t)v66) * 20.0f;
                v4->f0x90_32 = v_select32x4(insert128(v66, (uint32_t)-(int32_t)(v67 < -100.0f), 0, 32), 0xc2c80000, insert128(0xbf7d70a4, as_u32(f32_min_x86(-0.99f, v67)), 0, 32));
                v68 = log10f(v19);
                v69 = as_f32((uint32_t)v68) * 20.0f;
                v70 = v_select32x4(insert128(v68, (uint32_t)-(int32_t)(v69 < -100.0f), 0, 32), 0xc2c80000, insert128(0xbf7d70a4, as_u32(f32_min_x86(-0.99f, v69)), 0, 32));
                goto L_b14;
            }
        L_145271d5e:
            *(v256_u *)((void *)v4 + 88) = v256(0xc2c80000c2c80000, 0xc2c80000c2c80000, 0xc2c80000c2c80000, 0xc2c80000c2c80000);
            *(uint64_u *)((void *)v4 + 120) = 0xc2c80000c2c80000;
            *(uint64_u *)((void *)v4 + 128) = 0xc2c80000c2c80000;
            v4->f0x88_64 = 0xc2c80000c2c80000;
            v4->f0x90_32 = 0xc2c80000;
            v70 = 0xc2c80000;
        L_b14:
            v4->f0x94_32 = v70;
        }
        v4 = (struct s_145271c60_32 *)v4->f0xa0_64;
        if (v4 != NULL) continue;
        v71 = v3 + 1;
        if (v71 >= v1) continue;
        v72 = (int64_t)v71 + 1;
        for (;;) {
            v4 = *(ptr_u *)(v2 + (v72 << 3) - 8);
            if (((v4 == NULL) & (v72 < v1)) != 0) {
                v72 = v72 + 1;
            } else {
                break;
            }
        }
        v3 = v72 - 1;
    } while (v4 != NULL);
    return;
}

void sub_1452722a0(struct s_145272990_0 *a1)
{
    void *v1, *v3, *v33;
    uint8_t v2;
    uint128_t v4, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v48, v50,
        v51, v52, v53;
    struct s_1452722a0_32 *v5;
    float v6, v46;
    int64_t v10;
    uint64_t v31, v49;
    uint32_t v32;
    int32_t v47;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[64];

    v1 = *(ptr_u *)&g_149e50650;
    v2 = (uint8_t)sub_14043cd00(v1 + 0x4c50);
    v3 = (void *)(v2 == 0 ? (uint64_t)v1 + 7472 : (uint64_t)v1 + 7416);
    if (*(uint64_u *)(v3 + 32) == 0) {
        v4 = 0;
    } else {
        v5 = (struct s_1452722a0_32 *)sub_14043cce0((uint64_t)v2 * 3);
        v6 = *(float_u *)&g_14aa31c58 * 0.001f;
        local_148 = sub_144d9ff70(v3, v6 * (float)(int64_t)(uint64_t)*(uint32_u *)&g_14aa33f34);
        v7 = *(uint128_u *)&v5->f0xc_32;
        v8 = v5->f0x4_32;
        v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        v10 = *(uint32_u *)&g_14aa33fd4;
        v11 = v5->f0x0_32;
        v12 = v5->f0x8_32;
        v13 = v5->f0x14_32;
        v14 = v5->f0x1c_32;
        v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
        v16 = v_fsub32x4(v7, *(uint128_u *)v5);
        local_128 = *(uint128_u *)&v5->f0x8_32;
        v17 = v_shuffle32x4((uint128_t)as_u32(v5->f0x10_f32 - as_f32((uint32_t)v9)), v16, 0, 5, 2, 3);
        v18 = v5->f0xc_32;
        local_158 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        v19 = v5->f0x18_32;
        local_138 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        v20 = sub_144d9ff70(v3, v6 * (float)v10);
        v21 = sub_144d9ff70(v3, v6 * (float)(int64_t)(uint64_t)*(uint32_u *)&g_14aa34074);
        v22 = sub_144d9ff70(v3, v6 * (float)(int64_t)(uint64_t)*(uint32_u *)&g_14aa34114);
        v23 = v_shuffle32x4(v7, local_128, 0, 1, 6, 7);
        v24 = v_shuffle32x4(v23, v23, 2, 1, 5, 5);
        v25 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(local_148, v20, 0, 4, 2, 3), v21, 0, 1, 4, 3), v22, 0, 1, 2, 4);
        v26 = v_fsub32x4(v25, v_shuffle32x4(v11, v11, 0, 0, 0, 0));
        v27 = v_fsub32x4(v25, local_158);
        v4 = v_select32x4(v_fcmp_ole32x4(0, v_fsub32x4(v25, local_138)), v15, v_select32x4(v_fcmp_ole32x4(0, v27), v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v27), v_fsub32x4(v15, v24), v24), v_select32x4(v_fcmp_ole32x4(0, v26), v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v26), v_shuffle32x4(v17, v17, 0, 1, 5, 5), v9), v9)));
    }
    v28 = v_shuffle32x4(0, *(uint128_u *)&g_14aa33ed0, 4, 5, 2, 7);
    v29 = *(uint128_t *)&g_14aa33eb0;
    v30 = *(uint128_t *)&g_14aa33ea0;
    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[16] = v256(0, 0, 0, 0);
    v31 = 0;
    v32 = 1;
    do {
        v33 = v1 + v31;
        if (*(uint8_t *)(v33 + 0xd530) != 1) {
            v34 = 0;
        } else {
            v35 = v_fsub32x4(v_shuffle32x4(0, *(uint128_u *)(v33 + 0xd480), 4, 5, 2, 7), v28);
            v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = rsqrtps(v38);
            v40 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v35);
            v41 = v_shuffle32x4(v_fmul32x4(v30, v40), 0, 0, 1, 2, 7);
            v42 = v_shuffle32x4(v_fmul32x4(v29, v40), 0, 0, 1, 2, 7);
            v43 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v44 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v45 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v46 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
            v47 = (uint32_t)v45 & 0x7fffffff;
            if ((int32_t)(as_u32(v46) & 0x7fffffff) > 2139095039 || v47 > 2139095039) {
                v34 = 0;
                goto continue_b18;
            }
            v48 = v45 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            if (v46 >= 0.0f) {
                if (!(as_f32((uint32_t)v45) >= 0.0f)) {
                    if (!f32_lessgreater(as_f32((uint32_t)v45), -0.5f) && !f32_unordered(as_f32((uint32_t)v45), -0.5f)) {
                        v34 = 0x3f800000;
                        goto continue_b18;
                    }
                    if (!(-0.5f > as_f32((uint32_t)v45))) {
                        v34 = v_shuffle32x4(insert128(v48, as_u32(as_f32((uint32_t)v48) + 0.5f), 0, 32), insert128(0x3f000000, as_u32(0.5f - as_f32((uint32_t)v48)), 0, 32), 0, 4, -1, -1);
                    } else {
                        v34 = v_shuffle32x4(insert128(0x3fc00000, as_u32(1.5f - as_f32((uint32_t)v48)), 0, 32), insert128(0xbf000000, as_u32(-0.5f + as_f32((uint32_t)v48)), 0, 32), 0, -1, 4, -1);
                    }
                } else {
                    if (!f32_lessgreater(as_f32((uint32_t)v45), 0.5f) && !f32_unordered(as_f32((uint32_t)v45), 0.5f)) {
                        v34 = 0x3f80000000000000;
                        goto continue_b18;
                    }
                    if (!(as_f32((uint32_t)v45) > 0.5f)) {
                        v34 = v_shuffle32x4(insert128(0x3f000000, as_u32(0.5f - as_f32((uint32_t)v45)), 0, 32), insert128(v45, as_u32(as_f32((uint32_t)v45) + 0.5f), 0, 32), 0, 4, -1, -1);
                    } else {
                        v34 = v_shuffle32x4(v_shuffle32x4(0, insert128(0x3fc00000, as_u32(1.5f - as_f32((uint32_t)v45)), 0, 32), 4, 1, 2, 3), v_shuffle32x4(0, insert128(0xbf000000, as_u32(-0.5f + as_f32((uint32_t)v45)), 0, 32), 4, 1, 2, 3), 1, 0, 5, 4);
                    }
                }
            } else {
                if (as_f32((uint32_t)v45) >= 0.0f) {
                    if (!f32_lessgreater(as_f32((uint32_t)v45), 0.5f) && !f32_unordered(as_f32((uint32_t)v45), 0.5f)) {
                        v34 = u128(0x3f80000000000000, 0x0);
                        goto continue_b18;
                    }
                    if (as_f32((uint32_t)v45) > 0.5f) {
                        v34 = v_shuffle32x4(v_shuffle32x4(0, insert128(0xbf000000, as_u32(-0.5f + as_f32((uint32_t)v45)), 0, 32), 4, 1, 2, 3), v_shuffle32x4(0, insert128(0x3fc00000, as_u32(1.5f - as_f32((uint32_t)v45)), 0, 32), 4, 1, 2, 3), 1, 0, 5, 4);
                        goto continue_b18;
                    }
                    v49 = v_shuffle32x4(insert128(0x3f000000, as_u32(0.5f - as_f32((uint32_t)v45)), 0, 32), insert128(v45, as_u32(as_f32((uint32_t)v45) + 0.5f), 0, 32), 0, 4, -1, -1);
                } else {
                    if (!f32_lessgreater(as_f32((uint32_t)v45), -0.5f) && !f32_unordered(as_f32((uint32_t)v45), -0.5f)) {
                        v34 = u128(0x3f800000, 0x0);
                        goto continue_b18;
                    }
                    if (-0.5f > as_f32((uint32_t)v45)) {
                        v34 = v_shuffle32x4(insert128(0xbf000000, as_u32(-0.5f + as_f32((uint32_t)v48)), 0, 32), insert128(0x3fc00000, as_u32(1.5f - as_f32((uint32_t)v48)), 0, 32), 0, -1, 4, -1);
                        goto continue_b18;
                    }
                    v49 = v_shuffle32x4(insert128(v48, as_u32(as_f32((uint32_t)v48) + 0.5f), 0, 32), insert128(0x3f000000, as_u32(0.5f - as_f32((uint32_t)v48)), 0, 32), 0, 4, -1, -1);
                }
                v34 = insert128(0, v49, 64, 64);
            }
        }
    continue_b18:
        v50 = v_fmul32x4(v_fmul32x4(u128(0x40a0000040a00000, 0x40a0000040a00000), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_u *)&g_14aa33f2c, (uint128_t)*(uint32_u *)&g_14aa33fcc, 0, 4, 2, 3), (uint128_t)*(uint32_u *)&g_14aa3406c, 0, 1, 4, 3), (uint128_t)*(uint32_u *)&g_14aa3410c, 0, 1, 2, 4)), v_fmul32x4(v_fmax_x86_32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_u *)&g_14aa33f28, (uint128_t)*(uint32_u *)&g_14aa33fc8, 0, 4, 2, 3), (uint128_t)*(uint32_u *)&g_14aa34068, 0, 1, 4, 3), (uint128_t)*(uint32_u *)&g_14aa34108, 0, 1, 2, 4), v4), v34));
        *(uint128_t *)local_118 = v_fcmp_uge32x4(v50, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v50);
        sub_145272990(a1, v32, local_118);
        v31 = v31 + 192;
        v32 = v32 + 1;
    } while (v31 != 1536);
    v51 = v_fmul32x4(v_fmul32x4(u128(0x40a0000040a00000, 0x40a0000040a00000), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_u *)&g_14aa33f2c, (uint128_t)*(uint32_u *)&g_14aa33fcc, 0, 4, 2, 3), (uint128_t)*(uint32_u *)&g_14aa3406c, 0, 1, 4, 3), (uint128_t)*(uint32_u *)&g_14aa3410c, 0, 1, 2, 4)), v_fmax_x86_32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_u *)&g_14aa33f28, (uint128_t)*(uint32_u *)&g_14aa33fc8, 0, 4, 2, 3), (uint128_t)*(uint32_u *)&g_14aa34068, 0, 1, 4, 3), (uint128_t)*(uint32_u *)&g_14aa34108, 0, 1, 2, 4), v4));
    *(uint128_t *)local_118 = v_fcmp_uge32x4(v51, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v51);
    sub_145272990(a1, 9, local_118);
    v52 = v_fmul32x4(v_fmul32x4(u128(0x40a0000040a00000, 0x40a0000040a00000), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_u *)&g_14aa33f2c, (uint128_t)*(uint32_u *)&g_14aa33fcc, 0, 4, 2, 3), (uint128_t)*(uint32_u *)&g_14aa3406c, 0, 1, 4, 3), (uint128_t)*(uint32_u *)&g_14aa3410c, 0, 1, 2, 4)), v_fmax_x86_32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_u *)&g_14aa33f28, (uint128_t)*(uint32_u *)&g_14aa33fc8, 0, 4, 2, 3), (uint128_t)*(uint32_u *)&g_14aa34068, 0, 1, 4, 3), (uint128_t)*(uint32_u *)&g_14aa34108, 0, 1, 2, 4), v4));
    *(uint128_t *)local_118 = v_fcmp_uge32x4(v52, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v52);
    sub_145272990(a1, 10, local_118);
    v53 = v_fmul32x4(v_fmul32x4(u128(0x40a0000040a00000, 0x40a0000040a00000), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_u *)&g_14aa33f2c, (uint128_t)*(uint32_u *)&g_14aa33fcc, 0, 4, 2, 3), (uint128_t)*(uint32_u *)&g_14aa3406c, 0, 1, 4, 3), (uint128_t)*(uint32_u *)&g_14aa3410c, 0, 1, 2, 4)), v_fmax_x86_32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_u *)&g_14aa33f28, (uint128_t)*(uint32_u *)&g_14aa33fc8, 0, 4, 2, 3), (uint128_t)*(uint32_u *)&g_14aa34068, 0, 1, 4, 3), (uint128_t)*(uint32_u *)&g_14aa34108, 0, 1, 2, 4), v4));
    *(uint128_t *)local_118 = v_fcmp_uge32x4(v53, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v53);
    sub_145272990(a1, 11, local_118);
    return;
}
