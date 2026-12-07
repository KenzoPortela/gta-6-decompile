#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d5c0f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/renderer/renderer_140d80680.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/system/system_1452e9060.h"

void sub_142d5c0f0(struct s_142d5c0f0_0 *a1, struct s_142d5c0f0_1 *a2)
{
    struct s_142d5c0f0_32 *v1;
    struct s_142d5c0f0_33 *v2;
    uint8_t v3, v20;
    float v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    struct s_142d5c0f0_34 *v21;
    uint32_t v22;
    uint64_t v23;
    struct s_142aa7020_0 *v24;
    uint32_t local_26c;
    uint8_t local_268[16];
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[228];
    uint8_t local_f8[20];

    if ((uint8_t)sub_1452e9060(36) == 0) {
        return;
    }
    v1 = (struct s_142d5c0f0_32 *)sub_144dd30d0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    local_228 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_228, &local_248);
    local_238 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_238, &local_258);
    v2 = (struct s_142d5c0f0_33 *)sub_144dd7510(a1->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0xfa_8;
        if (v3 <= 14) {
            if (((uint32_t)0x718d >> ((uint32_t)v3 & 0x1f)) & 1 && v3 <= 11) {
                VCALL(v2, 138)(v2, &local_258, 0);
            }
        }
    }
    v4 = *(float_u *)&g_14a94b62c;
    v5 = v_fsub32x4(local_258, local_248);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (!(v4 * v4 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))))) {
        return;
    }
    sub_144e40a00(sub_1450bb780(a2->f0x9c_32), local_268);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_268)) & 7) == 0) {
        return;
    }
    *(uint32_u *)&local_268[8] = 0;
    v8 = v_shuffle32x4(v5, 0, 0, 1, 6, 3);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = *(uint128_t *)local_268;
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_fcmp_olt32x4(0, v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
    *(uint128_t *)local_268 = v18;
    v19 = v_fmul32x4(v18, v_fcmp_olt32x4(0, v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v5));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) >= as_f32((uint32_t)as_u128(cosf(*(float_u *)&g_14a94b628 * 0.017453292f))))) {
        return;
    }
    local_26c = 0x51c6246b;
    if ((uint8_t)sub_140ad67e0(a1) == 0) {
        sub_1407d1e30(local_218);
        v20 = a1->f0x30_8;
        v21 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v20 << 3));
        v22 = (uint32_t)(((uint64_t)a1 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_218[56] = (((uint32_t)v20 & 0x1f) << 17) | v22 | ((*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_f8[16] = 0x51c6246b;
        sub_141799750(v1->f0x8_64, local_218);
        sub_1403c9020(local_f8);
        if (*(uint16_u *)&local_218[226] != 0) {
            v23 = *(uint64_u *)&local_218[216];
            if (v23 != 0) {
                sub_144d9c130(v23);
            }
        }
    } else {
        v24 = *(ptr_u *)&g_14ab739c0;
        sub_142aa8230(local_218, a1, a2, &local_26c);
        sub_142aa7020(v24, local_218);
    }
    return;
}
