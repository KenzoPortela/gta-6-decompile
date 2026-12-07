#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145764420.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405de930.h"
#include "americas/src/sub_story/game/audio/audio_140669640.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/peds/peds_141c39210.h"
#include "americas/src/sub_story/game/scene/scene_143d32550.h"
#include "americas/src/sub_story/game/peds/peds_14471ec70.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"

void *sub_145764420(struct s_145764420_0 *a1, void *a2)
{
    int32_t v1;
    uint64_t v2, v3, v7, v8, v9, v10, v14, v15, v18;
    void *v4, *v5, *v6, *v12, *v16, *v19;
    float v11, v24, v30, v31;
    uint32_t v13, v17, v28;
    uint128_t v20, v21, v22, v23, v25, v26, v27;
    struct s_145764420_32 *v29;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a1->f0x2ec0_32;
    if (__builtin_expect(!!(v1 < 1), 0)) {
        v2 = 0;
    } else {
        v3 = *(uint64_u *)&g_14ab83ef0;
        v4 = *(ptr_u *)&g_14ab83ed0;
        v5 = *(ptr_u *)&g_14ab83ed8;
        v6 = (void *)a1 + 0x2cc0;
        local_f8 = (uint64_t)a1;
        local_f0 = v1;
        local_c0 = (uint64_t)a2;
        v7 = (int64_t)v1 << 5;
        local_c8 = (uint64_t)v6;
        local_d0 = v3;
        v8 = *(uint64_u *)&g_14ab83ee8;
        local_e0 = (uint64_t)v4;
        local_e8 = (uint64_t)v5;
        local_d8 = v8;
        v9 = 0;
        v2 = 0;
        v10 = 0;
        v11 = 100000000.0f;
        do {
            v12 = v6 + (v9 << 5);
            v13 = *(uint32_u *)v12;
            v14 = (uint64_t)v13 & 0x3fff;
            if (v14 == 0x3fff) goto continue_b21;
            if ((v13 & 0xc000) != 0) goto continue_b21;
            local_100 = v2;
            if (__builtin_expect(!!(local_d0 <= v14), 1)) {
                v2 = local_100;
            } else if (v13 >> 16 != *(uint16_u *)(local_d8 + (v14 << 1))) {
                v2 = local_100;
            } else {
                v15 = (uint64_t)((uint32_t)v14 >> 5) << 2;
                if ((*(uint32_u *)(v5 + v15) >> (v13 & 0x1f)) & 1) {
                    if (v4 == NULL) {
                        v2 = local_100;
                    } else {
                        v2 = v14 * 592 + (uint64_t)v4;
                        if ((*(uint8_t *)(v2 + 292) & 1) == 0) {
                            v2 = local_100;
                        } else {
                            v16 = *(ptr_u *)(v12 + 16);
                            if (v16 == a2) break;
                            if (v16 != NULL) {
                                v2 = local_100;
                            } else {
                                v17 = (uint32_t)1 << ((uint8_t)v13 & 0x1f);
                                v18 = 0;
                                do {
                                    if (v10 == v18) goto continue_b13;
                                    v19 = *(ptr_u *)(local_f8 + v18 + 0x2cd0);
                                    if (((v19 == a2) | (v19 == NULL)) != 0) goto continue_b13;
                                    v20 = *(uint128_t *)(v2 + 32);
                                    v21 = v_fsub32x4(v20, v20);
                                    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                                    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                                    if (1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)))) {
                                        v2 = local_100;
                                        goto continue_b21;
                                    }
                                continue_b13:
                                    v18 = v18 + 32;
                                } while (v7 != v18);
                                if (a2 == NULL) {
                                    v24 = 0.0f;
                                } else {
                                    local_b8 = *(uint128_t *)(a2 + 112);
                                    sub_144dc3790(&local_b8, &local_a8);
                                    v25 = v_fsub32x4(local_a8, *(uint128_u *)(v2 + 32));
                                    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                                    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                                    v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
                                }
                                v28 = *(uint32_u *)(v2 + 144);
                                v29 = (struct s_145764420_32 *)sub_144de7c70(v28);
                                if (v29 == NULL) {
                                    v30 = 1.0f;
                                } else if (v29->f0x30_8 == 3) {
                                    v30 = 0.02f;
                                } else {
                                    v30 = *(float_u *)(g_1461694e8 + ((uint64_t)(*(uint8_t *)(sub_144de7c70(v28) + 48) == 2) << 2));
                                }
                                v31 = v24 * v30;
                                v5 = (void *)local_e8;
                                if (!(v11 > v31)) {
                                    v2 = local_100;
                                } else {
                                    v2 = (*(uint32_u *)(v5 + v15) & v17) == 0 ? 0 : v2;
                                    v11 = v31;
                                }
                            }
                        }
                    }
                } else {
                    v2 = local_100;
                }
            }
        continue_b21:
            v9 = v9 + 1;
            v6 = (void *)local_c8;
            v4 = (void *)local_e0;
            a2 = (void *)local_c0;
            v10 = v10 + 32;
        } while (v9 != local_f0);
    }
    return (void *)v2;
}
