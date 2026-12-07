#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bc4cf0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/task/ai_140fe9720.h"
#include "americas/src/sub_story/game/renderer/renderer_14118f6e0.h"
#include "americas/src/sub_story/game/network/network_1414d85a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142bc4cf0(struct s_142bc4cf0_0 *a1, void *a2, uint8_t a3, struct s_140fe9720_3 *a4)
{
    uint32_t v1, v4, v5, v15, v16, v19, v22, v23, v33, v34, v37, v38;
    uint64_t v2, v3, v7, v9, v13, v17, v20, v21, v25, v27, v31, v35;
    void *v6, *v8, *v10, *v11, *v12, *v24, *v26, *v28, *v29, *v30;
    struct s_142bc4cf0_34 *v14;
    struct s_142bc4cf0_32 *v18;
    struct s_142bc4cf0_33 *v32;
    struct s_142bc4cf0_35 *v36;
    uint8_t local_6a[10];
    uint64_t local_60;
    uint128_t local_58;

    *(uint16_u *)local_6a = 32;
    local_60 = (uint64_t)a2;
    if (a3 == 0) {
        v1 = a1->f0x1c_32;
        if (v1 != a1->f0x18_32) {
            v2 = v1;
            v3 = a1->f0x20_64;
        } else {
            *(ptr_u *)&local_6a[2] = a4;
            v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
            v3 = sub_144d9c140(8, ((uint64_t)v4 << 3) + ((uint64_t)v4 << 5));
            v5 = a1->f0x1c_32;
            if (v5 != 0) {
                v6 = (void *)a1->f0x20_64;
                v7 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 5);
                v8 = v6 + 32;
                v9 = 0;
                do {
                    v10 = (void *)(v3 + v9);
                    if (v10 != NULL) {
                        v11 = v8 + v9;
                        *(uint128_u *)v10 = *(uint128_u *)(v11 - 32);
                        v12 = v11 - 16;
                        *(uint128_u *)(v10 + 16) = *(uint128_u *)v12;
                        *(uint128_u *)v12 = 0;
                        *(uint8_t *)(v10 + 32) = *(uint8_t *)v11;
                    }
                    v9 = v9 + 40;
                } while (v7 != v9);
                v13 = 0;
                do {
                    v14 = *(ptr_u *)(v6 + v13 + 24);
                    if (v14 == NULL) goto continue_b33;
                    v15 = atomic_add32((uint64_t)&v14->f0x8_32, 0xffffffff);
                    if (v15 != 1) goto continue_b33;
                    VCALL(v14, 1)(v14);
                    v16 = atomic_add32((uint64_t)&v14->f0xc_32, 0xffffffff);
                    if (v16 == 1) {
                        VCALL(v14, 2)(v14);
                    }
                continue_b33:
                    v13 = v13 + 40;
                } while (v7 != v13);
            }
            v17 = a1->f0x20_64;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            a1->f0x20_64 = v3;
            a1->f0x18_32 = v4;
            v2 = a1->f0x1c_32;
            a4 = *(ptr_u *)&local_6a[2];
        }
        a1->f0x1c_32 = v2 + 1;
        v18 = (struct s_142bc4cf0_32 *)(v3 + (uint64_t)(uint32_t)v2 * 40);
        if (v3 != 0) {
            *(uint128_u *)((void *)v18 + 16) = 0;
        }
        *(uint32_u *)v18 = 0xbf514eda;
        *(ptr_u *)((void *)v18 + 8) = a2;
        sub_1414d85a0(&local_58, &local_60, local_6a, a4);
    } else {
        v19 = a1->f0x2c_32;
        if (v19 != a1->f0x28_32) {
            v20 = v19;
            v21 = a1->f0x30_64;
        } else {
            v22 = (v19 > 1 ? v19 >> 1 : 1) + v19;
            v21 = sub_144d9c140(8, ((uint64_t)v22 << 3) + ((uint64_t)v22 << 5));
            v23 = a1->f0x2c_32;
            if (v23 != 0) {
                v24 = (void *)a1->f0x30_64;
                *(ptr_u *)&local_6a[2] = a4;
                v25 = ((uint64_t)v23 << 3) + ((uint64_t)v23 << 5);
                v26 = v24 + 32;
                v27 = 0;
                do {
                    v28 = (void *)(v21 + v27);
                    if (v28 != NULL) {
                        v29 = v26 + v27;
                        *(uint128_u *)v28 = *(uint128_u *)(v29 - 32);
                        v30 = v29 - 16;
                        *(uint128_u *)(v28 + 16) = *(uint128_u *)v30;
                        *(uint128_u *)v30 = 0;
                        *(uint8_t *)(v28 + 32) = *(uint8_t *)v29;
                    }
                    v27 = v27 + 40;
                } while (v25 != v27);
                v31 = 0;
                do {
                    v32 = *(ptr_u *)(v24 + v31 + 24);
                    if (v32 == NULL) goto continue_b26;
                    v33 = atomic_add32((uint64_t)&v32->f0x8_32, 0xffffffff);
                    if (v33 != 1) goto continue_b26;
                    VCALL(v32, 1)(v32);
                    v34 = atomic_add32((uint64_t)&v32->f0xc_32, 0xffffffff);
                    if (v34 == 1) {
                        VCALL(v32, 2)(v32);
                    }
                continue_b26:
                    a4 = *(ptr_u *)&local_6a[2];
                    v31 = v31 + 40;
                } while (v25 != v31);
            }
            v35 = a1->f0x30_64;
            if (v35 != 0) {
                sub_144d9c130(v35);
            }
            a1->f0x30_64 = v21;
            a1->f0x28_32 = v22;
            v20 = a1->f0x2c_32;
        }
        a1->f0x2c_32 = v20 + 1;
        v18 = (struct s_142bc4cf0_32 *)(v21 + (uint64_t)(uint32_t)v20 * 40);
        if (v21 != 0) {
            *(uint128_u *)((void *)v18 + 16) = 0;
        }
        *(uint32_u *)v18 = 0xbf514eda;
        *(ptr_u *)((void *)v18 + 8) = a2;
        sub_140fe9720(&local_58, &local_60, local_6a, a4);
    }
    v36 = (struct s_142bc4cf0_35 *)v18->f0x18_64;
    if (v36 != NULL) {
        v37 = atomic_add32((uint64_t)&v36->f0x8_32, 0xffffffff);
        if (v37 == 1) {
            VCALL(v36, 1)(v36);
            v38 = atomic_add32((uint64_t)&v36->f0xc_32, 0xffffffff);
            if (v38 == 1) {
                VCALL(v36, 2)(v36);
            }
        }
    }
    *(uint128_u *)((void *)v18 + 16) = local_58;
    v18->f0x20_8 = 1;
    a1->f0x38_8 = 1;
    return;
}
