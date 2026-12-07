#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142b010a0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f4540.h"

uint64_t sub_142b010a0(struct s_142b010a0_0 *a1, uint32_t a2)
{
    uint16_t v1;
    struct s_142b010a0_32 *v2;
    void *v3, *v5, *v8;
    uint64_t v4, v7;
    int64_t v6;

    v1 = a1->f0x20_16;
    if (v1 == 0) {
        v2 = (void *)a1 + 40;
        return sub_1415f4540(v2->f0x20_32);
    }
    v3 = (void *)a1->f0x18_64;
    v4 = v1;
    v5 = v3;
    v6 = v1;
    do {
        v7 = v4 >> 1;
        v8 = v5 + ((v7 + (v4 & 0xfffffffffffffffe)) << 4);
        if (*(uint32_u *)v8 >= a2) {
            v4 = v7;
        } else {
            v4 = ~v7 + v6;
            v5 = v8 + 48;
        }
        v6 = v4;
    } while (v6 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)((uint64_t)v1 * 3) << 4) && *(uint32_u *)v5 == a2) {
        v2 = v5 + 8;
        return sub_1415f4540(v2->f0x20_32);
    }
    v2 = (void *)a1 + 40;
    return sub_1415f4540(v2->f0x20_32);
}

int8_t sub_142b01110(struct s_142b010a0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_142b01110_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v9, v10, v13, v14, v15, v16, v18;
    void *v3, *v11, *v17;
    uint128_t v8, v12;

    v1 = (struct s_142b01110_32 *)sub_142b010a0(a1, a3);
    v2 = v1->f0x0_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = v2 - 1;
    v5 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & v4;
        v11 = v3 + (uint64_t)v10 * 144;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) != a2) goto continue_142b0119a;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    return 0;
                }
                v17 = v3 + (uint64_t)(v16 >> 4) * 144;
                return *(uint8_t *)(v17 + ((uint64_t)(v15 & 0xf) << 3) + 20);
            continue_142b0119a:
                v18 = (v14 - 1) & v14;
                v14 = v18;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return 0;
}
