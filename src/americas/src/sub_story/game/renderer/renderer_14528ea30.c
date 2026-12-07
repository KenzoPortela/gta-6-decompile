#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ea30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_14013b300.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"

float sub_14528ea30(uint32_t a1, uint8_t a2)
{
    struct s_14528ea30_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v9, v12, v13, v16, v17, v18, v19, v21, v24, v25, v26, v27, v28, v33,
        v34;
    void *v8, *v14, *v20, *v22;
    uint128_t v10, v11, v15, v23;
    float v29, v31, v32;
    struct s_14528ea30_35 *v30;

    v1 = (struct s_14528ea30_32 *)sub_144fe37f0(a1);
    if (v1 == NULL) {
        return 0.0f;
    }
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        return 0.0f;
    }
    v3 = v2 - 1;
    v4 = *(uint32_u *)(*(uint64_u *)&g_146cd95c0 + 104);
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)v1->f0x38_64;
    v9 = v7 >> 7;
    v10 = (uint8_t)v7 & 0x7f;
    v11 = v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v12 = v9;
    for (;;) {
        v13 = v12 & v3;
        v14 = v8 + (uint64_t)v13 * 144;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v11));
        if (v16 != 0) {
            v17 = (uint16_t)v16;
            do {
                v18 = ctz32(v17);
                if (*(uint32_u *)(v14 + ((uint64_t)v18 << 3) + 16) != v4) goto continue_14528eae1;
                v19 = (v13 << 4) | v18;
                if (v19 == -1) {
                    return 0.0f;
                }
                v20 = (void *)v1->f0x28_64;
                if (*(uint64_u *)(v20 + ((uint64_t)*(uint32_u *)(v8 + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20) << 3)) == 0) {
                    return 0.0f;
                }
                for (;;) {
                    v21 = v9 & v3;
                    v22 = v8 + (uint64_t)v21 * 144;
                    v23 = *(uint128_t *)v22;
                    v24 = movemask8x16(v_eq8x16(v23, v11));
                    if (v24 != 0) {
                        v25 = (uint16_t)v24;
                        do {
                            v26 = ctz32(v25);
                            if (*(uint32_u *)(v22 + ((uint64_t)v26 << 3) + 16) == v4) {
                                v27 = v26 | (v21 << 4);
                                goto break_b18;
                            }
                            v28 = (v25 - 1) & v25;
                            v25 = v28;
                        } while (v25 != 0);
                    }
                    if (__builtin_expect(!!(movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0), 1)) {
                        v27 = 0xffffffff;
                        break;
                    }
                    v9 = v21 + 1;
                }
            break_b18:
                v29 = *(float_u *)(*(uint64_u *)(v20 + ((uint64_t)*(uint32_u *)(v8 + (uint64_t)(v27 >> 4) * 144 + ((uint64_t)(v27 & 0xf) << 3) + 20) << 3)) + 84);
                if (__builtin_expect(!!(a2 == 0), 1)) {
                    return v29;
                }
                v30 = (struct s_14528ea30_35 *)sub_145048680(a1);
                if (v30 == NULL) {
                    v31 = 0.0f;
                } else {
                    v31 = v30->f0x50_f32;
                }
                v32 = f32_max_x86(as_f32(as_u32(v31) ^ 0x80000000), v31) * 1.9098593f;
                return f32_fma(-as_f32((uint32_t)~(int32_t)-(int32_t)(v32 < 0.0f) & as_u32(f32_min_x86(1.0f, v32))), v29, v29);
            continue_14528eae1:
                v33 = (v17 - 1) & v17;
                v17 = v33;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
            v34 = 0;
            break;
        }
        v12 = v13 + 1;
    }
    return as_f32(v34);
}
