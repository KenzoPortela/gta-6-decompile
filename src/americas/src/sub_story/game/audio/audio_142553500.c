#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142553500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cac0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401016a0.h"
#include "americas/src/sub_story/game/task/ai_14014b530.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/text/text_1413395e0.h"
#include "americas/src/sub_story/game/peds/peds_141515520.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/camera/camera_144fd5150.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd690.h"

void sub_142553500(struct s_142553500_0 *a1, uint32_t a2)
{
    struct s_142553500_32 *v1;
    uint32_t v2, v7, v14, v15, v16, v18, v34;
    void *v3, *v4, *v10, *v11;
    uint64_t v5, v6, v12, v13, v20;
    struct s_142553500_33 *v8;
    int32_t v9;
    struct s_142553500_34 *v17, *v33;
    struct s_142553500_35 *v19;
    struct s_142553500_37 *v21;
    struct s_142553500_36 *v22;
    uint128_t v23, v24, v25, v26, v27, v28, v29, v30, v31, v32;
    uint8_t local_108[64];
    uint8_t local_c8[65];
    uint128_t local_78;

    v1 = *(ptr_u *)&g_148568388;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            return;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = (uint64_t)v2 << 2;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(v3 + v6);
            v8 = v4 + v7;
            if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a2) break;
            v6 = v6 + 4;
            if (v5 == v6) {
                return;
            }
        }
    } else {
        v9 = v1->f0x14_32 - 1;
        if (v9 < 0) {
            return;
        }
        v10 = (void *)v1->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(v10 + ((uint64_t)v14 << 2));
            v8 = v11 + v15;
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == a2) break;
            if (v16 > a2) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                return;
            }
        }
    }
    if (v8 == NULL || v8->f0x19_8 != 1) {
        return;
    }
    v17 = (struct s_142553500_34 *)v8->f0x10_64;
    v18 = v17->f0x40_32;
    if (v18 == 0) {
        return;
    }
    v19 = (struct s_142553500_35 *)sub_144da10f0(a1->f0x9c_32);
    if (v19 == NULL) {
        v20 = 0;
        v21 = NULL;
    } else {
        v22 = (struct s_142553500_36 *)sub_1452dd690(v19->f0x650_64);
        if (v22 == NULL) {
            v20 = 0;
            v21 = NULL;
        } else {
            v21 = (struct s_142553500_37 *)sub_1413397d0(v22->f0x1a0_32, v22->f0x1f0_8);
            if (v21 == NULL) {
                v20 = 0;
                v21 = NULL;
            } else {
                v20 = sub_141515520(v21->f0x9c_32);
            }
        }
    }
    v23 = *(uint128_t *)((void *)v17 + 80);
    v24 = *(uint128_t *)((void *)v17 + 96);
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_108 = 0x3f800000;
    *(uint32_u *)&local_108[20] = 0x3f800000;
    *(uint32_u *)&local_108[40] = 0x3f800000;
    if ((uint8_t)sub_142553830(a1, v18, local_108) == 0) {
        return;
    }
    v25 = *(uint128_t *)&local_108[48];
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v23, 0)) & 7) != 0) {
        v26 = (uint32_t)v23;
        v25 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), *(uint128_u *)&local_108[32], v_fmuladd32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), *(uint128_u *)&local_108[16], v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)local_108, v25)));
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v24, 0)) & 7) != 0) {
        v27 = (uint32_t)v24;
        v28 = v_fmuladd32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), *(uint128_u *)&local_108[32], v_fmuladd32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), *(uint128_u *)&local_108[16], v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)local_108)));
    } else if (v20 == 0) {
        v28 = *(uint128_t *)&local_108[16];
    } else {
        local_78 = *(uint128_t *)(v20 + 112);
        sub_144dc3790(&local_78, local_c8);
        v28 = v_fsub32x4(*(uint128_t *)local_c8, v25);
    }
    *(uint8_t *)&local_c8[64] = 0;
    *(uint32_u *)&local_c8[24] = a2;
    *(ptr_u *)local_c8 = v21;
    *(uint64_u *)&local_c8[16] = v20;
    *(ptr_u *)&local_c8[8] = a1;
    *(uint128_t *)&local_c8[32] = v25;
    v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = rsqrtps(v31);
    *(uint128_t *)&local_c8[48] = v_fcmp_olt32x4(0, v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v28);
    v33 = (struct s_142553500_34 *)v8->f0x10_64;
    v34 = v33->f0x2c_32;
    if ((v33->f0x1c_32 | v34) != 0) {
        sub_14108bc60(v21, 1, local_c8, v8);
    }
    if (v34 != 0) {
        sub_14108bc60(*(uint64_u *)&local_c8[8], 0, local_c8, v8);
    }
    return;
}

int32_t sub_142553830(struct class_1462e6510 *a1, uint32_t a2, void *a3)
{
    uint64_t rbp;
    struct s_1400746e0_0 *v1;
    uint64_t v2, v5;
    uint32_t v3, v7;
    struct s_142553830_32 *v4;
    uint8_t v6;
    v256_t v8;
    uint128_t v9, v10;
    uint32_t local_7c;
    uint8_t local_78[64];

    if (a2 == 0) {
        return 0;
    }
    v1 = (struct s_1400746e0_0 *)class_1462e6510__vf21(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_14014b540(v1, a2) != 0) {
            *(uint32_u *)local_78 = 0xffffffff;
            v2 = sub_1400746e0(v1, a2, local_78);
            v3 = *(uint32_u *)local_78;
            if (((v3 != -1) & (uint8_t)v2) == 1) {
                sub_145026220(v1, v3, a3);
                return (rbp & 0xffffffffffffff00) | 1;
            }
        }
    }
    v4 = (struct s_142553830_32 *)class_1462e6510__vf82(a1);
    if (v4 != NULL) {
        sub_14002cac0(v4, local_78, a2);
        if (*(uint8_t *)local_78 == 1) {
            local_7c = 0xffffffff;
            v5 = sub_140047dc0(v4, a2, &local_7c);
            v6 = (local_7c != -1) & (uint8_t)v5;
            v7 = (rbp & 0xffffffffffffff00) | v6;
            if (v6 != 1) {
                return v7;
            }
            v8 = *(v256_u *)((void *)a1 + 64);
            *(v256_u *)&local_78[16] = *(v256_u *)((void *)a1 + 80);
            *(v256_u *)local_78 = v8;
            v9 = *(uint128_t *)((void *)a1 + 112);
            v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_78[48] = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
            sub_1401016a0(v4->f0x28_64, v4->f0x38_64, a2, local_78, a3);
            return v7;
        }
    }
    return 0;
}
