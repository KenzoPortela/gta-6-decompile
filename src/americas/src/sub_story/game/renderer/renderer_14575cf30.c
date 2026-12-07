#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14575cf30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/system/system_14077c810.h"
#include "americas/src/sub_story/game/audio/audio_1411595e0.h"
#include "americas/src/sub_story/game/task/ai_1414455f0.h"
#include "americas/src/sub_story/game/peds/peds_143c95f00.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/peds/peds_1456a5620.h"

int32_t sub_14575cf30(struct s_14575cf30_0 *a1, void *a2, void *a3, void *a4, uint8_t a5)
{
    uint128_t v1, v3, v7, v14;
    struct s_14575cf30_33 *v2;
    void *v4;
    struct s_144fb8210_0 *v5;
    uint32_t v6;
    struct s_14575cf30_32 *v8;
    struct s_14575cf30_34 *v9;
    uint64_t v10, v12;
    uint8_t v11;
    struct s_14575cf30_35 *v13;
    struct s_14575cf30_36 *v15;
    uint8_t local_b8[25];
    uint128_t local_98;
    uint128_t local_88;
    uint64_t local_78;

    v1 = *(uint128_t *)a2;
    v2 = (struct s_14575cf30_33 *)sub_141159e20(a1->f0xb8_64);
    if (v2 == NULL) {
        return 0;
    }
    sub_144fb81a0(sub_144ecfea0(v2), &local_78, 1);
    v3 = v_fmul32x4((uint128_t)local_78, (uint128_t)*(uint64_u *)a3);
    if (!(0.9f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))))) {
        return 0;
    }
    if ((uint8_t)sub_1456a5620(a1->f0xb0_64) == 0) {
        return 0;
    }
    v4 = (void *)v2 + 8144;
    if ((uint8_t)sub_141445f30(v4) != 0) {
        return 0;
    }
    if ((uint8_t)sub_145126de0(v4) != 0) {
        return 0;
    }
    v5 = (struct s_144fb8210_0 *)sub_144edcb10(v2);
    v6 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    sub_144fb81a0(v5, local_b8, 1);
    v7 = v_fmuladd32x4(u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), *(uint128_u *)local_b8, v1);
    if ((uint8_t)sub_144e2caf0((void *)v2 + 5296) != 0 && (v2->f0x170_32 & 0x800) == 0) {
        return v6;
    }
    v8 = (struct s_14575cf30_32 *)a1->f0xb8_64;
    v9 = (struct s_14575cf30_34 *)sub_144e63d10(v8->f0x9c_32);
    if (v9 == NULL) {
        v10 = 0;
    } else {
        v10 = sub_1450021b0(v9->f0x688_64);
    }
    v11 = a5;
    v12 = sub_1401f16c0(v8);
    v13 = (struct s_14575cf30_35 *)sub_144f3e9a0(*(uint32_u *)(a1->f0xb8_64 + 156), 0, 0xffffffff);
    if (v13 == NULL || (((uint8_t)v12 ^ 1) | !((v13->f0x500_32 >> 27) & 1)) != 0) {
        v14 = *(uint128_t *)a3;
        *(uint128_t *)local_b8 = 0;
        *(uint64_u *)&local_b8[16] = 0x3f00000000000000;
        *(uint8_t *)&local_b8[24] = 2;
        local_98 = v14;
        sub_1452444e0(local_b8, &local_98);
    } else {
        v15 = (struct s_14575cf30_36 *)sub_145033e90(v2);
        *(uint128_t *)local_b8 = *(uint128_t *)v15;
        *(uint64_u *)&local_b8[16] = v15->f0x10_64;
        *(uint8_t *)&local_b8[24] = v15->f0x18_8;
    }
    local_88 = v7;
    sub_143c95f00(v2, &local_88, local_b8, v11, a4, v10, 1);
    return v6;
}
