#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e1e6c0.h"
#include "unsorted/1403365c0.h"
#include "unsorted/140e1df90.h"
#include "unsorted/144d9a260.h"

void sub_140e1e6c0(uint32_t a1)
{
    void *v1, *v13, *v15, *v16, *v19, *v23;
    uint32_t v2, v17, v21;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v18, v22;
    uint128_t v20;
    uint64_t local_60;
    uint64_t local_58;

    v1 = *(ptr_u *)&g_14999b190;
    v2 = *(uint32_u *)&g_14999b188;
    v3 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = v8 >> 4;
    v10 = v9 * 336;
    v11 = sub_144d9c140(16, v10);
    *(uint64_u *)&g_14999b190 = v11;
    *(uint32_u *)&g_14999b188 = (uint32_t)(v8 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)((void *)(v11 + v12) + 8) = 0x8080808080808080;
        v12 = v12 + 336;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    local_60 = (uint64_t)v2 * 336 + (uint64_t)v1;
    v13 = v1;
    for (;;) {
        v14 = 0;
        do {
            v15 = v13 + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b12;
            v16 = v13 + 16 + v14 * 20;
            sub_140e1e360(v16, 4, &local_58);
            v17 = local_58;
            v18 = (v17 >> 7) & (uint32_t)(v9 + 0x1ffffff);
            for (;;) {
                v19 = (void *)(v11 + v18 * 336);
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                if (v21 != 0) break;
                v18 = ((uint32_t)v18 + 1) & (uint32_t)(v9 - 1);
            }
            v22 = ctz32(v21);
            *(uint8_t *)(v19 + v22) = (uint8_t)v17 & 0x7f;
            v23 = v19 + v22 * 20;
            *(uint32_u *)(v23 + 32) = *(uint32_u *)(v16 + 16);
            *(uint128_u *)(v23 + 16) = *(uint128_u *)v16;
            *(uint8_t *)v15 = 128;
        continue_b12:
            v14 = v14 + 1;
        } while (v14 != 16);
        v13 = v13 + 336;
        if ((uint64_t)v13 == local_60) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
