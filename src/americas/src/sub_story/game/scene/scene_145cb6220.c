#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145cb6220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/frontend/frontend_141d11c60.h"
#include "americas/src/sub_story/game/system/system_141e687c0.h"
#include "americas/src/sub_story/game/system/system_141e688c0.h"
#include "americas/src/sub_story/game/system/system_141e68c50.h"
#include "americas/src/sub_story/game/renderer/ImposterExtents.h"
#include "americas/src/sub_story/game/renderer/StudioShotExporter.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd400.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_1456b24d0.h"
#include "americas/src/sub_story/game/peds/peds_1456b24f0.h"
#include "americas/src/sub_story/game/peds/peds_1456b2690.h"
#include "americas/src/sub_story/game/vfx/vfx_145c26d90.h"
#include "americas/src/sub_story/game/vfx/vfx_145c26ed0.h"

void sub_145cb6220(void)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5;
    uint64_t v6;
    struct s_145cb6220_35 *v7;
    struct s_145cb6220_36 *v8;
    struct s_145cb6220_37 *v9;
    struct s_145cb6220_38 *v10;
    struct s_145cb6220_39 *v11;
    struct s_145cb6220_41 *v12;
    uint8_t local_1588[32];
    uint8_t local_1548[60];
    uint8_t local_1508[128];
    uint8_t local_1488[1096];
    uint8_t local_1040[16];
    uint8_t local_1030[4128];

    __chkstk();
    v1 = *(uint32_u *)&g_14766acd0;
    *(uint64_u *)&local_1030[4120] = 0;
    *(uint64_u *)&local_1040[4] = 0;
    *(uint32_u *)&local_1040[12] = 0;
    *(uint32_u *)local_1040 = v1;
    memcpy(local_1030, &g_147669808, 4096);
    memcpy(local_1488, &g_14766a890, 1088);
    *(v256_u *)local_1508 = *(v256_u *)&g_14766a810;
    *(v256_u *)&local_1508[32] = *(v256_u *)&g_14766a830;
    *(v256_u *)&local_1508[64] = *(v256_u *)&g_14766a850;
    *(v256_u *)&local_1508[96] = *(v256_u *)&g_14766a870;
    v2 = *(uint128_t *)&g_147669780;
    v3 = rcpps(v2);
    *(uint32_u *)&local_1030[4096] = v2;
    *(float_u *)&local_1030[4100] = f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v3, v2, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v3), as_f32((uint32_t)v3));
    v4 = *(uint128_t *)&g_147669790;
    v5 = rcpps(v4);
    *(uint32_u *)&local_1030[4104] = v4;
    v6 = *(uint64_u *)&g_14766ace4;
    *(float_u *)&local_1030[4108] = f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v5, v4, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v5), as_f32((uint32_t)v5));
    *(uint64_u *)&local_1030[4112] = v6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if ((uint16_t)(*(uint16_u *)&g_14766b25a - 1) < *(uint16_u *)&g_14a943ab8) {
        v7->f0x121a4_8 = 1;
        *(uint32_u *)local_1588 = 0xffffffff;
        *(uint16_u *)&local_1588[4] = 0xffff;
        sub_144dbce00(v7, 0, &g_14766b248, local_1588, 281);
    }
    v7->f0x121a4_8 = 1;
    *(uint32_u *)local_1588 = 1;
    *(ptr_u *)&local_1588[8] = local_1040;
    *(uint32_u *)local_1548 = 0;
    *(ptr_u *)&local_1548[8] = (void *)&g_14766b248;
    *(uint64_u *)&local_1588[16] = 4144;
    *(uint64_u *)&local_1548[16] = 0;
    *(uint128_u *)&local_1548[32] = 0;
    *(uint128_u *)&local_1548[44] = 0;
    *(uint64_u *)&local_1588[24] = 0;
    *(uint64_u *)&local_1548[24] = 0xffffffffffffffff;
    sub_1452dd400(v7, local_1548, local_1588);
    if ((uint16_t)(*(uint16_u *)&g_14766b25a - 1) < *(uint16_u *)&g_14a943ab8) {
        v7->f0x121a4_8 = 1;
        *(uint32_u *)local_1588 = 0xffffffff;
        *(uint16_u *)&local_1588[4] = 0xffff;
        sub_144dbce00(v7, 0, &g_14766b248, local_1588, 263);
    }
    v8 = *(ptr_u *)&g_14766b288;
    if (v8 != NULL) {
        if ((uint16_t)(v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v7->f0x121a4_8 = 1;
            *(uint32_u *)local_1588 = 0xffffffff;
            *(uint16_u *)&local_1588[4] = 0xffff;
            sub_144dbce00(v7, 0, v8, local_1588, 281);
            v8 = *(ptr_u *)&g_14766b288;
        }
    }
    v7->f0x121a4_8 = 1;
    *(uint32_u *)local_1588 = 1;
    *(ptr_u *)&local_1588[8] = local_1508;
    *(uint64_u *)&local_1588[16] = 128;
    *(uint32_u *)local_1548 = 0;
    *(ptr_u *)&local_1548[8] = v8;
    *(uint64_u *)&local_1548[16] = 0;
    *(uint64_u *)&local_1588[24] = 0;
    *(uint128_u *)&local_1548[32] = 0;
    *(uint128_u *)&local_1548[44] = 0;
    *(uint64_u *)&local_1548[24] = 0xffffffffffffffff;
    sub_1452dd400(v7, local_1548, local_1588);
    v9 = *(ptr_u *)&g_14766b288;
    if (v9 != NULL && (uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v7->f0x121a4_8 = 1;
        *(uint32_u *)local_1588 = 0xffffffff;
        *(uint16_u *)&local_1588[4] = 0xffff;
        sub_144dbce00(v7, 0, v9, local_1588, 259);
    }
    v10 = *(ptr_u *)&g_14766b290;
    if (v10 != NULL) {
        if ((uint16_t)(v10->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v7->f0x121a4_8 = 1;
            *(uint32_u *)local_1588 = 0xffffffff;
            *(uint16_u *)&local_1588[4] = 0xffff;
            sub_144dbce00(v7, 0, v10, local_1588, 281);
            v10 = *(ptr_u *)&g_14766b290;
        }
    }
    v7->f0x121a4_8 = 1;
    *(uint32_u *)local_1588 = 1;
    *(ptr_u *)&local_1588[8] = local_1488;
    *(uint64_u *)&local_1588[16] = 1088;
    *(uint32_u *)local_1548 = 0;
    *(ptr_u *)&local_1548[8] = v10;
    *(uint64_u *)&local_1548[16] = 0;
    *(uint64_u *)&local_1588[24] = 0;
    *(uint128_u *)&local_1548[32] = 0;
    *(uint128_u *)&local_1548[44] = 0;
    *(uint64_u *)&local_1548[24] = 0xffffffffffffffff;
    sub_1452dd400(v7, local_1548, local_1588);
    v11 = *(ptr_u *)&g_14766b290;
    if (v11 != NULL && (uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v7->f0x121a4_8 = 1;
        *(uint32_u *)local_1588 = 0xffffffff;
        *(uint16_u *)&local_1588[4] = 0xffff;
        sub_144dbce00(v7, 0, v11, local_1588, 259);
    }
    v12 = *(ptr_u *)(*(uint64_u *)&g_14766b1f0 + 8);
    sub_140ffd5a0(*(uint64_u *)&g_14766b238, f32_to_i64_trunc(*(float_u *)&g_147669780), v12->f0x38_16, v12->f0x3a_16);
    return;
}
