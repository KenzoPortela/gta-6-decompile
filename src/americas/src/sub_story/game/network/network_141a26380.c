#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a26380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/peds/peds_14053f600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/stats/stats_1413c6c50.h"
#include "americas/src/sub_story/game/peds/peds_1414498a0.h"
#include "americas/src/sub_story/game/network/network_141a26300.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/network/network_1452c8410.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f6e20.h"

void sub_141a26380(struct s_141a26380_0 *a1, uint8_t a2)
{
    struct s_141a26380_32 *v1;
    uint64_t v2, v3, v4, v7, v8, v9, v10, v17;
    struct s_141a26380_33 *v5, *v11, *v14;
    uint32_t v6, v12;
    uint8_t v13;
    struct s_141a26380_34 *v15;
    float v16, v18;
    struct s_141a26380_37 *v19;
    uint8_t local_88[24];
    uint8_t local_68[48];

    v1 = (struct s_141a26380_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x0_64;
    v3 = a1->f0x8_64;
    v4 = a1->f0x28_64;
    v5 = (struct s_141a26380_33 *)a1->f0x20_64;
    *(uint128_t *)local_68 = 0;
    *(uint32_u *)&local_68[16] = 0;
    *(uint128_u *)&local_68[24] = 0;
    *(uint64_u *)&local_68[40] = 0;
    sub_1452f6e20(local_68, v2, v5, v4, v3);
    v6 = *(uint32_u *)sub_140252dd0(&g_149e48c28, local_68);
    sub_14053f600(a1->f0x20_64, local_68);
    sub_14018fb70(local_68, local_88, *(uint64_u *)sub_145105480(a1), v6);
    if (*(uint64_u *)&local_88[8] == 0 || *(uint64_u *)&local_88[16] == 0) {
        return;
    }
    if ((uint8_t)sub_1452c8410(local_88) != 0) {
        return;
    }
    v7 = sub_1406d62e0(local_88);
    if ((uint16_t)v7 == 0xffff) {
        return;
    }
    v8 = a1->f0x8_64;
    v9 = a1->f0x0_64;
    v10 = a1->f0x28_64;
    v11 = (struct s_141a26380_33 *)a1->f0x20_64;
    *(uint128_t *)local_68 = 0;
    *(uint32_u *)&local_68[16] = 0;
    *(uint128_u *)&local_68[24] = 0;
    *(uint64_u *)&local_68[40] = 0;
    sub_1452f6e20(local_68, v9, v11, v10, v8);
    v12 = *(uint32_u *)sub_140252dd0(&g_149e48c30, local_68);
    if (v12 == 0) {
        v13 = 0;
    } else {
        v14 = (struct s_141a26380_33 *)a1->f0x20_64;
        v15 = (struct s_141a26380_34 *)sub_1414498f0(v14->f0x14c_32, v14->f0x150_64, v12);
        if (v15 == NULL) {
            v13 = 0;
        } else {
            v16 = v15->f0x10_f32;
            v17 = v15->f0x8_64;
            if (v17 == 0) {
                v17 = *(uint64_u *)(v15->f0x0_64 + 16) + 8;
            }
            v18 = v16 / *(float_u *)v17;
            v13 = (uint32_t)(v_fcmp_olt32x4((uint128_t)as_u32(v18), 0) | v_fcmp_ugt32x4(0x3f800000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v18)), 0, 32)));
        }
    }
    v19 = *(ptr_u *)(sub_144e25990(v1->f0x9c_32) + 24);
    if (((~a2 | v13) & 1) == 0) {
        sub_1413c7190(v19->f0x1c4_32, v19->f0x1c8_64, (uint16_t)v7);
    } else {
        sub_1405d44b0(v19, (uint16_t)v7);
    }
    return;
}
