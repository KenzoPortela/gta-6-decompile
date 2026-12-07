#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144aad680.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/audio/audio_144aad3a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144aad680(void *a1, void *a2, uint128_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    struct s_144aad680_32 *v1;
    uint64_t v2, v3, v4, v11;
    struct s_1407e7cc0_0 *v5;
    int32_t v6;
    uint32_t v7, v8;
    uint128_t v9, v10, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28;
    float v12, v29;
    struct class_1462e6510 *v13, *v14;
    struct s_1402a6520_1 *v30;
    uint8_t local_2158[76];
    uint8_t local_210c[12];
    uint32_t local_2100;
    uint32_t local_20fc;
    uint8_t local_20f8[24];
    uint128_t local_20d8;
    uint128_t local_20c8;
    uint8_t local_20b8[16];

    __chkstk();
    v1 = (struct s_144aad680_32 *)a7;
    *(uint128_u *)a1 = 0;
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_64;
    *(uint64_u *)local_20b8 = v2;
    *(uint64_u *)&local_20b8[8] = v3;
    if (v2 == 0) {
        v4 = 0;
    } else {
        v4 = sub_140d35050(local_20b8);
    }
    *(uint32_u *)local_210c = 0x3fffff;
    if (a4 != 0) {
        sub_1400bf810(a4, local_210c, 0);
        if ((~*(uint32_u *)local_210c & 0x3fffff) == 0) {
            return;
        }
    }
    v5 = *(ptr_u *)&g_14a9ec940;
    local_20fc = 128;
    local_2100 = 0;
    local_20c8 = *(uint128_t *)a2;
    v6 = (uint32_t)sub_1453e2820(v5, &local_20c8, a3, local_20b8, 1024, &local_20fc, &local_2100, 0);
    if (v6 < 1) {
        return;
    }
    v7 = a6;
    v8 = a5;
    *(ptr_u *)&local_210c[4] = a1;
    v9 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v10 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9, v9);
    v11 = 0;
    v12 = 100000000.0f;
    v13 = NULL;
    do {
        v14 = (struct class_1462e6510 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_2158 + (v11 << 3) + 160) - 1780));
        if ((uint64_t)v14 == v4) goto continue_b16;
        if ((uint8_t)sub_144aad3a0(v14, *(uint32_u *)local_210c, v8) == 0) goto continue_b16;
        if (v7 == 2) {
            class_1462e6510__vf70(v14, local_20f8);
            v15 = *(uint128_t *)((void *)v14 + 112);
            v16 = *(uint32_u *)&local_20f8[4];
            v17 = v_fmuladd32x4(0, *(uint128_u *)((void *)v14 + 96), v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)((void *)v14 + 80), v_fmuladd32x4(*(uint128_t *)((void *)v14 + 64), 0, v15)));
            v18 = v_shuffle32x4(v17, v15, 0, 1, 2, 7);
            v19 = v_fmul32x4(v10, v18);
        } else {
            if (v7 != 1) {
                local_20d8 = *(uint128_t *)((void *)v14 + 112);
                sub_144dc3790(&local_20d8, local_20f8);
                v20 = *(uint128_t *)local_20f8;
                goto L_b15;
            }
            class_1462e6510__vf70(v14, local_20f8);
            v15 = *(uint128_t *)((void *)v14 + 112);
            v21 = *(uint32_u *)&local_20f8[20];
            v17 = v_fmuladd32x4(0, *(uint128_u *)((void *)v14 + 96), v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)((void *)v14 + 80), v_fmuladd32x4(*(uint128_t *)((void *)v14 + 64), 0, v15)));
            v18 = v_shuffle32x4(v17, v15, 0, 1, 2, 7);
            v19 = v_fmul32x4(v10, v18);
        }
        v22 = v_fround_rtz32x4(v19);
        v23 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
        v24 = v_shuffle32x4(v_shuffle32x4(v17, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v15), 0, 1, 2, 7);
        v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v20 = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v24);
    L_b15:
        v26 = v_fsub32x4(*(uint128_t *)a2, v20);
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
        v13 = v12 > v29 ? v14 : v13;
        v12 = f32_min_x86(v29, v12);
    continue_b16:
        v11 = v11 + 1;
    } while ((uint32_t)v6 != v11);
    v30 = *(ptr_u *)&local_210c[4];
    if (v13 == NULL) {
        return;
    }
    sub_1402a6520(v13, v30, 2);
    return;
}
