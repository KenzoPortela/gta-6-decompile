#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d75d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/stats/stats_14013d190.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452ff150.h"

void *class_146376da0::sub_1452d75d0(struct s_1400682f0_33 *a2, struct class_146661740 *a3)
{
    uint64_t v1, v18, v19, v20;
    float v2, v4;
    uint128_t v3, v7, v8, v9;
    uint32_t v5, v15, v22;
    void *v6, *v17, *v21;
    int32_t v10, v12;
    bool v11;
    struct s_1452d75d0_32 *v13;
    struct s_1452d75d0_33 *v14;
    uint16_t v16;
    uint128_t local_38;

    v1 = *(uint64_u *)(a3->f0x0_64 + 8);
    if (__builtin_expect(!!(v1 != (uint64_t)sub_1452ff150), 0)) {
        if (((uint32_t (*)(FD_ANYARGS))((fn_t)v1))(a3, sub_1452ff150)   != 2) {
            if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(a3, 1))(a3)   != 1), 1)) {
                return NULL;
            }
            v2 = this->f0x40_f32;
            VCALL(a3, 4)(a3, &local_38);
            if (a2->f0x10_16 == 0) {
                return NULL;
            }
            v4 = v2 * v2;
            v3 = local_38;
            v5 = 0;
            for (;;) {
                v6 = (void *)(a2->f0x8_64 + ((uint64_t)v5 << 6) + 16);
                v7 = v_fsub32x4(*(uint128_t *)v6, v3);
                v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                if (v4 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) break;
                v10 = v5 + 1;
                v11 = v10 >= a2->f0x10_16;
                v12 = v11 ? 0 : v10;
                a2 = v11 ? NULL : a2;
                if (((v12 == 0) & (a2 == NULL)) != 0) {
                    return NULL;
                }
                v5 = v12;
            }
            return v6;
        }
    }
    v13 = (struct s_1452d75d0_32 *)a3->f0x110_64;
    if (v13 == NULL) {
        return NULL;
    }
    v14 = (struct s_1452d75d0_33 *)sub_144dd0bd0(v13->f0x10_32);
    if (v14 == NULL) {
        v15 = 0x1ffff;
    } else {
        v15 = v14->f0x9c_32;
    }
    v16 = a2->f0x10_16;
    if (v16 == 0) {
        return NULL;
    }
    v17 = (void *)a2->f0x8_64;
    v18 = v16;
    v19 = (uint64_t)v17;
    do {
        v20 = v18 >> 1;
        v21 = (void *)(v19 + (v20 << 6));
        v22 = *(uint32_u *)v21;
        v18 = v22 >= v15 ? v20 : ~v20 + v18;
        v19 = v22 < v15 ? (uint64_t)v21 + 64 : v19;
    } while ((int64_t)v18 > 0);
    if (__builtin_expect(!!(v19 == (uint64_t)v17 + ((uint32_t)v16 << 6) || *(uint32_u *)v19 != v15), 1)) {
        return NULL;
    }
    return (void *)(v19 + 16);
}
