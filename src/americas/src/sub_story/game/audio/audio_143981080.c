#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143981080.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/audio/audio_14515d890.h"
#include "americas/src/sub_story/game/network/network_14522f540.h"

float sub_143981080(struct s_143981080_0 *a1, uint128_t a2, uint128_t a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v25, v26;
    struct s_143981080_32 *v2;
    void *v9, *v13;
    uint128_t v10, v14, v21, v22;
    struct s_143981080_34 *v19;
    uint8_t v20;
    float v23, v24;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x9c_32;
    v2 = (struct s_143981080_32 *)sub_144fe37f0(v1);
    if (v2 == NULL) {
        return 0.0f;
    }
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        return 0.0f;
    }
    v4 = v3 - 1;
    v5 = *(uint32_u *)(*(uint64_u *)&g_146c481c0 + 104);
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (void *)v2->f0x38_64;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & v4;
        v13 = v9 + (uint64_t)v12 * 144;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v13 + ((uint64_t)v17 << 3) + 16) != v5) goto continue_143981155;
                v18 = (v12 << 4) | v17;
                if (v18 == -1) {
                    return 0.0f;
                }
                v19 = *(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(v9 + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3));
                if (v19 == NULL) {
                    return 0.0f;
                }
                v20 = a1->f0x30_8;
                if ((uint8_t)sub_144dd12a0(v20, v1, &local_8c) == 0) {
                    v21 = 0;
                } else {
                    v21 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v20 << 3)) + 8) + ((uint64_t)local_8c << 4));
                }
                v22 = *(uint128_t *)((void *)a1 + 80);
                v23 = f32_fma(as_f32((uint32_t)sub_14515d890(a2, a3)), 0.01f, 1.0f);
                v24 = v23 * v19->f0x20_f32;
                local_88 = v22;
                local_78 = v21;
                v25 = as_u32(f32_fma(f32_sqrt(v23), v23 * v23, -1.0f) * as_f32((uint32_t)sub_14522f5f0(&local_78, &local_88, v24, v23, 0)));
                return as_f32(v25);
            continue_143981155:
                v26 = (v16 - 1) & v16;
                v16 = v26;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
            v25 = 0;
            break;
        }
        v11 = v12 + 1;
    }
    return as_f32(v25);
}
