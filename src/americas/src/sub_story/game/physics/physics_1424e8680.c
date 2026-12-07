#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1424e8680.h"
#include "americas/src/sub_story/game/physics/physics_1424db8d0.h"

void *sub_1424e8680(uint64_t a1)
{
    uint32_t v1, v3, v5, v7, v8, v11, v13, v14, v15, v16, v17, v18;
    void *v2, *v9, *v12;
    uint64_t v4;
    uint128_t v6, v10;

    v1 = *(uint32_u *)&g_14763b560;
    v2 = *(ptr_u *)&g_14763b568;
    if (v1 == 0) {
        v3 = v1 << 4;
        v4 = (v3 & 0xf) * 48 + (uint64_t)(v3 >> 4) * 784;
        return (void *)(v4 != (uint64_t)(v1 & 0xfffffff) * 784 ? (uint64_t)v2 + v4 + 24 : 0);
    }
    v5 = v1 - 1;
    v6 = (uint8_t)a1 & 0x7f;
    v7 = (uint32_t)a1 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = v2 + (uint64_t)v8 * 784;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = v9 + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint64_u *)(v12 + v14 * 48) != a1) goto continue_1424e86ee;
                v15 = v14 | (v8 << 4);
                if (v15 == -1) {
                    v3 = v1 << 4;
                    v4 = (v3 & 0xf) * 48 + (uint64_t)(v3 >> 4) * 784;
                    return (void *)(v4 != (uint64_t)(v1 & 0xfffffff) * 784 ? (uint64_t)v2 + v4 + 24 : 0);
                }
                v16 = v1 << 4;
                if (v15 == v16) {
                    v3 = v15;
                    v4 = (v3 & 0xf) * 48 + (uint64_t)(v3 >> 4) * 784;
                    return (void *)(v4 != (uint64_t)(v1 & 0xfffffff) * 784 ? (uint64_t)v2 + v4 + 24 : 0);
                }
                v3 = v15;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v3 >> 4) * 784 + (v3 & 0xf)))) {
                        v4 = (v3 & 0xf) * 48 + (uint64_t)(v3 >> 4) * 784;
                        return (void *)(v4 != (uint64_t)(v1 & 0xfffffff) * 784 ? (uint64_t)v2 + v4 + 24 : 0);
                    }
                    v17 = v3 + 1;
                    v3 = v17;
                } while (v16 != v3);
                v3 = v16;
                v4 = (v3 & 0xf) * 48 + (uint64_t)(v3 >> 4) * 784;
                return (void *)(v4 != (uint64_t)(v1 & 0xfffffff) * 784 ? (uint64_t)v2 + v4 + 24 : 0);
            continue_1424e86ee:
                v18 = (v13 - 1) & v13;
                v13 = v18;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    v3 = v1 << 4;
    v4 = (v3 & 0xf) * 48 + (uint64_t)(v3 >> 4) * 784;
    return (void *)(v4 != (uint64_t)(v1 & 0xfffffff) * 784 ? (uint64_t)v2 + v4 + 24 : 0);
}
