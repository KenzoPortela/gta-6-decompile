#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431415d0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140576380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1431415d0(struct s_1431415d0_0 *a1, uint32_t a2)
{
    int32_t v1, v2, v3, v9, v10, v11, v12, v15, v25, v26, v30, v31;
    uint64_t v4, v6, v14, v16, v17, v23, v28, v32, v36, v39, v41, v43, v44, v47;
    void *v5, *v7, *v18, *v19, *v20, *v21, *v22, *v24, *v27, *v33, *v34, *v35, *v37, *v38, *v40, *v42,
        *v45, *v46;
    uint128_t v8, v29;
    struct s_1431415d0_32 *v13;
    uint64_t local_48;

    local_48 = (uint64_t)a1;
    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 400;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 1)) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 + 0x1ffffff;
            v13 = v7 + 16;
            v14 = 0;
            while ((v15 = (v13->f0x0_32 >> 7) & v12, v2 - v15 + (v2 < v15 ? v11 : 0) > (v1 < v15 ? v11 : 0) + (v1 - v15))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v16 = v10;
                    goto L_b28;
                }
                v13 = (void *)v13 + 24;
            }
            v17 = v3;
            v18 = v5 + (uint64_t)v2 * 400;
            *(uint8_t *)(v18 + v17) = *(uint8_t *)(v7 + v14);
            v19 = v18 + v17 * 24;
            v20 = v19 + 16;
            *(uint32_u *)v20 = v13->f0x0_32;
            if (v13 != v20) {
                v21 = v19 + 28;
                *(uint32_u *)v21 = 0;
                v22 = v19 + 32;
                v23 = *(uint64_u *)v22;
                if (v23 != 0) {
                    sub_144d9c130(v23);
                }
                *(uint64_u *)v22 = 0;
                v24 = v19 + 24;
                *(uint32_u *)v24 = 0;
                v25 = v13->f0xc_32;
                v26 = v13->f0x8_32;
                if (((v26 != 0) | (v25 == 0)) != 1) {
                    v27 = (void *)sub_144d9c140(8, (uint64_t)v25 << 3);
                    *(ptr_u *)v22 = v27;
                    if (v27 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v24 = v25;
                    memcpy(v27, v13->f0x10_64, (uint64_t)v13->f0xc_32 << 3);
                    v28 = *(uint64_u *)v22;
                    *(uint64_u *)v24 = v13->f0x8_64;
                    v13->f0x8_64 = 0;
                    if (v28 != 0) {
                        sub_144d9c130(v28);
                    }
                } else {
                    *(uint32_u *)v24 = v26;
                    *(uint32_u *)v21 = v25;
                    v13->f0xc_32 = 0;
                }
                *(uint64_u *)v22 = 0;
                *(uint64_u *)v22 = v13->f0x10_64;
                v13->f0x10_64 = 0;
                v13->f0x8_32 = 0;
            }
            v7 = (void *)(a1->f0x8_64 + v6);
            v29 = *(uint128_t *)v7;
            v30 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
            v16 = v30 == 0 ? 16 : ctz32(v30);
        } else {
            v16 = v10;
            v14 = v3;
        }
        v31 = v16 - 1;
        if (v31 != (uint32_t)v14) {
            v32 = (uint32_t)v14;
            *(uint8_t *)(v7 + v32) = *(uint8_t *)(v7 + v31);
            v33 = v7 + (uint64_t)v31 * 24;
            v34 = v7 + v32 * 24;
            *(uint32_u *)(v34 + 16) = *(uint32_u *)(v33 + 16);
            *(uint32_u *)(v34 + 28) = 0;
            v35 = v34 + 32;
            v36 = *(uint64_u *)v35;
            if (v36 != 0) {
                sub_144d9c130(v36);
            }
            *(uint64_u *)v35 = 0;
            v37 = v34 + 24;
            *(uint32_u *)v37 = 0;
            v38 = v33 + 24;
            v39 = *(uint64_u *)v38;
            if (!((((uint32_t)v39 != 0) | ((uint32_t)(v39 >> 32) == 0)) != 1)) {
                *(uint64_u *)v37 = v39;
                *(uint64_u *)v38 = 0;
            } else {
                *(uint32_u *)v37 = 0;
                *(uint64_u *)v35 = 0;
                v40 = (void *)sub_144d9c140(8, (uint64_t)(uint32_t)(v39 >> 32) << 3);
                *(ptr_u *)v35 = v40;
                if (v40 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v37 = (uint32_t)(v39 >> 32);
                memcpy(v40, *(uint64_u *)(v33 + 32), (uint64_t)*(uint32_u *)(v33 + 28) << 3);
                v41 = *(uint64_u *)v35;
                *(uint64_u *)v37 = *(uint64_u *)v38;
                *(uint64_u *)v38 = 0;
                if (v41 != 0) {
                    sub_144d9c130(v41);
                }
            }
            *(uint64_u *)v35 = 0;
            v42 = v33 + 32;
            *(uint64_u *)v35 = *(uint64_u *)v42;
            *(uint64_u *)v42 = 0;
            *(uint32_u *)v38 = 0;
            v2 = v4;
            v3 = v31;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b28:
        if ((uint32_t)v16 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v43 = (uint64_t)v2 * 400 + (uint64_t)v5;
    v44 = v3;
    *(uint8_t *)(v44 + v43) = 128;
    v45 = (void *)(v43 + v44 * 24);
    *(uint32_u *)(v45 + 28) = 0;
    v46 = v45 + 32;
    v47 = *(uint64_u *)v46;
    if (v47 != 0) {
        sub_144d9c130(v47);
    }
    *(uint32_u *)(v45 + 24) = 0;
    *(uint64_u *)v46 = 0;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
