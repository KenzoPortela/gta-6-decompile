#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1412d41b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1412d41b0(struct s_1412d41b0_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v15, *v22, *v24;
    uint32_t v2, v18, v21, v26, v28, v29;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v16, v17, v19, v20, v23, v30;
    uint128_t v25, v27;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 & 0xfffffffffffffff0) * 9;
    v10 = sub_144d9c140(16, v9);
    a1->f0x8_64 = v10;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)((void *)(v10 + v11) + 8) = 0x8080808080808080;
        v11 = v11 + 144;
    } while (v9 != v11);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v12 = (uint64_t)v2 * 144 + (uint64_t)v1;
    v13 = v1;
    do {
        v14 = 0;
        do {
            v15 = v13 + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b9;
            v16 = (uint64_t)v13 + (v14 << 3) + 16;
            v17 = *(uint64_u *)v16;
            v18 = a1->f0x0_32 - 1;
            v19 = ((v17 >> 33) ^ v17) * 0xff51afd7ed558ccd;
            v20 = ((v19 >> 33) ^ v19) * 0xc4ceb9fe1a85ec53;
            v21 = (v20 >> 33) ^ v20;
            v22 = (void *)a1->f0x8_64;
            v23 = (v21 >> 7) & v18;
            v24 = v22 + v23 * 144;
            v25 = *(uint128_t *)v24;
            v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
            if (v26 == 0) {
                for (;;) {
                    v23 = ((uint32_t)v23 + 1) & v18;
                    v24 = v22 + v23 * 144;
                    v27 = *(uint128_t *)v24;
                    v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                    if (v28 != 0) {
                        v29 = v28;
                        break;
                    }
                }
            } else {
                v29 = v26;
            }
            v30 = ctz32(v29);
            *(uint8_t *)(v24 + v30) = (uint8_t)v21 & 0x7f;
            *(uint64_u *)(v24 + (v30 << 3) + 16) = *(uint64_u *)v16;
            *(uint8_t *)v15 = 128;
        continue_b9:
            v14 = v14 + 1;
        } while (v14 != 16);
        v13 = v13 + 144;
    } while ((uint64_t)v13 != v12);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
