#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141f97a10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141f97a10(struct s_141f97a10_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v14, *v16, *v17, *v18, *v25;
    uint32_t v2, v20, v23, v27, v28;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v19, v21, v22, v24;
    uint128_t v26;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 272;
    v10 = sub_144d9c140(16, v9);
    a1->f0x8_64 = v10;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)((void *)(v10 + v11) + 8) = 0x8080808080808080;
        v11 = v11 + 272;
    } while (v9 != v11);
    if (__builtin_expect(!!(v2 == 0), 1)) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v12 = (uint64_t)v2 * 272 + (uint64_t)v1;
    v13 = v1;
    for (;;) {
        v14 = v13 + 16;
        v15 = 0;
        do {
            v16 = v13 + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b12;
            v17 = (void *)a1->f0x8_64;
            v18 = v14 + (v15 << 4);
            v19 = *(uint64_u *)v18;
            v20 = a1->f0x0_32 - 1;
            v21 = ((v19 >> 33) ^ v19) * 0xff51afd7ed558ccd;
            v22 = ((v21 >> 33) ^ v21) * 0xc4ceb9fe1a85ec53;
            v23 = (v22 >> 33) ^ v22;
            v24 = (v23 >> 7) & v20;
            for (;;) {
                v25 = v17 + v24 * 272;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                if (v27 != 0) break;
                v24 = ((uint32_t)v24 + 1) & v20;
            }
            v28 = ctz32(v27);
            *(uint8_t *)(v25 + v28) = (uint8_t)v23 & 0x7f;
            *(uint128_u *)(v25 + (v28 << 4) + 16) = *(uint128_u *)v18;
            *(uint8_t *)v16 = 128;
        continue_b12:
            v15 = v15 + 1;
        } while (v15 != 16);
        v13 = v13 + 272;
        if ((uint64_t)v13 == v12) break;
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1); return;
    }
    return;
}
