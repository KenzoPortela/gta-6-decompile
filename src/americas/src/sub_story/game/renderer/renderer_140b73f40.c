#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b73f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/task/ai_140b74120.h"
#include "americas/src/sub_story/game/task/ai_143c5a1e0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_14523a4c0.h"

int32_t sub_140b73f40(struct s_140b73f40_0 *a1)
{
    uint32_t v1, v2, v6, v7, v17, v18, v20;
    uint8_t v3, v10;
    struct s_140b73f40_32 *v4;
    void *v5, *v8;
    uint64_t v9;
    uint128_t v11, v12, v13, v14, v15, v16;
    struct s_140b73f40_35 *v19;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = a1->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v2) != 0) {
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) != 0) {
                return 3;
            }
        }
        v3 = a1->f0x30_8;
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
        v5 = *(ptr_u *)(g_14ab75fb0 + ((uint32_t)v3 << 4));
        v6 = (uint32_t)(((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32) << 2;
        v7 = (uint32_t)1 << ((uint8_t)v6 & 0x1f);
        v8 = *(ptr_u *)&g_14ab56e38;
        v9 = v6 >> 5;
        if (v8 == NULL) {
            v10 = 0;
        } else {
            v11 = *(uint128_t *)(v8 + 112);
            v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v13 = *(uint128_t *)((void *)a1 + 112);
            v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v15 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v12, v12, 1, 3), v11), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v14, v14, 1, 3), v_fneg32x4(v13)));
            v16 = v_fmul32x4(v15, v15);
            v10 = 100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
        }
        v17 = v7 & *(uint32_u *)(v5 + (v9 << 2));
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) != 0) {
            return (uint32_t)((v17 != 0) | v10) + 1;
        }
        if ((uint8_t)sub_140b74700(v2) != 0) {
            return 2 - (uint32_t)(v17 == 0);
        }
        if ((uint8_t)sub_14523a4d0(a1) != 0) {
            return 2;
        }
        if ((uint8_t)sub_144ed25d0(v2) == 0) {
            return 1;
        }
        if ((uint8_t)sub_143c5a250(a1) != 0) {
            return 3;
        }
        v18 = *(uint32_u *)(sub_144f03110(v2) + 80);
        if (v18 != 0x1ffff) {
            v19 = *(ptr_u *)&g_14abb6918;
            v20 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)(v18 & 0x1ffff) << 2));
            if ((~v20 & v19->f0x30_32) == 0 && (v20 & 0x7fe0000) == (v18 & 0xfffe0000) && v19->f0x0_64 != 0) {
                return 2;
            }
        }
        v1 = (uint32_t)((v17 != 0) | v10) + 1;
    }
    return v1;
}
