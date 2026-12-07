#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bb4650.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/animation/animation_142bb4960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142bb4650(struct s_142bb4650_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v22, v31, v32, v37;
    uint64_t v4, v6, v14, v16, v17, v19, v24, v33, v39, v45, v46;
    void *v5, *v7, *v18, *v20, *v21, *v23, *v25, *v26, *v27, *v28, *v29, *v34, *v35, *v36, *v38, *v40,
        *v41, *v42, *v43, *v44;
    uint128_t v8, v30;
    struct s_142bb4650_32 *v13;
    uint64_t local_50;
    uint64_t local_48;

    local_48 = (uint64_t)a1;
    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 4496;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 + 0x1ffffff;
            v13 = v7 + 16;
            v14 = 0;
            while ((v15 = (v13->f0x0_32 >> 7) & v12, (v2 < v15 ? v11 : 0) + (v2 - v15) > (v1 < v15 ? v11 : 0) + (v1 - v15))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v16 = v10;
                    goto L_b33;
                }
                v13 = (void *)v13 + 280;
            }
            v17 = v3;
            v18 = v5 + (uint64_t)v2 * 4496;
            *(uint8_t *)(v18 + v17) = *(uint8_t *)(v7 + v14);
            v19 = v17 * 280 + (uint64_t)v18;
            v20 = (void *)(v19 + 16);
            *(uint32_u *)v20 = v13->f0x0_32;
            if (v13 != v20) {
                v21 = (void *)(v19 + 28);
                *(uint32_u *)v21 = 0;
                v22 = v13->f0xc_32;
                if (v22 != 0) {
                    v23 = (void *)v13->f0x10_64;
                    v24 = (int64_t)(int32_t)v22 << 3;
                    v25 = (void *)(v19 + 24);
                    if (*(int32_u *)v25 >= (int32_t)v22) {
                        v26 = *(ptr_u *)(v19 + 32);
                    } else {
                        v27 = (void *)(v19 + 32);
                        v28 = *(ptr_u *)v27;
                        v29 = (void *)(v19 + 40);
                        local_50 = (uint64_t)v23;
                        if (((v28 == NULL) | (v29 == v28)) == 0) {
                            sub_144d9c130(v28);
                        }
                        *(ptr_u *)v27 = v29;
                        *(uint32_u *)v25 = 32;
                        if (v22 < 33) {
                            v26 = v29;
                        } else {
                            v26 = (void *)sub_144d9c140(8, v24);
                            *(ptr_u *)v27 = v26;
                            if (v26 == NULL) {
                                *(ptr_u *)v27 = v29;
                                v26 = v29;
                            }
                        }
                        *(uint32_u *)v25 = v22;
                    }
                    memcpy(v26, v23, v24);
                    *(uint32_u *)v21 = v22;
                }
            }
            v7 = (void *)(a1->f0x8_64 + v6);
            v30 = *(uint128_t *)v7;
            v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
            v16 = v31 == 0 ? 16 : ctz32(v31);
        } else {
            v16 = v10;
            v14 = v3;
        }
        v32 = v16 - 1;
        if (v32 != (uint32_t)v14) {
            v33 = (uint32_t)v14;
            *(uint8_t *)(v7 + v33) = *(uint8_t *)(v7 + v32);
            v34 = v7 + (uint64_t)v32 * 280;
            v35 = v7 + v33 * 280;
            *(uint32_u *)(v35 + 16) = *(uint32_u *)(v34 + 16);
            v36 = v35 + 28;
            *(uint32_u *)v36 = 0;
            v37 = *(uint32_u *)(v34 + 28);
            if (v37 != 0) {
                v38 = *(ptr_u *)(v34 + 32);
                v39 = (int64_t)(int32_t)v37 << 3;
                v40 = v35 + 24;
                if (*(int32_u *)v40 >= (int32_t)v37) {
                    v41 = *(ptr_u *)(v35 + 32);
                } else {
                    v42 = v35 + 32;
                    v43 = *(ptr_u *)v42;
                    v44 = v35 + 40;
                    local_50 = (uint64_t)v38;
                    if (((v43 == NULL) | (v44 == v43)) == 0) {
                        sub_144d9c130(v43);
                    }
                    *(ptr_u *)v42 = v44;
                    *(uint32_u *)v40 = 32;
                    if (v37 < 33) {
                        v41 = v44;
                    } else {
                        v41 = (void *)sub_144d9c140(8, v39);
                        *(ptr_u *)v42 = v41;
                        if (v41 == NULL) {
                            *(ptr_u *)v42 = v44;
                            v41 = v44;
                        }
                    }
                    *(uint32_u *)v40 = v37;
                }
                memcpy(v41, v38, v39);
                *(uint32_u *)v36 = v37;
            }
            v2 = v4;
            v3 = v32;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b33:
        if ((uint32_t)v16 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v45 = v3;
    v46 = (uint64_t)v2 * 4496 + (uint64_t)v5;
    *(uint8_t *)(v45 + v46) = 128;
    sub_142bb4960(v45 * 280 + v46 + 24);
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
