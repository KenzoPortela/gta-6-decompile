#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1422f9bb0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"
#include "americas/src/sub_story/game/peds/peds_140ba5050.h"
#include "americas/src/sub_story/game/script/script_14100ae30.h"
#include "americas/src/sub_story/game/scene/scene_141b39550.h"

uint64_t sub_1422f9bb0(struct s_1422f9bb0_0 *a1, struct s_1422f9bb0_1 *a2)
{
    uint32_t v1, v2, v5, v7, v9, v10, v13, v15, v16, v17, v24, v27, v31, v34, v35, v36;
    struct s_1422f9bb0_32 *v3;
    struct s_1422f9bb0_33 *v4;
    void *v6, *v11, *v14, *v21, *v22, *v23, *v28, *v32;
    uint128_t v8, v12, v30;
    uint64_t v18, v19, v20, v29, v33;
    struct s_1422f9bb0_35 *v25;
    struct s_1422f9bb0_36 *v26;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    v3 = (struct s_1422f9bb0_32 *)a1->f0x18_64;
    if (v1 == v3->f0x8_32 && v2 == v3->f0xc_32) {
        return (uint64_t)v3;
    }
    v4 = (struct s_1422f9bb0_33 *)a1->f0x0_64;
    v5 = v4->f0x18_32;
    if (v5 == 0) {
        return (uint64_t)v3;
    }
    v6 = (void *)v4->f0x20_64;
    v7 = v5 - 1;
    v8 = (uint8_t)v1 & 0x7f;
    v9 = v1 >> 7;
    for (;;) {
        v10 = v9 & v7;
        v11 = v6 + (uint64_t)v10 * 400;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = v11 + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v14 + (uint64_t)v16 * 24) != v1) goto continue_1422f9c35;
                v17 = (v10 << 4) | v16;
                v18 = v16 & 0xf;
                v19 = v18 * 3;
                v20 = (uint64_t)v6 + (uint64_t)(v17 >> 4) * 400 + v18 * 24;
                v21 = (void *)(v20 + 16);
                v22 = v17 != -1 ? v21 : NULL;
                if (v17 == -1) {
                    return v17;
                }
                v23 = (void *)(v20 + 32);
                v3 = *(ptr_u *)v23;
                if (v3 == NULL) {
                    return (uint64_t)v3;
                }
                if ((int32_t)v3->f0x8_32 < 1) {
                    return (uint64_t)v3;
                }
                v24 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
                v25 = *(ptr_u *)(v22 + 8);
                v26 = *(ptr_u *)v23;
                if (v25 != NULL) {
                    v3 = (struct s_1422f9bb0_32 *)VCALL(v25, 5)(v25, v21, v22, v19);
                    if ((uint8_t)(uint64_t)v3 != 0) {
                        v27 = v25->f0x20_32;
                        v28 = (void *)v25->f0x28_64;
                        v29 = *(uint64_u *)a1->f0x10_64;
                        local_38 = a1->f0x8_64;
                        sub_14100ae30(v27, v28, v29, &local_38, v1, v2);
                        v30 = a1->f0x8_64;
                        v31 = v25->f0x30_32;
                        v32 = (void *)v25->f0x38_64;
                        v33 = *(uint64_u *)(a1->f0x18_64 + 24);
                        local_58 = insert128((uint128_t)v1, v2, 32, 32);
                        local_48 = v30;
                        v3 = (struct s_1422f9bb0_32 *)sub_140ba5050(v31, v32, &local_48, &local_58, v33);
                    }
                }
                if (v26 == NULL) {
                    return (uint64_t)v3;
                }
                v34 = atomic_add32((uint64_t)&v26->f0x8_32, 0xffffffff);
                if (v34 != 1) {
                    return (uint64_t)v3;
                }
                v3 = (struct s_1422f9bb0_32 *)VCALL(v26, 1)(v26);
                v35 = atomic_add32((uint64_t)&v26->f0xc_32, 0xffffffff);
                if (v35 != 1) {
                    return (uint64_t)v3;
                }
                return VCALL(v26, 2)(v26);
            continue_1422f9c35:
                v36 = (v15 - 1) & v15;
                v15 = v36;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
            v3 = (struct s_1422f9bb0_32 *)(uint64_t)v10;
            break;
        }
        v9 = v10 + 1;
    }
    return (uint64_t)v3;
}
