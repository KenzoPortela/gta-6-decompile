#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142059720.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14087d870.h"
#include "americas/src/sub_story/game/audio/audio_1425ad550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145ef4270.h"

void sub_142059720(struct s_142059720_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v16, v17, v18, v24, v26, v27, v36, v38, v39, v41;
    uint64_t v4, v6, v14, v19, v21, v28, v33, v43, v44, v48, v49, v52;
    void *v5, *v7, *v13, *v22, *v23, *v29, *v30, *v31, *v32, *v34, *v35, *v37, *v40, *v42, *v45, *v46,
        *v47, *v50, *v51;
    uint128_t v8, v25;
    uint8_t v20;
    uint64_t local_48;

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
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            local_48 = v10;
            v12 = v11 - 1;
            v13 = v7 + 16;
            v14 = 0;
            while ((v15 = *(uint32_u *)v13, v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b, v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35, v18 = ((v17 >> 7) ^ (v17 >> 23)) & v12, (v2 < v18 ? v11 : 0) + (v2 - v18) > (v1 < v18 ? v11 : 0) + (v1 - v18))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v19 = v10;
                    v4 = v2;
                    goto L_b12;
                }
                v13 = v13 + 24;
            }
            v20 = *(uint8_t *)(v7 + v14);
            v21 = v3;
            v22 = v5 + (uint64_t)v2 * 400;
            *(uint8_t *)(v22 + v21) = v20;
            v23 = v22 + v21 * 24;
            v24 = *(uint32_u *)v13;
            *(uint32_u *)(v23 + 16) = v24;
            ((struct s_145ef4270_0 * (*)(FD_ANYARGS))sub_145ef4270)(v23 + 24, v13 + 8, v24, ((uint64_t)v12 & 0xffffffffffffff00) | v20);
            v7 = (void *)(a1->f0x8_64 + v6);
            v25 = *(uint128_t *)v7;
            v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
            v19 = v26 != 0 ? ctz32(v26) : 16;
        } else {
            v19 = v10;
            v14 = v3;
        }
        v27 = v19 - 1;
        if (v27 == (uint32_t)v14) {
            v2 = v4;
            v3 = v14;
            goto L_b5;
        }
        v28 = (uint32_t)v14;
        *(uint8_t *)(v7 + v28) = *(uint8_t *)(v7 + v27);
        v29 = v7 + (uint64_t)v27 * 24;
        v30 = v7 + v28 * 24;
        *(uint32_u *)(v30 + 16) = *(uint32_u *)(v29 + 16);
        v31 = v30 + 28;
        *(uint32_u *)v31 = 0;
        v32 = v30 + 32;
        v33 = *(uint64_u *)v32;
        if (v33 != 0) {
            sub_144d9c130(v33);
        }
        *(uint64_u *)v32 = 0;
        v34 = v30 + 24;
        *(uint32_u *)v34 = 0;
        v35 = v29 + 28;
        v36 = *(uint32_u *)v35;
        v37 = v29 + 24;
        v38 = *(uint32_u *)v37;
        if (((v38 != 0) | (v36 == 0)) != 1) {
            sub_1425ad5e0(v34, v36);
            v39 = *(uint32_u *)v35;
            v40 = *(ptr_u *)v32;
            if (v39 == 0) {
                v41 = 0;
            } else {
                v42 = *(ptr_u *)(v29 + 32);
                v43 = ((uint64_t)v39 << 3) + ((uint64_t)v39 << 4);
                v44 = 0;
                do {
                    v45 = v40 + v44;
                    if (v45 != NULL) {
                        v46 = v42 + v44;
                        *(uint64_u *)(v45 + 16) = *(uint64_u *)(v46 + 16);
                        *(uint128_u *)v45 = *(uint128_u *)v46;
                    }
                    v44 = v44 + 24;
                } while (v43 != v44);
                v41 = *(uint32_u *)v35;
                v40 = *(ptr_u *)v32;
            }
            *(uint32_u *)v34 = *(uint32_u *)v37;
            *(uint32_u *)v37 = 0;
            *(uint32_u *)v31 = v41;
            *(uint32_u *)v35 = 0;
            if (v40 != NULL) {
                sub_144d9c130(v40);
            }
        } else {
            *(uint32_u *)v34 = v38;
            *(uint32_u *)v31 = v36;
            *(uint32_u *)v35 = 0;
        }
        *(uint64_u *)v32 = 0;
        v47 = v29 + 32;
        *(uint64_u *)v32 = *(uint64_u *)v47;
        *(uint64_u *)v47 = 0;
        *(uint32_u *)v37 = 0;
        v3 = v27;
    L_b12:
        v2 = v4;
    L_b5:
        if ((uint32_t)v19 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v48 = (uint64_t)v2 * 400 + (uint64_t)v5;
    v49 = v3;
    *(uint8_t *)(v49 + v48) = 128;
    v50 = (void *)(v48 + v49 * 24);
    *(uint32_u *)(v50 + 28) = 0;
    v51 = v50 + 32;
    v52 = *(uint64_u *)v51;
    if (v52 != 0) {
        sub_144d9c130(v52);
    }
    *(uint32_u *)(v50 + 24) = 0;
    *(uint64_u *)v51 = 0;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
