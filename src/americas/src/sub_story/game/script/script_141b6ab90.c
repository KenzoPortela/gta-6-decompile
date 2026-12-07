#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141b6ab90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/physics/physics_1400f1840.h"
#include "americas/src/sub_story/game/text/text_140f18e80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_145025b00.h"
#include "americas/src/sub_story/game/stats/stats_14586e330.h"

void sub_141b6ab90(struct s_141b6ab90_0 *a1, struct s_141b6ab90_1 *a2, void *a3)
{
    uint128_t xmm1;
    uint128_t v1, v7, v11, v12, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    uint32_t v2, v5;
    uint64_t v3, v6, v9, v10;
    int32_t v4, v14;
    struct s_141b6ab90_32 *v8;
    struct s_145025b00_1 *v13;
    uint8_t local_88[64];

    *(uint64_u *)a1 = 0x7fc000007fc00000;
    *(uint64_u *)((void *)a1 + 8) = 0x7fc000007fc00000;
    a1->f0xc_32 = 0xffffffff;
    v1 = *(uint128_t *)a3;
    if ((~(uint8_t)movemask32x4(v_eq32x4(v_fcmp_oeq32x4(v1, v1), v_eq32x4(xmm1, xmm1))) & 7) == 0) {
        if ((uint8_t)sub_141b6ade0(a2) != 0) {
            *(uint128_t *)a1 = *(uint128_t *)a3;
            v2 = a1->f0xc_32;
            if ((int32_t)v2 <= -1) {
                return;
            }
            sub_140004b40(&g_14ab8ffe0);
            if (*(uint32_u *)&g_14ab8ffd4 << 7 > v2) {
                v3 = *(uint64_u *)(*(uint64_u *)&g_14ab8ffd8 + ((uint64_t)(v2 >> 7) << 3)) + (uint64_t)(v2 & 0x7f) * 12 + 4;
                v4 = *(uint32_u *)v3;
                if (v4 >= 1) {
                    *(uint32_u *)v3 = v4 + 1;
                }
            }
            sub_144d9dab0(&g_14ab8ffe0); return;
        }
    }
    v5 = a2->f0x5c_32;
    if (v5 == 10 || v5 == 6) {
        v6 = sub_141b6aea0();
        v7 = v_shuffle32x4(*(uint128_t *)a2, (uint128_t)(uint32_t)v6, 0, 1, 2, 4);
    } else {
        v8 = (struct s_141b6ab90_32 *)a2->f0x120_64;
        if (v8 != NULL) {
            v9 = a2->f0x40_64;
            if (v9 == sub_144de7c70(v8->f0x90_32)) {
                return;
            }
        }
        if (v5 > 9) {
            return;
        }
        if (!(((uint32_t)898 >> (v5 & 0x1f)) & 1)) {
            return;
        }
        v10 = sub_141b6aea0();
        v11 = *(uint128_t *)a2;
        v12 = (uint32_t)v10;
        *(uint128_t *)a1 = v_shuffle32x4(v11, v12, 0, 1, 2, 4);
        v13 = (struct s_145025b00_1 *)a2->f0x40_64;
        if (v13 == NULL) {
            return;
        }
        v14 = a2->f0x58_32;
        if (v14 < 1) {
            v15 = *(uint128_t *)((void *)v13 + 80);
            v16 = *(uint128_t *)((void *)v13 + 96);
            v17 = *(uint128_t *)((void *)v13 + 112);
            v18 = v_fadd32x4(v_shuffle32x4(v15, v_shuffle32x4(v16, v15, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v20 = v_fmul32x4(v18, *(uint128_u *)((void *)v13 + 64));
            v21 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v17);
            v22 = v_fmul32x4(v18, v15);
            v23 = v_fmul32x4(v18, v16);
        } else {
            sub_145025b00(local_88, v13, (uint32_t)v14, 1, 0, 1);
            v11 = *(uint128_t *)a2;
            v20 = *(uint128_t *)local_88;
            v21 = *(uint128_t *)&local_88[48];
            v22 = *(uint128_t *)&local_88[16];
            v23 = *(uint128_t *)&local_88[32];
        }
        v24 = (uint32_t)v11;
        v7 = v_shuffle32x4(v_fmuladd32x4(v23, v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmuladd32x4(v20, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v21))), v12, 0, 1, 2, 4);
    }
    *(uint128_t *)a1 = v7;
    return;
}

int32_t sub_141b6ade0(struct s_141b6ade0_0 *a1)
{
    uint64_t rsi;
    struct s_141b6ade0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_144e258f0_0 *v4;
    struct s_141b6ade0_35 *v5;
    struct s_141b6ade0_33 *v6;
    struct s_141b6ade0_34 *v7;

    v1 = (struct s_141b6ade0_32 *)a1->f0x120_64;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = a1->f0x5c_32;
    if (v3 != 2) {
        if (v3 - 7 >= 3) {
            if (v3 != 6) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            if (v1->f0xc4_32 == 6) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v4 = (struct s_144e258f0_0 *)sub_144de7c70(v1->f0x90_32);
            if (v4 == NULL) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v5 = (struct s_141b6ade0_35 *)sub_144e258f0(v4);
            if (v5 == NULL) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v2 = (rsi & 0xffffffffffffff00) | (v5->f0x1b8_8 ^ 1);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v6 = (struct s_141b6ade0_33 *)a1->f0x40_64;
    if ((uint64_t)v6 == sub_144de7c70(v1->f0x90_32)) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (v6 == NULL) {
        v2 = 0;
    } else {
        v7 = (struct s_141b6ade0_34 *)sub_144e258f0(v6);
        if (v7 == NULL || (v7->f0x1b8_8 & 1) != 0) {
            v2 = (rsi & 0xffffffffffffff00) | (uint8_t)((v6->f0xb4_32 & 0x3e) == 46);
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

uint32_t sub_141b6aea0(void)
{
    uint32_t v1, v2, v5, v7, v9, v10, v11, v15;
    void *v3, *v6, *v14, *v17, *v19;
    uint64_t v4, v8, v12, v13, v16, v18;
    uint32_t local_18;

    sub_140004b40(&g_14ab8ffe0);
    v1 = *(uint32_u *)&g_14ab8ffd4;
    if (v1 == 0) {
        QueryPerformanceCounter(&local_18);
        v2 = local_18;
    } else {
        v3 = *(ptr_u *)&g_14ab8ffd8;
        v4 = 0;
        v5 = 0xffffffff;
        do {
            v6 = (void *)(*(uint64_u *)(v3 + (v4 << 3)) + 4);
            v7 = 0xffffffff;
            v8 = 0;
            do {
                v9 = *(int32_u *)v6 < 1 ? (uint32_t)v8 : v7;
                v6 = v6 + 12;
                v7 = v9;
                v8 = v8 + 1;
            } while (v8 != 128);
            v10 = v9 != -1 ? ((uint32_t)v4 << 7) + v9 : v5;
            v4 = v4 + 1;
            v5 = v10;
        } while (v4 != v1);
        QueryPerformanceCounter(&local_18);
        v2 = local_18;
        if (v10 != -1) {
            v11 = v10;
            goto L_b6;
        }
    }
    v12 = sub_144f97130(1536);
    if (v12 != 0) {
        v13 = 8;
        do {
            v14 = (void *)(v12 + v13);
            *(uint64_u *)(v14 - 8) = 0;
            *(uint8_t *)v14 = *(uint8_t *)v14 | 1;
            v13 = v13 + 12;
        } while (v13 != 1544);
    }
    v15 = *(uint32_u *)&g_14ab8ffd4;
    if (v15 != *(uint32_u *)&g_14ab8ffd0) {
        v16 = v15;
    } else {
        sub_14586e330(v15 + 16);
        v16 = *(uint32_u *)&g_14ab8ffd4;
    }
    v17 = *(ptr_u *)&g_14ab8ffd8;
    *(uint32_u *)&g_14ab8ffd4 = v16 + 1;
    *(uint64_u *)(v17 + ((uint64_t)(uint32_t)v16 << 3)) = v12;
    v11 = (*(uint32_u *)&g_14ab8ffd4 << 7) - 128;
L_b6:
    v18 = *(uint64_u *)(*(uint64_u *)&g_14ab8ffd8 + ((uint64_t)(v11 >> 7) << 3)) + (uint64_t)(v11 & 0x7f) * 12;
    *(uint32_u *)v18 = v2;
    *(uint32_u *)(v18 + 4) = 1;
    v19 = (void *)(v18 + 8);
    *(uint8_t *)v19 = *(uint8_t *)v19 | 1;
    sub_144d9dab0(&g_14ab8ffe0);
    return v11;
}
