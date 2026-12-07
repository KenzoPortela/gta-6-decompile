#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141052600.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/camera/camera_14037f420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141052600(struct s_141052600_0 *a1, struct s_141052600_1 *a2)
{
    uint32_t v1, v2, v3, v4, v18, v22, v23, v24, v25, v27, v32;
    uint64_t v5, v6, v7, v8, v9, v10, v14, v15, v16, v17, v20, v21, v28, v29, v33;
    void *v11, *v12, *v13, *v19, *v26, *v30;
    uint128_t v31;

    v1 = a1->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 <= v1 * 1392 / 100) {
        v3 = v2;
    } else {
        if (v2 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        if (__builtin_expect(!!(!(v1 >= v4)), 1)) {
            v13 = (void *)a1 + 32;
            v12 = (void *)a1->f0x10_64;
            if (((v12 == NULL) | (v13 == v12)) == 0) {
                sub_144d9c130(v12);
            }
            a1->f0x10_64 = (uint64_t)v13;
            a1->f0x0_32 = 8;
            if (!(v4 < 9)) {
                v14 = v4;
                v11 = (void *)sub_144d9c140(16, (v14 << 4) + (v14 << 5));
                a1->f0x10_64 = (uint64_t)v11;
                if (v11 == NULL) {
                    a1->f0x10_64 = (uint64_t)v13;
                    v11 = v13;
                }
                a1->f0x0_32 = v4;
            } else {
                a1->f0x0_32 = v4;
                v11 = v13;
            }
        } else {
            v4 = v1;
            v11 = (void *)a1->f0x10_64;
        }
        v15 = v4;
        v16 = (v15 << 4) + (v15 << 5);
        v17 = 0;
        do {
            *(uint64_u *)(v11 + v17) = 0x8080808080808080;
            *(uint64_u *)(v11 + v17 + 8) = 0x8080808080808080;
            v17 = v17 + 48;
        } while (v16 != v17);
        v3 = a2->f0x4_32;
    }
    if (v3 == 0) {
        v18 = 0;
    } else {
        v19 = (void *)a2->f0x10_64;
        do {
            v20 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(v19 + v20))) goto continue_b22;
                v21 = (uint64_t)v19 + (v20 << 1) + 16;
                v22 = (uint32_t)*(uint16_u *)v21 * 0x85ebca6b;
                v23 = a1->f0x0_32 - 1;
                v24 = ((v22 >> 13) ^ v22) * 0xc2b2ae35;
                v25 = (v24 >> 16) ^ v24;
                v26 = (void *)a1->f0x10_64;
                v27 = (v25 >> 7) & v23;
                v28 = v27 * 48;
                v29 = v27;
                for (;;) {
                    v30 = v26 + v28;
                    v31 = *(uint128_t *)v30;
                    v32 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
                    if (v32 != 0) break;
                    v29 = ((uint32_t)v29 + 1) & v23;
                    v28 = v29 * 48;
                }
                v33 = ctz32(v32);
                *(uint8_t *)(v30 + v33) = (uint8_t)v25 & 0x7f;
                *(uint16_u *)(v30 + (v33 << 1) + 16) = *(uint16_u *)v21;
                v3 = v3 - 1;
            continue_b22:
                v20 = v20 + 1;
            } while (v20 != 16);
            v19 = v19 + 48;
        } while (v3 != 0);
        v18 = a2->f0x4_32;
    }
    a1->f0x4_32 = v18;
    return;
}
