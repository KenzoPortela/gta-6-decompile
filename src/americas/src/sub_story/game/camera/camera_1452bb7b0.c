#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1452bb7b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/scene/scene_1404b1a10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1452bb7b0(struct s_1452bb7b0_0 *a1, uint32_t a2)
{
    uint32_t v1, v14, v24, v25, v29, v31, v32, v33;
    void *v2, *v13, *v18, *v19, *v21, *v22, *v23, *v27;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v16, v17, v20, v26;
    uint128_t v28, v30;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x10_64;
    v3 = (uint64_t)v1 * 528;
    v4 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = (v8 >> 16) | v8;
    v10 = (v9 >> 32) | v9;
    v11 = v10 + 1;
    v12 = v11 >> 4;
    if (__builtin_expect(!!(v10 < 31), 0)) {
        v13 = (void *)a1 + 32;
        v14 = 1;
    } else {
        v13 = (void *)sub_144d9c140(16, v12 * 528);
        v14 = (uint32_t)(v11 >> 4);
    }
    v15 = v12 * 528;
    a1->f0x10_64 = (uint64_t)v13;
    a1->f0x0_32 = v14;
    v16 = v3 + (uint64_t)v2;
    v17 = 0;
    do {
        *(uint64_u *)(v13 + v17) = 0x8080808080808080;
        *(uint64_u *)(v13 + v17 + 8) = 0x8080808080808080;
        v17 = v17 + 528;
    } while (v15 != v17);
    if (v1 == 0) {
        if (((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) != 0) {
            return;
        }
        sub_144d9c130(v2); return;
    }
    v18 = v2;
    do {
        v19 = v18 + 16;
        v20 = 0;
        do {
            v21 = v18 + v20;
            if (sub_overflow_s8(0, *(uint8_t *)v21)) goto continue_b11;
            v22 = (void *)a1->f0x10_64;
            v23 = v19 + (v20 << 5);
            v24 = *(uint64_u *)v23;
            v25 = a1->f0x0_32 - 1;
            v26 = (v24 >> 7) & v25;
            v27 = v22 + v26 * 528;
            v28 = *(uint128_t *)v27;
            v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
            if (v29 == 0) {
                for (;;) {
                    v26 = ((uint32_t)v26 + 1) & v25;
                    v27 = v22 + v26 * 528;
                    v30 = *(uint128_t *)v27;
                    v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                    if (v31 != 0) {
                        v32 = v31;
                        break;
                    }
                }
            } else {
                v32 = v29;
            }
            v33 = ctz32(v32);
            *(uint8_t *)(v27 + v33) = (uint8_t)v24 & 0x7f;
            *(v256_u *)(v27 + (v33 << 5) + 16) = *(v256_u *)v23;
            *(uint8_t *)v21 = 128;
        continue_b11:
            v20 = v20 + 1;
        } while (v20 != 16);
        v18 = v18 + 528;
    } while ((uint64_t)v18 != v16);
    if (((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) != 0) {
        return;
    }
    sub_144d9c130(v2); return;
}
