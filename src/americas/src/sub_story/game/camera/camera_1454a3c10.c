#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1454a3c10.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"

void *sub_1454a3c10(uint32_t a1)
{
    uint32_t v1, v4, v5, v7, v9, v10, v13, v15, v16, v17, v18, v20, v21, v22, v25, v27, v28, v29;
    void *v2, *v11, *v14, *v23, *v26;
    bool v3, v6;
    uint128_t v8, v12, v24;
    uint64_t v19;

    v1 = *(uint32_u *)&g_1487651e8;
    v2 = *(ptr_u *)&g_1487651f0;
    v3 = v1 == 0;
    if (__builtin_expect(!!(v3), 0)) {
        v4 = 0xffffffff;
        v5 = v4 & 0xf;
        v6 = v4 == -1;
        return (void *)(v6 ? 0 : (v6 ? 0 : (v5 << 7) + ((uint64_t)v5 << 3) + ((uint64_t)v2 + (uint64_t)(v4 >> 4) * 2192) + 16) + 8);
    }
    v7 = v1 - 1;
    v8 = (uint8_t)a1 & 0x7f;
    v9 = a1 >> 7;
    for (;;) {
        v10 = v9 & v7;
        v11 = v2 + (uint64_t)v10 * 2192;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = v11 + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v14 + ((v16 << 7) + ((uint64_t)v16 << 3))) != a1) goto continue_1454a3c83;
                v17 = (v10 << 4) | v16;
                v18 = v16 & 0xf;
                v19 = v17 != -1 ? (v18 << 7) + ((uint64_t)v18 << 3) + ((uint64_t)(v17 >> 4) * 2192 + (uint64_t)v2) + 16 : 0;
                if (v17 == -1) goto break_1454a3c9e;
                return (void *)(v19 + 8);
            continue_1454a3c83:
                v20 = (v15 - 1) & v15;
                v15 = v20;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
break_1454a3c9e:
    if (v3) {
        v4 = 0xffffffff;
        v5 = v4 & 0xf;
        v6 = v4 == -1;
        return (void *)(v6 ? 0 : (v6 ? 0 : (v5 << 7) + ((uint64_t)v5 << 3) + ((uint64_t)v2 + (uint64_t)(v4 >> 4) * 2192) + 16) + 8);
    }
    v21 = 0x1c9be8d;
    for (;;) {
        v22 = v21 & v7;
        v23 = v2 + (uint64_t)v22 * 2192;
        v24 = *(uint128_t *)v23;
        v25 = movemask8x16(v_eq8x16(v24, u128(0x5555555555555555, 0x5555555555555555)));
        if (__builtin_expect(!!(v25 != 0), 0)) {
            v26 = v23 + 16;
            v27 = (uint16_t)v25;
            do {
                v28 = ctz32(v27);
                if (*(uint32_u *)(v26 + ((v28 << 7) + ((uint64_t)v28 << 3))) == 0xe4df46d5) {
                    v4 = v28 | (v22 << 4);
                    v5 = v4 & 0xf;
                    v6 = v4 == -1;
                    return (void *)(v6 ? 0 : (v6 ? 0 : (v5 << 7) + ((uint64_t)v5 << 3) + ((uint64_t)v2 + (uint64_t)(v4 >> 4) * 2192) + 16) + 8);
                }
                v29 = (v27 - 1) & v27;
                v27 = v29;
            } while (v27 != 0);
        }
        if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) {
            v4 = 0xffffffff;
            break;
        }
        v21 = v22 + 1;
    }
    v5 = v4 & 0xf;
    v6 = v4 == -1;
    return (void *)(v6 ? 0 : (v6 ? 0 : (v5 << 7) + ((uint64_t)v5 << 3) + ((uint64_t)v2 + (uint64_t)(v4 >> 4) * 2192) + 16) + 8);
}
