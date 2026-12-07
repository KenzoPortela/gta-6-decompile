#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141471d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_1402094f0.h"
#include "americas/src/sub_story/game/script/script_14021f800.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/vfx/vfx_140ed2e60.h"
#include "americas/src/sub_story/game/audio/audio_144529550.h"
#include "americas/src/sub_story/game/vfx/vfx_1448683e0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3cc90.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/network/network_1455d4110.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141471d30(void *a1, uint32_t a2, uint32_t a3, uint128_t a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1, v2, v3, v6, v10, v14, v15, v24, v26, v28;
    bool v4, v25, v30, v34;
    uint64_t v5, v12, v13, v20, v21, v22, v23;
    uint128_t v7, v9, v16, v17, v18, v19;
    float v8;
    struct s_141471d30_33 *v11;
    int64_t v27, v29, v31, v32, v33;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint64_t local_370;
    uint8_t local_359[89];
    uint8_t local_2f1[89];
    uint8_t local_298[104];

    if ((uint8_t)sub_144f862f0() != 0) {
        return;
    }
    v1 = a5;
    v2 = *(uint32_u *)&g_14a9ecef0;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&g_14a9ecef0, v2, v2 | 0x1000000);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = a2;
            v6 = *(uint32_u *)&g_14abbef40;
            v7 = sub_144d9ff70(g_149e8d7f0 + v5 * 56, 0.0);
            v8 = as_f32((uint32_t)v7) * as_f32((uint32_t)a4);
            v9 = insert128(v7, as_u32(v8), 0, 32);
            if (a2 - 5 <= 0xfffffffd) {
                v10 = *(uint32_u *)(g_149e8d7d4 + (v5 << 2));
                local_3a8 = *(uint128_t *)a1;
                v11 = (struct s_141471d30_33 *)sub_1455d4110(&local_3a8, a2, (uint8_t)a3, 1, v10);
                if (v11 == NULL) {
                    local_388 = *(uint128_t *)a1;
                    v11 = (struct s_141471d30_33 *)sub_14486c520(&local_388, a2, (uint8_t)a3, a4);
                    if (v11 == NULL) goto L_b22;
                }
                v11->f0x2c_32 = v6;
                v11->f0x24_32 = a4;
                v11->f0x28_32 = v1;
                *(uint128_t *)((void *)v11 + 16) = v_shuffle32x4(*(uint128_t *)a1, v9, 0, 1, 2, 4);
            }
        L_b22:
            if (a6 != 0) {
                sub_140465670(&g_14a9ecef0);
                return;
            }
            v12 = v5 << 2;
            v13 = v12 + (uint64_t)g_14a9ed750;
            v14 = *(uint32_u *)v13;
            v15 = v6 - v14;
            if (v15 >= 501) {
                *(uint32_u *)(g_14a9ed7e0 + v12) = -(int32_t)(v14 == 0) | v15;
            }
            *(uint32_u *)v13 = v6;
            *(uint128_t *)(g_14a9ed780 + (v5 << 4)) = *(uint128_t *)a1;
            v16 = *(uint128_t *)a1;
            local_3b8 = v16;
            sub_144f3ce30(&local_398, &local_3b8);
            v17 = v_fsub32x4(local_398, v16);
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            if (!(v8 * v8 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))))) {
                sub_140465670(&g_14a9ecef0);
                return;
            }
            *(uint32_u *)(g_14a9ed768 + v12) = *(uint32_u *)&g_14abbef40;
            if (a2 != 1) {
                sub_140465670(&g_14a9ecef0);
                return;
            }
            sub_14452f240(*(uint64_u *)&g_14ab73228 + 352, (uint8_t)a3);
            *(v256_u *)&local_298[25] = v256(0, 0, 0, 0);
            *(v256_u *)local_298 = v256(0, 0, 0, 0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v20 = *(uint64_u *)&g_14ab76e30;
            *(uint64_u *)&local_298[88] = 0x20000006d;
            *(uint128_t *)&local_298[64] = 0;
            *(uint64_u *)&local_298[80] = 0;
            *(uint32_u *)&local_298[60] = 0x100000;
            *(uint64_u *)&local_298[96] = v20;
            *(uint128_t *)&local_298[32] = *(uint128_t *)a1;
            *(uint32_u *)&local_298[52] = 0;
            local_370 = (uint64_t)&g_1466dea50;
            *(ptr_u *)&local_359[65] = (void *)sub_14486c5c0;
            *(ptr_u *)&local_359[73] = (void *)sub_140004380;
            *(ptr_u *)&local_359[81] = (void *)sub_140004380;
            *(uint128_u *)&local_2f1[65] = 0;
            *(uint64_u *)&local_2f1[81] = 0;
            sub_145024b40(local_298, &local_370);
            local_370 = (uint64_t)&g_1466dea50;
            v21 = *(uint64_u *)&local_2f1[81];
            if (v21 != 0) {
                ((fn_t)v21)((uint64_t)local_2f1 & 0xfffffffffffffff0);
            }
            v22 = *(uint64_u *)&local_359[81];
            if (v22 != 0) {
                ((fn_t)v22)((uint64_t)local_359 & 0xfffffffffffffff0);
            }
            sub_140465670(&g_14a9ecef0);
            return;
        }
        v23 = v2;
        v24 = atomic_cas32((uint64_t)&g_14a9ecef0, v2, v2 + 0x10000);
        v25 = v2 == v24;
        if (v2 != v24) {
            v2 = v25 ? v23 : (uint64_t)v24;
            continue;
        }
        v26 = ((uint32_t)*(uint64_u *)&g_14a9ecf00 >> 7) & 0xffffff;
        if (v26 != 0) {
            v27 = *(uint64_u *)&g_14a9ecf00;
            v28 = v26;
            for (;;) {
                if (v27 < 4294967296) {
                    pause();
                    v27 = *(uint64_u *)&g_14a9ecf00;
                } else {
                    v29 = atomic_cas64((uint64_t)&g_14a9ecf00, (uint64_t)v27, (uint64_t)(v27 + -4294967296));
                    v30 = v27 == v29;
                    v31 = v30 ? v27 : v29;
                    if (v27 == v31) goto L_b18;
                    v27 = v31;
                }
                if (v28 == 1) break;
                v28 = v28 - 1;
            }
        }
        v32 = *(uint64_u *)&g_14a9ecf00;
        do {
            *(uint64_u *)local_298 = v32;
            for (; v32 <= 4294967295; v32 = *(uint64_u *)local_298) {
                if ((uint8_t)sub_140006180(&g_14a9ecf00, 1, local_298) != 0) goto L_b18;
            }
            v33 = atomic_cas64((uint64_t)&g_14a9ecf00, (uint64_t)v32, (uint64_t)(v32 + -4294967296));
            v34 = v32 == v33;
            v32 = v34 ? v32 : v33;
        } while (*(uint64_u *)local_298 != (uint64_t)v32);
    L_b18:
        v2 = v23;
    }
}
