#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407b7000.h"
#include "unsorted/140001000.h"
#include "unsorted/14048a1e0.h"
#include "unsorted/1406f68f0.h"
#include "unsorted/14285d8b0.h"
#include "unsorted/1455db8cc.h"

void *sub_1407b7000(uint32_t a1)
{
    struct s_1407b7000_33 *v1;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v13;
    void *v3, *v7;
    uint128_t v4, v8;

    v1 = *(ptr_u *)&g_14a4b9c50;
    v2 = v1->f0x2d0_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x2d8_64;
        v4 = (uint8_t)a1 & 0x7f;
        v5 = a1 >> 7;
        for (;;) {
            v6 = v5 & (v2 - 1);
            v7 = v3 + (uint64_t)v6 * 400;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(v7 + 16 + (uint64_t)v11 * 24) != a1) goto continue_1407b7070;
                    v12 = (v6 << 4) | v11;
                    if (v12 == -1) goto break_b10;
                    return (void *)((v12 != -1 ? (uint64_t)v3 + (uint64_t)(v12 >> 4) * 400 + (uint64_t)(v11 & 0xf) * 24 + 16 : 0) + 8);
                continue_1407b7070:
                    v13 = (v10 - 1) & v10;
                    v10 = v13;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
break_b10:
    if (*(int32_u *)&g_1478b1478 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        return (void *)&g_1478b1468;
    }
    sub_1455db8cc(&g_1478b1478);
    if (*(uint32_u *)&g_1478b1478 == -1) {
        *(uint128_u *)&g_1478b1468 = 0;
        atexit(sub_14285dd70);
        sub_1455db934(&g_1478b1478);
    }
    return (void *)&g_1478b1468;
}
