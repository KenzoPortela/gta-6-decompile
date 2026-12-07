#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416c3540.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/system/system_140b1fa40.h"
#include "americas/src/sub_story/game/streaming/streaming_1416c37d0.h"
#include "americas/src/sub_story/game/physics/physics_1416c3850.h"
#include "americas/src/sub_story/game/physics/physics_1416c3bd0.h"

void sub_1416c3540(struct s_1416c3540_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v16, v17, v18, v28, v29;
    uint64_t v4, v6, v14, v19, v20, v22, v30, v36, v37;
    void *v5, *v7, *v13, *v21, *v23, *v24, *v25, *v31, *v32, *v33, *v34;
    uint128_t v8, v27;
    v256_t v26, v35;
    uint64_t local_48;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 1424;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            local_48 = (uint64_t)a1;
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 - 1;
            v13 = v7 + 16;
            v14 = 0;
            while ((v15 = *(uint32_u *)v13, v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b, v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35, v18 = ((v17 >> 7) ^ (v17 >> 23)) & v12, v2 - v18 + (v2 < v18 ? v11 : 0) > (v1 < v18 ? v11 : 0) + (v1 - v18))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v19 = v10;
                    goto L_b5;
                }
                v13 = v13 + 88;
            }
            v20 = v3;
            v21 = v5 + (uint64_t)v2 * 1424;
            *(uint8_t *)(v21 + v20) = *(uint8_t *)(v7 + v14);
            v22 = v20 * 88 + (uint64_t)v21;
            v23 = (void *)(v22 + 16);
            *(uint32_u *)v23 = *(uint32_u *)v13;
            if (v13 != v23) {
                v24 = (void *)(v22 + 24);
                v25 = v13 + 8;
                sub_1416c3850(v24);
                sub_1416c3bd0(v24, v25);
            }
            sub_14052fcd0(v22 + 40, v13 + 24);
            v26 = *(v256_u *)(v13 + 40);
            *(v256_u *)(v22 + 70) = *(v256_u *)(v13 + 54);
            *(v256_u *)(v22 + 56) = v26;
            v7 = (void *)(a1->f0x8_64 + v6);
            v27 = *(uint128_t *)v7;
            v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
            v19 = v28 != 0 ? ctz32(v28) : 16;
        } else {
            v19 = v10;
            v14 = v3;
        }
        v29 = v19 - 1;
        if (v29 != (uint32_t)v14) {
            v30 = (uint32_t)v14;
            local_48 = (uint64_t)a1;
            *(uint8_t *)(v7 + v30) = *(uint8_t *)(v7 + v29);
            v31 = v7 + (uint64_t)v29 * 88;
            v32 = v31 + 24;
            v33 = v7 + v30 * 88;
            v34 = v33 + 24;
            *(uint32_u *)(v33 + 16) = *(uint32_u *)(v31 + 16);
            ((void (*)(FD_ANYARGS))sub_1416c3850)(v34, __noarg);
            sub_1416c3bd0(v34, v32);
            sub_14052fcd0(v33 + 40, v31 + 40);
            v35 = *(v256_u *)(v31 + 70);
            *(v256_u *)(v33 + 56) = *(v256_u *)(v31 + 56);
            *(v256_u *)(v33 + 70) = v35;
            v2 = v4;
            v3 = v29;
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
    v36 = (uint64_t)v2 * 1424 + (uint64_t)v5;
    v37 = v3;
    *(uint8_t *)(v37 + v36) = 128;
    sub_1416c37d0(v37 * 88 + v36 + 24);
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
