#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1459fba10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc1600.h"

void sub_1459fba10(struct s_1459fba10_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v16, v17, v18, v27, v28;
    uint64_t v4, v6, v14, v19, v21, v22, v29, v36, v37;
    void *v5, *v7, *v20, *v23, *v25, *v30, *v31, *v32, *v34, *v35;
    uint128_t v8, v26;
    struct s_1459fba10_32 *v13;
    struct s_141cc1600_0 *v24;
    struct s_141cc1600_0 *v33;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 272;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            local_4c = v3;
            if (v10 == 0) {
                v3 = v3;
                break;
            }
            v11 = a1->f0x0_32;
            local_48 = v10;
            v12 = v11 - 1;
            v13 = v7 + 16;
            v14 = 0;
            while ((v15 = v13->f0x0_32, v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b, v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35, v18 = ((v17 >> 7) ^ (v17 >> 23)) & v12, v2 - v18 + (v2 < v18 ? v11 : 0) > (v1 < v18 ? v11 : 0) + (v1 - v18))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v19 = v10;
                    v3 = v3;
                    goto L_b5;
                }
                v13 = (void *)v13 + 16;
            }
            v20 = v5 + (uint64_t)v2 * 272;
            v21 = v3;
            *(uint8_t *)(v20 + v21) = *(uint8_t *)(v7 + v14);
            v22 = (v21 << 4) + (uint64_t)v20;
            *(uint32_u *)(v22 + 16) = v13->f0x0_32;
            v23 = (void *)(v22 + 24);
            v24 = *(ptr_u *)v23;
            v25 = (void *)v13->f0x8_64;
            if (v24 != v25) {
                v13->f0x8_64 = 0;
                *(ptr_u *)v23 = v25;
                sub_141cc1600(v24);
            }
            v7 = (void *)(a1->f0x8_64 + v6);
            v26 = *(uint128_t *)v7;
            v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
            v19 = v27 != 0 ? ctz32(v27) : 16;
        } else {
            v19 = v10;
            v14 = v3;
        }
        v28 = v19 - 1;
        if (v28 != (uint32_t)v14) {
            v29 = (uint32_t)v14;
            *(uint8_t *)(v7 + v29) = *(uint8_t *)(v7 + v28);
            v30 = v7 + ((uint64_t)v28 << 4);
            v31 = v7 + (v29 << 4);
            *(uint32_u *)(v31 + 16) = *(uint32_u *)(v30 + 16);
            v32 = v31 + 24;
            v33 = *(ptr_u *)v32;
            v34 = v30 + 24;
            v35 = *(ptr_u *)v34;
            if (v33 != v35) {
                *(uint64_u *)v34 = 0;
                *(ptr_u *)v32 = v35;
                sub_141cc1600(v33);
            }
            v2 = v4;
            v3 = v28;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b5:
        if ((uint32_t)v19 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v36 = v3;
    v37 = (uint64_t)v2 * 272 + (uint64_t)v5;
    *(uint8_t *)(v36 + v37) = 128;
    sub_141cc1600(*(uint64_u *)((v36 << 4) + v37 + 24));
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
