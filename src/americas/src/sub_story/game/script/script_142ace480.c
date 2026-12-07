#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ace480.h"
#include "americas/src/sub_story/game/network/network_141d67320.h"

uint64_t sub_142ace480(uint32_t a1)
{
    return sub_142ace490(a1);
}

uint64_t sub_142ace490(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14, v16, v17, v18;
    void *v2, *v7, *v10;
    uint128_t v4, v8;
    uint64_t v15;

    v1 = *(uint32_u *)&g_147bd1c78;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_147bd1c80;
    } else {
        v2 = *(ptr_u *)&g_147bd1c80;
        v3 = v1 - 1;
        v4 = (uint8_t)a1 & 0x7f;
        v5 = a1 >> 7;
        for (;;) {
            v6 = v5 & v3;
            v7 = v2 + (uint64_t)v6 * 2576;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = v7 + 16;
                v11 = (uint16_t)v9;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(v10 + v12 * 160) != a1) goto continue_142ace4fa;
                    v13 = v12 | (v6 << 4);
                    if (__builtin_expect(!!(v13 == -1), 1)) {
                        v14 = v1 << 4;
                        v15 = (v14 & 0xf) * 160 + (uint64_t)(v14 >> 4) * 2576;
                        return v15 != (uint64_t)(v1 & 0xfffffff) * 2576 ? (uint64_t)v2 + v15 + 24 : 0;
                    }
                    v16 = v1 << 4;
                    if (v13 == v16) {
                        v14 = v13;
                        v15 = (v14 & 0xf) * 160 + (uint64_t)(v14 >> 4) * 2576;
                        return v15 != (uint64_t)(v1 & 0xfffffff) * 2576 ? (uint64_t)v2 + v15 + 24 : 0;
                    }
                    v14 = v13;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v14 >> 4) * 2576 + (v14 & 0xf)))) {
                            v15 = (v14 & 0xf) * 160 + (uint64_t)(v14 >> 4) * 2576;
                            return v15 != (uint64_t)(v1 & 0xfffffff) * 2576 ? (uint64_t)v2 + v15 + 24 : 0;
                        }
                        v17 = v14 + 1;
                        v14 = v17;
                    } while (v16 != v14);
                    v14 = v16;
                    v15 = (v14 & 0xf) * 160 + (uint64_t)(v14 >> 4) * 2576;
                    return v15 != (uint64_t)(v1 & 0xfffffff) * 2576 ? (uint64_t)v2 + v15 + 24 : 0;
                continue_142ace4fa:
                    v18 = (v11 - 1) & v11;
                    v11 = v18;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
    v14 = v1 << 4;
    v15 = (v14 & 0xf) * 160 + (uint64_t)(v14 >> 4) * 2576;
    return v15 != (uint64_t)(v1 & 0xfffffff) * 2576 ? (uint64_t)v2 + v15 + 24 : 0;
}
