#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14374ee60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_14053c220.h"
#include "americas/src/sub_story/game/system/system_14074e060.h"
#include "americas/src/sub_story/game/streaming/streaming_1409662a0.h"
#include "americas/src/sub_story/game/frontend/frontend_142b08d60.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14506ff30.h"
#include "americas/src/sub_story/game/renderer/renderer_145070000.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14374ee60(struct s_14374ee60_0 *a1, void *a2, float a3)
{
    uint128_t v1, v2, v9;
    uint64_t v3;
    struct s_14374ee60_34 *v4;
    uint8_t v5;
    struct s_14374ee60_36 *v6;
    struct s_14374ee60_35 *v7;
    struct s_14374ee60_37 *v8;
    uint32_t local_278;
    uint32_t local_274;
    uint8_t local_270[17];
    uint8_t local_258[104];

    v1 = *(uint128_t *)(a2 + 112);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(v256_u *)local_258 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_258[32] = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    *(uint64_u *)&local_258[48] = 0;
    *(uint8_t *)&local_258[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)&g_14ab7716c;
    *(uint32_u *)&local_258[88] = 109;
    *(uint128_u *)&local_258[72] = 0;
    *(uint128_u *)&local_258[60] = 0;
    *(uint32_u *)&local_258[68] = 0x2000000;
    *(uint32_u *)&local_258[92] = 2;
    *(uint64_u *)&local_270[8] = 0;
    *(uint8_t *)&local_270[16] = 1;
    *(ptr_u *)local_270 = (void *)&g_14655d240;
    *(uint64_u *)&local_258[96] = v3;
    sub_145024b40(local_258, local_270);
    v4 = *(ptr_u *)&local_270[8];
    if (v4 == NULL) {
        v5 = 1;
        v6 = (struct s_14374ee60_36 *)sub_140967310();
        v7 = NULL;
    } else {
        v7 = (struct s_14374ee60_35 *)sub_144f93d60(v4->f0x24_32, v4->f0x28_64, 89);
        if (v7 == NULL) {
            v5 = 1;
            v6 = (struct s_14374ee60_36 *)sub_140967310();
            v7 = NULL;
        } else {
            v6 = (struct s_14374ee60_36 *)sub_142b0a870(v7->f0x48_64);
            v5 = 0;
        }
    }
    v8 = (struct s_14374ee60_37 *)sub_1409672d0(v6);
    sub_140967d10(a1, v8, v8->f0x10_32, v8->f0x8_32, v8->f0x0_32, v8->f0x1d_8, v8->f0x1c_8);
    sub_14506ff30(a1, v8, 0.0f);
    sub_145070000(a1, v8, 0.0f, 1.0f);
    sub_140019da0(v6->f0x29c_32, &local_278);
    if (v5 == 0) {
        sub_140019da0(v7->f0x44_32, &local_274);
        if (local_274 != 0) {
            sub_140019da0(v7->f0x44_32, &local_278);
        }
    }
    v9 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(local_278)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    a1->f0x134_64 = v9;
    a1->f0x13c_32 = (uint32_t)(v9 >> 64);
    sub_1450b6bd0(a1);
    a1->f0x154_64 = 0x3f800000;
    a1->f0x15c_32 = 0x3f0f8f90;
    sub_1450b6bd0(a1);
    a1->f0x140_32 = as_u32(a3);
    sub_1450b6bd0(a1);
    return;
}
