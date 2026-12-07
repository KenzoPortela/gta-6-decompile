#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14003a9f0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea5ec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14003a9f0(struct s_14003a9f0_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v14, *v16, *v17, *v18, *v22, *v26, *v27, *v28, *v29;
    uint32_t v2, v19, v20, v24, v25;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v21, v30;
    uint128_t v23;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 528;
    v10 = sub_144d9c140(16, v9);
    a1->f0x8_64 = v10;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)((void *)(v10 + v11) + 8) = 0x8080808080808080;
        v11 = v11 + 528;
    } while (v9 != v11);
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v12 = (uint64_t)v2 * 528 + (uint64_t)v1;
    v13 = v1;
    for (;;) {
        v14 = v13 + 16;
        v15 = 0;
        do {
            v16 = v13 + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b14;
            v17 = (void *)a1->f0x8_64;
            v18 = v14 + (v15 << 5);
            v19 = *(uint32_u *)v18;
            v20 = a1->f0x0_32 - 1;
            v21 = (v19 >> 7) & v20;
            for (;;) {
                v22 = v17 + v21 * 528;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                if (v24 != 0) break;
                v21 = ((uint32_t)v21 + 1) & v20;
            }
            v25 = ctz32(v24);
            *(uint8_t *)(v22 + v25) = (uint8_t)v19 & 0x7f;
            v26 = v22 + (v25 << 5);
            v27 = v26 + 24;
            v28 = v18 + 8;
            *(uint64_u *)(v26 + 16) = *(uint64_u *)v18;
            *(uint128_u *)v27 = 0;
            sub_140ea5ec0(v27, v28);
            *(uint64_u *)(v26 + 40) = *(uint64_u *)(v18 + 24);
            *(uint8_t *)v16 = 128;
            *(uint32_u *)(v18 + 12) = 0;
            v29 = v18 + 16;
            v30 = *(uint64_u *)v29;
            if (v30 != 0) {
                sub_144d9c130(v30);
            }
            *(uint32_u *)v28 = 0;
            *(uint64_u *)v29 = 0;
        continue_b14:
            v15 = v15 + 1;
        } while (v15 != 16);
        v13 = v13 + 528;
        if ((uint64_t)v13 == v12) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
