#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1454fe360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/peds/peds_1404b6850.h"
#include "americas/src/sub_story/game/network/network_1411924d0.h"
#include "americas/src/sub_story/game/network/network_141192570.h"
#include "americas/src/sub_story/game/network/network_141192680.h"
#include "americas/src/sub_story/game/network/network_1411927e0.h"
#include "americas/src/sub_story/game/network/network_1411951d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_14573f7f0.h"
#include "americas/src/sub_story/game/script/script_14573f8b0.h"

void sub_1454fe360(struct s_1454fe360_0 *a1, struct s_1454fe360_1 *a2, struct s_1454fe360_2 *a3, struct s_1454fe360_3 *a4, uint64_t a5, uint8_t a6)
{
    uint32_t v1, v2, v5, v10, v15, v18, v19, v25, v27, v33;
    struct s_1454fe360_34 *v3;
    struct s_1454fe360_35 *v4;
    uint64_t v6, v7, v11, v14, v16, v20, v35, v37;
    float v8;
    struct s_141192570_0 *v9, *v12;
    uint8_t v13, v23;
    struct s_1454fe360_32 *v17;
    void *v21, *v22, *v28, *v29, *v31, *v32, *v34, *v36;
    struct s_1454fe360_33 *v24;
    uint128_t v26;
    v256_t v30;
    uint8_t local_e8[88];
    uint8_t local_90[25];
    uint8_t local_70[24];

    v1 = a2->f0x160c_32;
    v2 = a2->f0x1604_32;
    if ((v1 | v2) == 0) {
        if ((a6 | a3->f0x5_8) != 1) {
            return;
        }
    } else {
        if (v2 != 0) {
            v3 = (struct s_1454fe360_34 *)a5;
            v4 = (struct s_1454fe360_35 *)a4->f0x8_64;
            if (v3 == NULL) {
                v3 = (struct s_1454fe360_34 *)(a4->f0x10_64 + 8);
            }
            if (*(uint32_u *)(v4->f0x30_64 + (uint64_t)v3->f0x4_32 * 24) == v2) goto L_b8;
        }
        if (v1 == 0) {
            return;
        }
        v5 = a4->f0x0_32;
        v6 = (uint64_t)v1 << 2;
        v7 = 0;
        while (*(uint32_u *)((void *)a2 + v7 + 5648) != v5) {
            v7 = v7 + 4;
            if (v6 == v7) {
                return;
            }
        }
    }
L_b8:
    a1->f0x8_f32 = a1->f0x8_f32 + a3->f0x0_f32;
    a1->f0xc_f32 = f32_max_x86(a3->f0x0_f32, 0.0f) + a1->f0xc_f32;
    v8 = a3->f0x0_f32;
    if (0.0f > v8) {
        a1->f0x10_f32 = a1->f0x10_f32 - v8;
        return;
    }
    a1->f0x1_8 = 1;
    v9 = (void *)a1 + 32;
    v10 = a1->f0x1c_32;
    if (v10 != 0) {
        v11 = v10;
        v12 = v9;
        v13 = 0;
        for (;;) {
            v11 = (uint32_t)v11;
            v14 = v11 * 120 + (uint64_t)v9;
            for (;;) {
                if ((uint8_t)sub_141192680(v12, a2) != 0) break;
                v12 = (void *)v12 + 120;
                if ((uint64_t)v12 != v14) continue;
                if ((v13 & 1) == 0) goto break_b10;
                sub_1411927e0(v9, (void *)v9 + v11 * 120, v11);
                return;
            }
            sub_141192570(v12, a2, a3);
            v11 = a1->f0x1c_32;
            v12 = (void *)v12 + 120;
            v13 = 1;
            if ((uint64_t)v12 == v11 * 120 + (uint64_t)v9) {
                sub_1411927e0(v9, (void *)v9 + v11 * 120, v11);
                return;
            }
        }
    }
break_b10:
    sub_1411924d0(a2, local_70);
    v15 = a2->f0x17fc_32;
    v16 = (uint64_t)v15 & 0x1ffff;
    if (v16 != 0x1ffff) {
        v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
        if (v17 != NULL) {
            v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
            if (((v18 >> 17) & 0x3ff) == v15 >> 22) {
                v19 = v17->f0x30_32;
                if ((v18 & v19) == v19) {
                    v20 = (uint32_t)v16 * v17->f0x8_32;
                    v21 = (void *)v17->f0x0_64;
                    *(uint128_t *)local_e8 = 0;
                    *(uint64_u *)&local_e8[16] = 0x1ffff;
                    if (v21 == NULL) goto L_b12;
                    v22 = v21 + v20;
                    v23 = *(uint8_t *)(v22 + 48);
                    v24 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v23 << 3));
                    v25 = (uint32_t)(((uint64_t)v22 - v24->f0x0_64) / v24->f0x8_32) & 0x1ffff;
                    *(uint32_u *)&local_e8[16] = (((uint32_t)v23 & 0x1f) << 17) | v25 | ((*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) << 5) & 0xffc00000);
                    goto L_b12;
                }
            }
        }
    }
    *(uint128_t *)local_e8 = 0;
    *(uint64_u *)&local_e8[16] = 0x1ffff;
L_b12:
    v26 = *(uint128_u *)local_70;
    *(uint64_u *)&local_e8[40] = *(uint64_u *)&local_70[16];
    *(uint128_u *)&local_e8[24] = v26;
    *(uint128_t *)&local_e8[48] = 0;
    *(uint64_u *)&local_e8[63] = 0;
    *(ptr_u *)&local_e8[80] = local_90;
    *(uint64_u *)&local_e8[72] = 3;
    *(uint8_t *)&local_90[24] = 0;
    sub_141192570(local_e8, a2, a3);
    v27 = a1->f0x1c_32;
    if (v27 == a1->f0x18_32) {
        if ((uint8_t)sub_1411951d0(*(uint32_u *)&local_e8[48], (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)&local_e8[70], a1->f0x50_32, a1->f0x66_8) != 0) {
            sub_14573f7f0((void *)a1 + 24, v9);
            sub_14573f8b0((void *)a1 + 24, local_e8);
        }
    } else {
        a1->f0x1c_32 = v27 + 1;
        v28 = (void *)v9 + (uint64_t)v27 * 120;
        v29 = v28 + 88;
        *(uint128_u *)v28 = 0;
        *(uint32_u *)(v28 + 16) = *(uint32_u *)&local_e8[16];
        *(uint32_u *)(v28 + 20) = *(uint32_u *)&local_e8[20];
        v30 = *(v256_u *)&local_e8[40];
        *(v256_u *)(v28 + 24) = *(v256_u *)&local_e8[24];
        *(v256_u *)(v28 + 40) = v30;
        v31 = v28 + 80;
        *(ptr_u *)v31 = v29;
        v32 = v28 + 72;
        *(uint64_u *)v32 = 3;
        v33 = *(uint32_u *)&local_e8[76];
        if (v33 != 0) {
            v34 = *(ptr_u *)&local_e8[80];
            v35 = (uint64_t)v33 << 3;
            if (v33 > 3) {
                v36 = (void *)sub_144d9c140(8, v35);
                if (v36 == NULL) {
                    v36 = v29;
                }
                *(ptr_u *)v31 = v36;
                *(uint32_u *)v32 = v33;
                v29 = v36;
            } else if (v33 == 1) {
                *(uint64_u *)v29 = *(uint64_u *)v34;
                goto L_b17;
            }
            memcpy(v29, v34, v35);
        L_b17:
            *(uint32_u *)(v28 + 76) = v33;
        }
        *(uint8_t *)(v28 + 112) = *(uint8_t *)&local_90[24];
    }
    *(uint32_u *)&local_e8[76] = 0;
    v37 = *(uint64_u *)&local_e8[80];
    if ((uint64_t)local_90 != v37 && v37 != 0) {
        sub_144d9c130(v37);
    }
    v11 = a1->f0x1c_32;
    sub_1411927e0(v9, (void *)v9 + v11 * 120, v11);
    return;
}
