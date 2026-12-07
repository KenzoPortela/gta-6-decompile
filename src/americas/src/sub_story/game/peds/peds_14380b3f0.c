#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14380b3f0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/frontend/frontend_140b87b70.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int8_t sub_14380b3f0(uint32_t a1)
{
    struct s_14380b3f0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v20, v24, v27, v28, v29, v30, v31,
        v33, v34, v37, v38, v39, v40, v41;
    void *v8, *v12, *v21, *v35;
    uint128_t v9, v13, v19, v22, v23, v32, v36;
    struct s_144e40a00_0 *v18;
    struct s_14380b3f0_35 *v25;
    float v26;
    uint128_t local_28;

    v1 = (struct s_14380b3f0_32 *)sub_144fe37f0(a1);
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = v2 - 1;
    v4 = *(uint32_u *)(*(uint64_u *)&g_146c48c18 + 104);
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
                if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != v4) goto continue_14380b486;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    return 0;
                }
                if (*(uint64_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(v8 + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3)) == 0) {
                    return 0;
                }
                v18 = (struct s_144e40a00_0 *)sub_1450bb780(a1);
                if (v18 == NULL) {
                    return 0;
                }
                sub_144e40a00(v18, &local_28);
                v19 = local_28;
                v20 = v1->f0x30_32;
                v21 = (void *)v1->f0x38_64;
                v22 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                if (v20 == 0) {
                    v24 = 0xffffffff;
                    v25 = *(ptr_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(v21 + (uint64_t)(v24 >> 4) * 144 + ((uint64_t)(v24 & 0xf) << 3) + 20) << 3));
                    v26 = v25->f0xb4_f32;
                    if (v26 * v26 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)))) {
                        return 1;
                    }
                    return 0;
                }
                v27 = v20 - 1;
                v28 = *(uint32_u *)(*(uint64_u *)&g_146c48c18 + 104);
                v29 = ((v28 >> 16) ^ v28) * 0x85ebca6b;
                v30 = ((v29 >> 13) ^ v29) * 0xc2b2ae35;
                v31 = (v30 >> 16) ^ v30;
                v32 = (uint8_t)v31 & 0x7f;
                v33 = v31 >> 7;
                for (;;) {
                    v34 = v33 & v27;
                    v35 = v21 + (uint64_t)v34 * 144;
                    v36 = *(uint128_t *)v35;
                    v37 = movemask8x16(v_eq8x16(v36, v_shuffle8x16(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v37 != 0) {
                        v38 = (uint16_t)v37;
                        do {
                            v39 = ctz32(v38);
                            if (*(uint32_u *)(v35 + ((uint64_t)v39 << 3) + 16) == v28) {
                                v24 = v39 | (v34 << 4);
                                v25 = *(ptr_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(v21 + (uint64_t)(v24 >> 4) * 144 + ((uint64_t)(v24 & 0xf) << 3) + 20) << 3));
                                v26 = v25->f0xb4_f32;
                                if (v26 * v26 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)))) {
                                    return 1;
                                }
                                return 0;
                            }
                            v40 = (v38 - 1) & v38;
                            v38 = v40;
                        } while (v38 != 0);
                    }
                    if (movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0)) != 0) {
                        v24 = 0xffffffff;
                        break;
                    }
                    v33 = v34 + 1;
                }
                v25 = *(ptr_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(v21 + (uint64_t)(v24 >> 4) * 144 + ((uint64_t)(v24 & 0xf) << 3) + 20) << 3));
                v26 = v25->f0xb4_f32;
                if (v26 * v26 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)))) {
                    return 1;
                }
                return 0;
            continue_14380b486:
                v41 = (v15 - 1) & v15;
                v15 = v41;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return 0;
}
