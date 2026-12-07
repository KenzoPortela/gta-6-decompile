#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418d5410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1401e7170.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"

int32_t class_14660cd70::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1418d5450_0 *v1;

    v1 = (struct s_1418d5450_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1418d5450(v1, this->f0x14_32);
}

int8_t sub_1418d5450(struct s_1418d5450_0 *a1, float a2)
{
    struct s_145454950_0 *v1;
    void *v2, *v3, *v10, *v12, *v26;
    float v4;
    uint32_t v5, v8, v9, v17, v20, v21, v24, v25;
    uint64_t v6, v16, v18, v22;
    struct s_1418d5450_32 *v7;
    uint128_t v11, v13, v14, v15;
    struct s_1418d5450_33 *v19;
    struct s_1418d5450_34 *v23;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a0[24];
    uint128_t local_88;

    v1 = (struct s_145454950_0 *)sub_144f20050(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    local_88 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_88, &local_b8);
    sub_145454950(v1, ((struct s_140cac2c0_32 *)(local_a0)));
    v2 = *(ptr_u *)&local_a0[8];
    v3 = *(ptr_u *)&local_a0[16];
    if (v2 == v3) {
        return 0;
    }
    v4 = a2 * a2;
    do {
        v5 = *(uint32_u *)v2;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_1418d569a;
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) goto continue_1418d569a;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_1418d569a;
        v9 = v7->f0x30_32;
        if ((v8 & v9) != v9) goto continue_1418d569a;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_1418d569a;
        *(ptr_u *)local_a0 = v2;
        v11 = local_b8;
        v12 = ((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32;
        do {
            if (v12 != a1) {
                local_d8 = *(uint128_t *)(((char *)(v12)) + 112);
                sub_144dc3790(&local_d8, &local_c8);
                v13 = v_fsub32x4(v11, local_c8);
                v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > v4)) {
                    v16 = sub_1401e7170(a1, v12);
                    if ((uint8_t)v16 != 0) {
                        return 1;
                    }
                }
            }
            v2 = ((char *)(v2)) + 4;
            for (;;) {
                if (v2 == v3) {
                    return 0;
                }
                v17 = *(uint32_u *)v2;
                v18 = (uint64_t)v17 & 0x1ffff;
                if (v18 != 0x1ffff) {
                    v19 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
                    if (v19 != NULL) {
                        v20 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
                        if (((v20 >> 17) & 0x3ff) == v17 >> 22) {
                            v21 = v19->f0x30_32;
                            if ((v20 & v21) != v21) {
                                v22 = 0;
                                goto continue_b19;
                            }
                            v22 = v19->f0x8_32 * (uint32_t)v18 + v19->f0x0_64;
                            goto continue_b19;
                        }
                    }
                }
                v22 = 0;
            continue_b19:
                if (v22 == 0) {
                    v2 = ((char *)(v2)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v18 == 0x1ffff) {
                return 0;
            }
            v23 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
            if (v23 == NULL) {
                return 0;
            }
            v24 = *(uint32_u *)(v23->f0x28_64 + (v18 << 2));
            if (((v24 >> 17) & 0x3ff) != v17 >> 22) {
                return 0;
            }
            v25 = v23->f0x30_32;
            if ((v24 & v25) != v25) {
                return 0;
            }
            v26 = (void *)v23->f0x0_64;
            v12 = ((char *)(v26)) + v23->f0x8_32 * (uint32_t)v18;
        } while (v26 != NULL);
        return 0;
    continue_1418d569a:
        v2 = ((char *)(v2)) + 4;
    } while (v2 != v3);
    return 0;
}
