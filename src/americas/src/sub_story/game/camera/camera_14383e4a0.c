#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14383e4a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14195eee0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

int8_t sub_14383e4a0(struct s_14383e4a0_0 *a1, struct s_14195eee0_0 *a2, void *a3, void *a4)
{
    uint32_t v1, v4, v5, v7, v10;
    struct s_14383e4a0_32 *v2;
    struct s_14383e4a0_33 *v3;
    uint128_t v6, v9;
    uint8_t v8, v11;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14383e4a0_32 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        return 0;
    }
    local_78 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_78, local_c8);
    v3 = (struct s_14383e4a0_33 *)sub_144e63cf0(a1->f0x20_64, v1);
    if (v3 != NULL) {
        *(float_u *)&local_c8[8] = *(float_u *)&local_c8[8] - v3->f0x28_f32;
    }
    v4 = v2->f0x5f4_32;
    if ((uint8_t)sub_14092e5d0(a2, v4) != 0) {
        v5 = v4;
    } else {
        v5 = v2->f0x5f0_32;
    }
    v6 = *(uint128_t *)((void *)v2 + 2096);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) == 0) {
        v6 = *(uint128_t *)local_c8;
    }
    local_58 = v6;
    if (sub_14195eee0(a2, &local_58, v5, 10, &local_a8, &local_88, 1) != 0) {
        v7 = movemask32x4(v_fcmp_oeq32x4(0, local_a8));
        v8 = ~(uint8_t)v7;
        if ((v8 & 7) != 0) {
            *(uint128_t *)a3 = local_a8;
            v9 = local_88;
            *(uint128_t *)a4 = v9;
            return 1;
        }
    }
    local_68 = v6;
    if (sub_14195eee0(a2, &local_68, v5, 9, &local_b8, &local_98, 1) != 0) {
        v10 = movemask32x4(v_fcmp_oeq32x4(0, local_b8));
        v11 = ~(uint8_t)v10;
        if ((v11 & 7) != 0) {
            *(uint128_t *)a3 = local_b8;
            v9 = local_98;
            *(uint128_t *)a4 = v9;
            return 1;
        }
    }
    return 0;
}
