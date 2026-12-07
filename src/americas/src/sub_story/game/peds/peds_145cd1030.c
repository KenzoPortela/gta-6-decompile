#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145cd1030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0170.h"
#include "americas/src/sub_story/game/peds/peds_1420251c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14285bae0.h"
#include "americas/src/sub_story/game/peds/peds_14399c030.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/control/control_145283050.h"

int8_t sub_145cd1030(void *a1, void *a2, void *a3)
{
    struct s_145cd1030_32 *v1;
    struct s_145cd1030_33 *v2;
    struct s_145cd1030_34 *v3;
    uint32_t v4, v5;
    uint128_t v6, v7, v12;
    float v8, v9, v13;
    struct s_145cd1030_35 *v10, *v11;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[33];
    uint8_t local_40[32];

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145cd1030_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_145cd1030_34 *)v2->f0x1080_64;
    if (v3 == NULL) {
        return 0;
    }
    if (sub_140bc0170(v3->f0xf8_32) != (uint64_t)a1) {
        return 0;
    }
    *(uint32_u *)a3 = 0;
    local_88 = *(uint128_t *)(a2 + 112);
    sub_144dc3790(&local_88, &local_a8);
    v4 = v1->f0x9c_32;
    if ((uint8_t)sub_145283050(v4, 0, 0, 1) != 0) {
        v5 = v4;
    } else {
        local_98 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_98, local_78);
        v6 = v_fsub32x4(*(uint128_t *)local_78, local_a8);
        v7 = v_fmul32x4(v6, v6);
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        v9 = as_f32(rsqrtss(as_u32(v8)));
        *(uint32_u *)a3 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32);
        v5 = v1->f0x9c_32;
    }
    v10 = (struct s_145cd1030_35 *)sub_145226dc0(v5);
    if (v10 != NULL) {
        v11 = (struct s_145cd1030_35 *)sub_1439a6a70(v10->f0x680_32);
        if ((uint32_t)(uint64_t)v11 == 0) {
            v10 = v11;
        } else {
            v12 = local_a8;
            *(ptr_u *)local_40 = local_78;
            *(ptr_u *)&local_40[8] = (void *)sub_14285bf70;
            *(ptr_u *)&local_40[16] = (void *)sub_1405591b0;
            *(ptr_u *)local_78 = a3;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            *(uint128_t *)&local_78[16] = v12;
            *(uint8_t *)&local_78[32] = 1;
            ((void (*)(FD_ANYARGS))sub_14399c030)(v10, local_40,   &v10);
        }
    }
    v13 = *(float_u *)a3;
    return !(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v13) ^ u128(0x8000000080000000, 0x8000000080000000))), v13));
}
