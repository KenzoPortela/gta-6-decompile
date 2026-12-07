#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144be15b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1404b6960.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/renderer/renderer_140b79aa0.h"
#include "americas/src/sub_story/game/vfx/vfx_140ecb270.h"
#include "americas/src/sub_story/game/vfx/vfx_14152d830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac9120.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

void sub_144be15b0(struct s_144be15b0_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint8_t a5, uint32_t a6)
{
    uint128_t xmm1;
    uint128_t v1, v10;
    uint8_t v2;
    struct s_140b79f20_1 *v3;
    int32_t v4;
    uint64_t v5, v6, v7, v8, v9;
    uint64_t local_5c0;
    uint128_t local_5b8;
    uint8_t local_5a8[16];
    uint8_t local_598[48];
    uint8_t local_568[16];

    if (a1 == NULL) {
        return;
    }
    v1 = *(uint128_t *)a4;
    v2 = a5;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        *(uint64_u *)local_568 = v1;
        *(uint64_u *)&local_568[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 == 0) {
            v3 = NULL;
        } else {
            v3 = (struct s_140b79f20_1 *)sub_1407ba630(local_568);
            xmm1 = __clobbered_xmm1;
            a2 = (uint32_t)a2;
        }
    }
    sub_142b836f0(a1, v3, insert128(xmm1, as_u32((float)(int32_t)a2), 0, 32), 0, a3, v2);
    if ((uint8_t)sub_144e3fa30(a1->f0x9c_32) == 0) {
        return;
    }
    v4 = a6;
    if (a3 == -1) {
        v5 = 0;
        v6 = 0xffff00000000;
        v7 = 0xffff000000000000;
    } else {
        sub_14016a100(local_568, a1, a3);
        v8 = *(uint64_u *)local_568;
        v5 = (uint32_t)v8;
        v6 = v8 & 0xffff00000000;
        v7 = v8 & 0xffff000000000000;
    }
    *(uint32_u *)&local_598[24] = 0;
    *(uint32_u *)&local_598[28] = v4 > -1 ? v4 : 1285486694;
    sub_1450e1440(&local_598[32], 0);
    sub_140ecb270(local_568);
    local_5c0 = 0;
    v9 = v5 | v6 | v7;
    local_5b8 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_5b8, local_5a8);
    v10 = *(uint128_u *)&local_598[24];
    *(uint64_u *)&local_598[16] = *(uint64_u *)&local_598[40];
    *(uint128_t *)local_598 = v10;
    sub_14152d830(local_568, v3, a1, local_598, 0x3dcccccd, local_5a8, 0, &local_5c0, 0, v9, 0, 0);
    sub_141ac9120(local_568, 0, 0);
    sub_1404b6960(local_568);
    return;
}
