#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1eb0.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/stats/stats_140f7c7b0.h"

int32_t sub_1451d1eb0(struct s_1451d1eb0_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;

    a1->f0x340_64 = (uint64_t)a2;
    if (a2 == NULL) {
        v1 = 0xffffffff;
        a1->f0x354_32 = v1;
        return v1;
    }
    v2 = a1->f0x84_32;
    if (v2 - 1 > 1 && v2 != 32 && v2 != 4) {
        v1 = 0xffffffff;
    } else {
        v1 = sub_1451d1f00(a2);
    }
    a1->f0x354_32 = v1;
    return v1;
}

int32_t sub_1451d1f00(uint64_t a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_1451d1f20(a1);
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = 0xffffffff;
    } else {
        v2 = *(uint32_u *)v1;
    }
    return v2;
}

void *sub_1451d1f20(uint64_t a1)
{
    int32_t v1, v3, v5, v8, v10, v11, v14, v16, v17, v18;
    void *v2, *v12, *v15;
    bool v4;
    uint64_t v6, v7;
    uint128_t v9, v13;

    v1 = *(uint32_u *)&g_1484ce090;
    v2 = *(ptr_u *)&g_1484ce098;
    if (v1 == 0) {
        v3 = 0xffffffff;
        v4 = v3 == -1;
        return (void *)(v4 ? 0 : (v4 ? 0 : ((v3 & 0xf) << 4) + ((uint64_t)v2 + (uint64_t)(v3 >> 4) * 272) + 16) + 8);
    }
    v5 = v1 - 1;
    v6 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
    v8 = (v7 >> 33) ^ v7;
    v9 = (uint8_t)v8 & 0x7f;
    v10 = v8 >> 7;
    for (;;) {
        v11 = v10 & v5;
        v12 = v2 + (uint64_t)v11 * 272;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = v12 + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint64_u *)(v15 + (v17 << 4)) == a1) {
                    v3 = v17 | (v11 << 4);
                    v4 = v3 == -1;
                    return (void *)(v4 ? 0 : (v4 ? 0 : ((v3 & 0xf) << 4) + ((uint64_t)v2 + (uint64_t)(v3 >> 4) * 272) + 16) + 8);
                }
                v18 = (v16 - 1) & v16;
                v16 = v18;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
            v3 = 0xffffffff;
            break;
        }
        v10 = v11 + 1;
    }
    v4 = v3 == -1;
    return (void *)(v4 ? 0 : (v4 ? 0 : ((v3 & 0xf) << 4) + ((uint64_t)v2 + (uint64_t)(v3 >> 4) * 272) + 16) + 8);
}
