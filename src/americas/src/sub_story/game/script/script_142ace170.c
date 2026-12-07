#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ace170.h"
#include "americas/src/sub_story/game/script/script_142abf290.h"

uint64_t sub_142ace170(uint32_t a1)
{
    return sub_142ace180(a1);
}

uint64_t sub_142ace180(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14, v16, v17, v18;
    void *v2, *v7, *v10;
    uint128_t v4, v8;
    uint64_t v15;

    v1 = *(uint32_u *)&g_147bd1c88;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_147bd1c90;
    } else {
        v2 = *(ptr_u *)&g_147bd1c90;
        v3 = v1 - 1;
        v4 = (uint8_t)a1 & 0x7f;
        v5 = a1 >> 7;
        for (;;) {
            v6 = v5 & v3;
            v7 = v2 + (uint64_t)v6 * 656;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = v7 + 16;
                v11 = (uint16_t)v9;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(v10 + (uint64_t)v12 * 40) != a1) goto continue_142ace1e7;
                    v13 = v12 | (v6 << 4);
                    if (__builtin_expect(!!(v13 == -1), 1)) {
                        v14 = v1 << 4;
                        v15 = (v14 & 0xf) * 40 + (uint64_t)(v14 >> 4) * 656;
                        return v15 != (uint64_t)(v1 & 0xfffffff) * 656 ? (uint64_t)v2 + v15 + 24 : 0;
                    }
                    v16 = v1 << 4;
                    if (v13 == v16) {
                        v14 = v13;
                        v15 = (v14 & 0xf) * 40 + (uint64_t)(v14 >> 4) * 656;
                        return v15 != (uint64_t)(v1 & 0xfffffff) * 656 ? (uint64_t)v2 + v15 + 24 : 0;
                    }
                    v14 = v13;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v14 >> 4) * 656 + (v14 & 0xf)))) {
                            v15 = (v14 & 0xf) * 40 + (uint64_t)(v14 >> 4) * 656;
                            return v15 != (uint64_t)(v1 & 0xfffffff) * 656 ? (uint64_t)v2 + v15 + 24 : 0;
                        }
                        v17 = v14 + 1;
                        v14 = v17;
                    } while (v16 != v14);
                    v14 = v16;
                    v15 = (v14 & 0xf) * 40 + (uint64_t)(v14 >> 4) * 656;
                    return v15 != (uint64_t)(v1 & 0xfffffff) * 656 ? (uint64_t)v2 + v15 + 24 : 0;
                continue_142ace1e7:
                    v18 = (v11 - 1) & v11;
                    v11 = v18;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
    v14 = v1 << 4;
    v15 = (v14 & 0xf) * 40 + (uint64_t)(v14 >> 4) * 656;
    return v15 != (uint64_t)(v1 & 0xfffffff) * 656 ? (uint64_t)v2 + v15 + 24 : 0;
}
