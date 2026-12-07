#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fde7d0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"

float sub_141fde7d0(uint32_t a1, uint128_t a2, uint128_t a3)
{
    struct s_141fde7d0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v24, v25;
    void *v8, *v12;
    uint128_t v9, v13, v23;
    struct s_141fde7d0_34 *v18;
    float v19, v20, v21, v22;

    v1 = (struct s_141fde7d0_32 *)sub_144fe37f0(a1);
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        return 0.0f;
    }
    v3 = v2 - 1;
    v4 = *(uint32_u *)(*(uint64_u *)&g_146dc9d98 + 104);
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)v1->f0x38_64;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & v3;
        v12 = v8 + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != v4) goto continue_141fde87b;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    return 0.0f;
                }
                v18 = *(ptr_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(v8 + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3));
                if (v18 == NULL) {
                    return 0.0f;
                }
                v19 = v18->f0xec_f32;
                v20 = as_f32((uint32_t)a3 ^ 0x80000000);
                v21 = f32_max_x86(f32_sqrt(1.0f / v19), as_f32((uint32_t)a2));
                v22 = as_f32((uint32_t)a2) * as_f32((uint32_t)a2) / (v21 * v21 * (as_f32((uint32_t)v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < v20), 0, 32), u128(0xc11ccccdc11ccccd, 0xc11ccccdc11ccccd), ~insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) == v20), 0, 32) & 0x411ccccd)) * f32_max_x86(f32_max_x86(v20, as_f32((uint32_t)a3)), 0.5f) * v19));
                v23 = asinf(v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v22 < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v22)), 0, 32)));
                return as_f32((uint32_t)v23) * 57.295776f;
            continue_141fde87b:
                v24 = (v15 - 1) & v15;
                v15 = v24;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
            v25 = 0;
            break;
        }
        v10 = v11 + 1;
    }
    return as_f32(v25);
}
