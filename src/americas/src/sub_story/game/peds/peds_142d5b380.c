#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d5b380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/renderer/renderer_141774140.h"
#include "americas/src/sub_story/game/renderer/renderer_141774370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1452e9040.h"

void sub_142d5b380(struct s_141774370_0 *a1, struct s_142d5b380_1 *a2, struct s_142d5b380_2 *a3, uint128_t a4)
{
    struct s_144e40a00_0 *v1;
    uint128_t v2, v3, v4, v5, v6;
    uint8_t v7;
    struct s_142d5b380_32 *v8;
    uint32_t v9;
    uint64_t v10;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint8_t local_228[228];
    uint8_t local_108[20];

    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c320a8) == 0) {
        return;
    }
    v1 = (struct s_144e40a00_0 *)sub_1450bb780(a3->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_144e40a00(v1, local_228);
        v2 = *(uint128_t *)local_228;
    }
    local_248 = *(uint128_t *)((void *)a3 + 112);
    sub_144dc3790(&local_248, local_228);
    v3 = v_fadd32x4(v2, *(uint128_u *)local_228);
    local_258 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_258, &local_238);
    v4 = v_fsub32x4(v3, local_238);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)a4) * as_f32((uint32_t)a4) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))))) {
        return;
    }
    sub_1407d1e30(local_228);
    v7 = a2->f0x30_8;
    v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3));
    v9 = (uint32_t)(((uint64_t)a2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_228[56] = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_228[140] = 1;
    *(uint32_u *)&local_108[16] = 0x48ebe548;
    if ((uint8_t)sub_141774370(a1, local_228, 0) != 0) {
        sub_141774140(&g_147c320a8, *(uint32_u *)&g_14a94b210, *(uint32_u *)&g_14a94af34);
    }
    sub_1403c9020(local_108);
    if (*(uint16_u *)&local_228[226] != 0) {
        v10 = *(uint64_u *)&local_228[216];
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    return;
}
