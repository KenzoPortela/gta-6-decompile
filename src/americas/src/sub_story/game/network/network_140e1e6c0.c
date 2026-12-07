#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140e1e6c0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/network/network_140e1df90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140e1e6c0(uint32_t a1)
{
    void *v1, *v15, *v16, *v18, *v19, *v22, *v26;
    uint32_t v2, v13, v14, v20, v24;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v17, v21, v25;
    uint128_t v23;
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
    if (__builtin_expect(!!(v2 == 0), 0)) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v13 = v9 + 0x1ffffff;
    v14 = v9 - 1;
    local_60 = (uint64_t)v2 * 336 + (uint64_t)v1;
    v15 = v1;
    for (;;) {
        v16 = v15 + 16;
        v17 = 0;
        do {
            v18 = v15 + v17;
            if (sub_overflow_s8(0, *(uint8_t *)v18)) goto continue_b12;
            v19 = v16 + v17 * 20;
            sub_140e1e360(v19, 4, &local_58);
            v20 = local_58;
            v21 = (v20 >> 7) & v13;
            for (;;) {
                v22 = (void *)(v11 + v21 * 336);
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                if (v24 != 0) break;
                v21 = ((uint32_t)v21 + 1) & v14;
            }
            v25 = ctz32(v24);
            *(uint8_t *)(v22 + v25) = (uint8_t)v20 & 0x7f;
            v26 = v22 + v25 * 20;
            *(uint32_u *)(v26 + 32) = *(uint32_u *)(v19 + 16);
            *(uint128_u *)(v26 + 16) = *(uint128_u *)v19;
            *(uint8_t *)v18 = 128;
        continue_b12:
            v17 = v17 + 1;
        } while (v17 != 16);
        v15 = v15 + 336;
        if ((uint64_t)v15 == local_60) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
