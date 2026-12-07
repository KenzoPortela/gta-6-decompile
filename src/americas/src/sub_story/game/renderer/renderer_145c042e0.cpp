#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c042e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/network/network_140862600.h"
#include "americas/src/sub_story/game/stats/stats_1412953c0.h"
#include "americas/src/sub_story/game/network/network_1419126f0.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/script/script_143c20620.h"
#include "americas/src/sub_story/game/script/script_143c20730.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/renderer/renderer_145544a50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_14580bfa0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

int32_t sub_145c042e0(struct s_1419126f0_0 *a1, struct s_1419126f0_2 *a2, void *a3, float a4, uint32_t a5, uint8_t a6, uint8_t a7, uint64_t a8)
{
    uint64_t v1, v2;
    uint8_t v3, v4;
    uint32_t v5;
    uint128_t local_18;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = a8;
        v3 = a7;
        v4 = a6;
        v5 = a5;
        local_18 = *(uint128_t *)a3;
        v1 = sub_145c04350(a1, a2, 0, &local_18, a4, v5, v4, v3, v2);
    }
    return v1;
}

int8_t sub_145c04350(struct s_1419126f0_0 *a1, struct s_1419126f0_2 *a2, struct s_140862600_1 *a3, void *a4, uint32_t a5, uint32_t a6, uint8_t a7, uint8_t a8, uint64_t a9)
{
    float v1, v12;
    uint64_t v2, v3, v8, v9, v10, v11, v19, v20, v21, v22;
    uint32_t v4;
    uint8_t v5;
    int32_t v6;
    struct s_1419126f0_1 *v7, *v13;
    uint128_t v14, v15, v16, v17, v18;
    uint8_t local_718[36];
    uint32_t local_6f4;
    uint8_t local_6f0[21];
    uint8_t local_6d8[258];
    uint8_t local_5d0[112];
    uint8_t local_551[89];
    uint8_t local_4f8[32];
    uint8_t local_4d8[32];
    uint8_t local_4b8[32];
    uint8_t local_498[32];
    uint8_t local_478[104];
    uint64_t local_250;
    uint8_t local_239[89];
    uint8_t local_1d1[389];

    v1 = as_f32(a5);
    *(v256_u *)local_478 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_478[32] = *(uint128_t *)a4;
    *(uint64_u *)&local_478[48] = 0;
    *(uint8_t *)&local_478[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_478[88] = 109;
    if (v1 > 0.0f) {
        *(uint128_t *)&local_478[32] = *(uint128_t *)a4;
        *(float_u *)&local_478[48] = v1;
        *(uint32_u *)&local_478[52] = 1;
    }
    v2 = a9;
    *(uint128_u *)&local_478[72] = 0;
    *(uint128_u *)&local_478[60] = 0;
    v3 = *(uint64_u *)&g_14ab77424;
    *(uint32_u *)&local_478[76] = 0x80000;
    *(uint32_u *)&local_478[92] = 2;
    *(uint64_u *)&local_478[96] = v3;
    *(uint16_u *)local_6d8 = 0;
    *(uint8_t *)&local_6d8[2] = 1;
    *(v256_u *)&local_6d8[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_6d8[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_6d8[72] = 0;
    *(v256_u *)&local_6d8[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_6d8[112] = 0;
    *(v256_u *)&local_6d8[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_6d8[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_6d8[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_6d8[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_6d8[226] = v256(0, 0, 0, 0);
    if (a2 != NULL) {
        sub_144ed0120(local_6d8, 0, a2);
    }
    v4 = a6;
    v5 = a8;
    if (v2 == 0) {
        *(ptr_u *)local_6f0 = &local_250;
        *(ptr_u *)&local_6f0[8] = local_6d8;
        *(uint32_u *)&local_6f0[16] = v4;
        *(uint8_t *)&local_6f0[20] = v5;
        *(uint32_u *)&local_1d1[385] = 0;
        *(v256_u *)local_4f8 = v256(0, 0, 0, 0);
        *(ptr_u *)local_4b8 = local_6f0;
        *(ptr_u *)&local_4b8[8] = (void *)sub_143c20730;
        *(ptr_u *)&local_4b8[16] = (void *)sub_14580bfa0;
        *(ptr_u *)&local_4b8[24] = (void *)sub_145955790;
        ((struct class_1466dea50 *)((struct class_1466dea50 *)local_5d0))->ctor(((struct s_1400548c0_2 *)(local_4b8)), ((struct s_1400548c0_2 *)(local_4f8)));
        sub_145024b40(((struct s_140004850_16 *)(local_478)), local_5d0);
        v6 = *(uint32_u *)&local_1d1[385];
        if (v6 == 0) {
            v7 = NULL;
        } else if (a7 == 0) {
            v8 = *(uint64_u *)&g_146df5b88;
            v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
            *(uint64_u *)&g_146df5b88 = v9;
            v7 = ((struct s_1419126f0_1 *)(*(ptr_u *)(local_718 + ((uint64_t)f32_to_i32_trunc((float)v6 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v9 & 0x7fff)) << 3) + 1224)));
        } else {
            v10 = (int64_t)v6 << 3;
            v11 = 0;
            v12 = 3.4028235e38f;
            v7 = NULL;
            do {
                v13 = ((struct s_1419126f0_1 *)(*(ptr_u *)(local_718 + v11 + 1224)));
                v14 = *(uint128_t *)(((char *)((void *)v13)) + 48);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v14, 0)) & 7) != 0) {
                    v15 = v_fsub32x4(v14, *(uint128_u *)a4);
                    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                    v7 = v12 > as_f32((uint32_t)v18) ? v13 : v7;
                    v12 = f32_min_x86(as_f32((uint32_t)v18), v12);
                }
                v11 = v11 + 8;
            } while (v10 != v11);
        }
        *(ptr_u *)local_5d0 = (void *)&g_1466dea50;
        v19 = *(uint64_u *)&local_551[81];
        if (v19 != 0) {
            ((fn_t)v19)((uint64_t)local_551 & 0xfffffffffffffff0);
        }
        v20 = *(uint64_u *)&local_5d0[104];
        if (v20 != 0) {
            ((fn_t)v20)((uint64_t)&local_5d0[23] & 0xfffffffffffffff0);
        }
        if (v6 == 0) {
            return 0;
        }
    } else {
        *(ptr_u *)local_5d0 = local_6d8;
        *(ptr_u *)&local_5d0[8] = a1;
        *(ptr_u *)&local_5d0[16] = local_6f0;
        *(ptr_u *)&local_5d0[24] = &local_6f4;
        *(uint32_u *)&local_5d0[32] = v4;
        local_6f4 = 0;
        *(uint8_t *)&local_5d0[36] = v5;
        *(uint64_u *)&local_5d0[40] = v2;
        *(ptr_u *)&local_5d0[48] = a2;
        *(uint64_u *)local_6f0 = 0;
        *(v256_u *)local_4d8 = v256(0, 0, 0, 0);
        *(ptr_u *)&local_5d0[56] = a3;
        *(ptr_u *)local_498 = local_5d0;
        *(ptr_u *)&local_498[8] = (void *)sub_143c20620;
        *(ptr_u *)&local_498[16] = (void *)sub_14226c570;
        *(ptr_u *)&local_498[24] = (void *)sub_140004380;
        ((struct class_1466dea50 *)((struct class_1466dea50 *)&local_250))->ctor(((struct s_1400548c0_2 *)(local_498)), ((struct s_1400548c0_2 *)(local_4d8)));
        sub_145024b40(((struct s_140004850_16 *)(local_478)), &local_250);
        v7 = ((struct s_1419126f0_1 *)(*(ptr_u *)local_6f0));
        local_250 = (uint64_t)&g_1466dea50;
        v21 = *(uint64_u *)&local_1d1[81];
        if (v21 != 0) {
            ((fn_t)v21)((uint64_t)local_1d1 & 0xfffffffffffffff0);
        }
        v22 = *(uint64_u *)&local_239[81];
        if (v22 != 0) {
            ((fn_t)v22)((uint64_t)local_239 & 0xfffffffffffffff0);
        }
    }
    if (v7 != NULL) {
        sub_1419126f0(a1, v7, a2, a3);
        return 1;
    }
    return 0;
}
