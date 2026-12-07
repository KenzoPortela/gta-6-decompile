#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14000d780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000cc40.h"
#include "americas/src/sub_story/game/script/script_14044a690.h"
#include "americas/src/sub_story/game/camera/camera_145280450.h"
#include "americas/src/sub_story/game/physics/physics_1455b8030.h"

int8_t sub_14000d780(struct s_14000d780_0 *a1, struct s_14000d780_1 *a2)
{
    int32_t v1, v6, v8, v13;
    struct s_14000d780_32 *v2, *v15;
    uint64_t v3, v4, v9, v14, v16;
    uint32_t v5, v10, v11, v22, v23;
    void *v7, *v12, *v18;
    uint128_t v17, v19, v20, v24, v25, v26, v27, v28;
    float v21;
    uint64_t local_48;

    local_48 = (uint64_t)a2;
    sub_14044a690(a2);
    v1 = a1->f0x4_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (void *)a1 + 16;
    v3 = (int64_t)v1 << 5;
    v4 = 0;
    do {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)((void *)a1 + v4 + 16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 3) != 0) {
            return 0;
        }
        v4 = v4 + 32;
    } while (v3 != v4);
    if (v1 <= 3) {
        return 0;
    }
    v5 = (uint32_t)sub_1455b8030(a1);
    if (v5 == -1) {
        return 0;
    }
    v6 = a2->f0x4_32;
    v7 = (void *)a2 + 16;
    v8 = v6 > 48 ? v6 : 48;
    v9 = (uint32_t)v6;
    v10 = v5;
    do {
        if ((uint32_t)v9 == (uint32_t)v8) {
            return 0;
        }
        v11 = v9 + 1;
        v12 = (void *)v2 + ((uint64_t)v10 << 5);
        *(uint8_t *)(v12 + 16) = 1;
        a2->f0x4_32 = v11;
        *(uint128_t *)(v7 + ((uint64_t)(uint32_t)v9 << 4)) = *(uint128_t *)v12;
        v13 = a1->f0x4_32;
        v10 = (int32_t)(v10 + 1) % v13;
        if (v13 < 1) goto continue_b20;
        v14 = 0;
        v15 = v2;
        do {
            if (v5 != v14 && v15->f0x10_8 != 0) goto continue_b19;
            v16 = v10;
            v17 = v15->f0x0_64;
            v18 = (void *)v2 + (v16 << 5);
            v19 = v_fsub32x4(v17, (uint128_t)*(uint64_u *)v12);
            v20 = v_fmul32x4(v_fsub32x4((uint128_t)*(uint64_u *)v18, v17), v_shuffle32x4(v19, v19, 1, 0, 6, 7));
            v21 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
            v22 = (uint32_t)!(v21 > 0.0f) + 1;
            v23 = f32_unordered(v21, 0.0f) ? v22 : (f32_lessgreater(v21, 0.0f) ? v22 : 0);
            if (v23 == 0) {
                v24 = *(uint128_t *)v12;
                v25 = v_fsub32x4(v24, *(uint128_u *)v15);
                v26 = v_fsub32x4(v24, *(uint128_u *)v18);
                v27 = v_fmul32x4(v25, v25);
                v28 = v_fmul32x4(v26, v26);
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)))) {
                    v16 = (uint32_t)v14;
                }
                v10 = v16;
            } else if (v23 == 2) {
                v10 = v14;
            }
        continue_b19:
            v14 = v14 + 1;
            v15 = (void *)v15 + 32;
        } while ((uint64_t)v13 != v14);
    continue_b20:
        v9 = v11;
    } while (v10 != v5);
    sub_145280450(a2);
    return 1;
}
