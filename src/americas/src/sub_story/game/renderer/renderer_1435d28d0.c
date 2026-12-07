#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d28d0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

uint64_t sub_1435d28d0(struct s_1435d28d0_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v20, *v22;
    uint32_t v2, v15, v16, v17, v18, v19, v24;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v21, v25;
    uint128_t v23;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v9 = (v8 & 0xfffffffffffffff0) * 9;
    v10 = 0;
    do {
        *(uint64_u *)(v1 + v10) = 0x8080808080808080;
        *(uint64_u *)(v1 + v10 + 8) = 0x8080808080808080;
        v10 = v10 + 144;
    } while (v9 != v10);
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v11 = (uint64_t)v2 * 144 + (uint64_t)v1;
    do {
        v12 = 0;
        do {
            v13 = v1 + v12;
            if (sub_overflow_s8(0, *(uint8_t *)v13)) goto continue_b10;
            v14 = (uint64_t)v1 + (v12 << 3) + 16;
            v15 = *(uint32_u *)v14;
            v16 = a1->f0x0_32 - 1;
            v17 = ((v15 >> 16) ^ v15) * 0x85ebca6b;
            v18 = ((v17 >> 13) ^ v17) * 0xc2b2ae35;
            v19 = (v18 >> 16) ^ v18;
            v20 = (void *)a1->f0x8_64;
            v21 = (v19 >> 7) & v16;
            for (;;) {
                v22 = v20 + v21 * 144;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                if (v24 != 0) break;
                v21 = ((uint32_t)v21 + 1) & v16;
            }
            v25 = ctz32(v24);
            *(uint8_t *)(v22 + v25) = (uint8_t)v19 & 0x7f;
            *(uint64_u *)(v22 + (v25 << 3) + 16) = *(uint64_u *)v14;
            *(uint8_t *)v13 = 128;
        continue_b10:
            v12 = v12 + 1;
        } while (v12 != 16);
        v1 = v1 + 144;
    } while ((uint64_t)v1 != v11);
    return (uint64_t)v1;
}
