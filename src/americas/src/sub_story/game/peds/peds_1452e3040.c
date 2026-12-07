#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1452e3040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14050b920.h"
#include "americas/src/sub_story/game/scene/scene_1413d8550.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/peds/peds_1452e3380.h"
#include "americas/src/sub_story/game/peds/peds_1452e3390.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"

void sub_1452e3040(struct s_1452e3040_0 *a1)
{
    struct s_1452e3040_32 *v1;
    struct s_145454950_0 *v2;
    float v3, v6, v21, v24;
    void *v4, *v5, *v12, *v22, *v35;
    int32_t v7, v10, v11, v25, v28, v29, v32, v33, v34;
    uint64_t v8, v14, v16, v23, v26, v30;
    struct s_1452e3040_33 *v9;
    uint128_t v13, v18, v19, v20;
    struct s_1452e3040_34 *v15, *v17;
    struct s_1452e3040_35 *v27;
    struct s_1452e3040_36 *v31;
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a0[24];
    uint128_t local_88;

    sub_1452e3380((void *)a1 + 1880, 0, 4);
    v1 = (struct s_1452e3040_32 *)a1->f0x8_64;
    local_e0 = (uint64_t)a1;
    v2 = (struct s_145454950_0 *)sub_144f20050(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    local_88 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_88, &local_b8);
    v3 = *(float_u *)*(uint64_u *)&g_14a9ad7c0;
    sub_145454950(v2, local_a0);
    v4 = *(ptr_u *)&local_a0[8];
    v5 = *(ptr_u *)&local_a0[16];
    if (v4 == v5) {
        return;
    }
    v6 = v3 * v3;
    do {
        v7 = *(uint32_u *)v4;
        v8 = (uint64_t)v7 & 0x1ffff;
        if (v8 == 0x1ffff) goto continue_1452e3312;
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
        if (v9 == NULL) goto continue_1452e3312;
        v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
        if (((v10 >> 17) & 0x3ff) != v7 >> 22) goto continue_1452e3312;
        v11 = v9->f0x30_32;
        if ((v10 & v11) != v11) goto continue_1452e3312;
        v12 = (void *)v9->f0x0_64;
        if (v12 == NULL) goto continue_1452e3312;
        *(ptr_u *)local_a0 = v4;
        v13 = local_b8;
        v14 = (uint32_t)v8 * v9->f0x8_32;
        v15 = v12 + v14;
        v16 = 0;
        do {
            v17 = v15->f0x30_8 != 3 ? NULL : v15;
            local_d8 = *(uint128_t *)((void *)v17 + 112);
            sub_144dc3790(&local_d8, &local_c8);
            v18 = v_fsub32x4(v13, local_c8);
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
            if (__builtin_expect(!!(!(v6 >= v21)), 0)) {
                if ((uint32_t)v16 < 3) {
                    v22 = *(ptr_u *)&g_14a9ad7c0;
                    v23 = (uint32_t)v16;
                    for (;;) {
                        v24 = *(float_u *)(v22 + (v23 << 2) + 4);
                        v16 = v23 + 1;
                        v6 = v24 * v24;
                        if (v6 >= v21 || v23 > 1) break;
                        v23 = v16;
                    }
                }
            }
            if (__builtin_expect(!!(!(v6 >= v21)), 1)) {
                return;
            }
            if ((uint8_t)sub_1452e3390(v17, v1, v14) != 0) {
                sub_1452e3360(local_e0, (uint32_t)v16);
            }
            v4 = v4 + 4;
            for (;;) {
                if (v4 == v5) {
                    return;
                }
                v25 = *(uint32_u *)v4;
                v26 = (uint64_t)v25 & 0x1ffff;
                if (v26 != 0x1ffff) {
                    v27 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3));
                    if (v27 != NULL) {
                        v28 = *(uint32_u *)(v27->f0x28_64 + (v26 << 2));
                        if (((v28 >> 17) & 0x3ff) == v25 >> 22) {
                            v29 = v27->f0x30_32;
                            if ((v28 & v29) != v29) {
                                v30 = 0;
                                goto continue_b21;
                            }
                            v30 = v27->f0x8_32 * (uint32_t)v26 + v27->f0x0_64;
                            goto continue_b21;
                        }
                    }
                }
                v30 = 0;
            continue_b21:
                if (v30 == 0) {
                    v4 = v4 + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v26 == 0x1ffff) {
                return;
            }
            v31 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3));
            if (v31 == NULL) {
                return;
            }
            v32 = *(uint32_u *)(v31->f0x28_64 + (v26 << 2));
            if (((v32 >> 17) & 0x3ff) != v25 >> 22) {
                return;
            }
            v33 = v31->f0x30_32;
            v34 = v32 & v33;
            if (v34 != v33) {
                return;
            }
            v35 = (void *)v31->f0x0_64;
            v15 = v35 + v31->f0x8_32 * (uint32_t)v26;
            v14 = v34;
        } while (v35 != NULL);
        break;
    continue_1452e3312:
        v4 = v4 + 4;
    } while (v4 != v5);
    return;
}

void sub_1452e3360(uint64_t a1, uint32_t a2)
{
    uint64_t v1, v2;

    if (a2 <= 3) {
        v1 = a2;
        do {
            v2 = a1 + v1 + 1880;
            *(uint8_t *)v2 = *(uint8_t *)v2 + 1;
            v1 = v1 + 1;
        } while ((uint32_t)v1 != 4);
    }
    return;
}
