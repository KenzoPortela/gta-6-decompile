#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142866920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_1406ca280.h"
#include "americas/src/sub_story/game/scene/scene_1406f68f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407b7000.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/network/network_1412c54d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

uint64_t sub_142866920(void)
{
    void *v1, *v6, *v8;
    struct s_142866920_32 *v2;
    uint64_t v3, v4, v5;
    uint16_t v7;
    struct s_142866920_33 *v9;
    struct s_1412c54d0_0 *v10;
    uint128_t v11, v12, v13, v14, v20, v21;
    float v15, v16, v22, v23;
    struct s_142866920_34 *v17;
    uint32_t v18;
    struct s_144e40a00_0 *v19;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = *(ptr_u *)&g_14a4b9c50;
    v2 = (struct s_142866920_32 *)sub_1407b7000(0x9060820d);
    if (v2->f0x4_32 == 0) {
        return 0;
    }
    v3 = 410;
    v4 = 0;
    for (;;) {
        v5 = v2->f0x8_64 + v3;
        v6 = (void *)(v5 - 6);
        v7 = *(uint16_u *)v6;
        v8 = v1 + 261;
        if (v7 != (uint16_t)*(uint8_t *)v8 && v7 != (uint16_t)*(uint8_t *)(v1 + 262)) goto continue_b16;
        v9 = (struct s_142866920_33 *)sub_140e93e80(*(uint64_u *)(v5 - 274), *(uint8_t *)v5);
        if (v9 == NULL) goto continue_b16;
        if ((uint8_t)(v9->f0xfa_8 - 12) > 2) goto continue_b16;
        v10 = (struct s_1412c54d0_0 *)sub_1412c54d0(v9);
        if (v10 == NULL) goto continue_b16;
        local_c8 = *(uint128_t *)((void *)v10 + 112);
        sub_144dc3790(&local_c8, &local_d8);
        v11 = v_fsub32x4(local_d8, *(uint128_u *)(v1 + 224));
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = as_f32(rsqrtss((uint32_t)v14));
        v16 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v14)), 0, 32) & insert128(v14, as_u32(f32_fma(f32_fma(-0.5f, v15 * v15 * as_f32((uint32_t)v14), 0.5f), v15, v15) * as_f32((uint32_t)v14)), 0, 32)));
        if (v16 > 16.0f) goto continue_b16;
        if (v16 > 6.0f) {
            return ((uint64_t)(v4 == 0) << 2) + 1;
        }
        if (v16 > 2.0f) {
            return ((uint64_t)(v4 == 0) << 2) + 2;
        }
        v17 = (struct s_142866920_34 *)sub_1406ca280(v9);
        if (v17 == NULL) {
            return 0;
        }
        v18 = v17->f0x240_32;
        if (*(uint16_u *)v6 != (uint16_t)*(uint8_t *)v8) {
            if (v18 != 0) goto continue_b16;
        } else {
            if (v18 > 5) goto continue_b16;
            switch ((uint64_t)v18) {
            case 0: case 3: case 5:
                break;
            case 1: case 2:
                goto continue_b16;
            case 4:
                return ((uint64_t)(v4 == 0) << 2) + 4;
            default:
                __unreachable();
            }
        }
        v19 = (struct s_144e40a00_0 *)sub_1450bb780(v9->f0x9c_32);
        if (v19 == NULL) goto continue_b16;
        sub_144e40a00(v19, &local_d8);
        v20 = local_d8;
        v21 = v_fmul32x4(v20, v20);
        v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
        v23 = as_f32(rsqrtss(as_u32(v22)));
        if (1.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v22), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v23 * v23 * v22, -0.5f, 0.5f), v23, v23) * v22), 0, 32)))) break;
        return ((uint64_t)(v4 == 0) << 2) + 3;
    continue_b16:
        v4 = v4 + 1;
        if (v4 >= v2->f0x4_32) {
            return 0;
        }
        v3 = v3 + 448;
    }
    return ((uint64_t)(v4 == 0) << 2) + 4;
}
