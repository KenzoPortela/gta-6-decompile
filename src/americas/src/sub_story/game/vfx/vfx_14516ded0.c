#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14516ded0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2c40.h"

uint64_t sub_14516ded0(uint32_t a1, uint16_t a2)
{
    uint32_t v1, v3, v4, v6, v7, v8, v9, v10, v11, v13, v14, v17, v19, v20, v21, v23, v24, v25, v26, v27,
        v28, v29, v31, v32, v35, v37, v38, v39, v40, v41;
    void *v2, *v15, *v18, *v33, *v36;
    bool v5;
    uint128_t v12, v16, v30, v34;
    uint64_t v22;

    v1 = *(uint32_u *)&g_149276e80;
    v3 = a2 | (a1 << 16);
    v2 = *(ptr_u *)&g_149276e88;
    v4 = v1 << 4;
    v5 = v1 == 0;
    if (__builtin_expect(!!(v5 || a1 == 0x7fffffff), 0)) {
        v6 = a1 == 0x7fffffff ? a1 : v3;
        if (__builtin_expect(!!(v5), 1)) {
            v7 = 0;
        } else {
            v8 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
            v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
            v10 = (v9 >> 16) ^ v9;
            v11 = v1 - 1;
            v12 = (uint8_t)v10 & 0x7f;
            v13 = v10 >> 7;
            for (;;) {
                v14 = v13 & v11;
                v15 = v2 + (uint64_t)v14 * 272;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v17 != 0), 0)) {
                    v18 = v15 + 16;
                    v19 = (uint16_t)v17;
                    do {
                        v20 = ctz32(v19);
                        if (*(uint32_u *)(v18 + (v20 << 4)) != v6) goto continue_14516e0f0;
                        v21 = v20 | (v14 << 4);
                        if (((v21 == v4) | (v21 == -1)) != 0) {
                            v7 = v4;
                            v22 = (uint64_t)(v1 & 0xfffffff) * 272;
                            return (v22 & 0xffffffffffffff00) | (uint8_t)((uint8_t)(v7 << 4) + (uint64_t)(v7 >> 4) * 272 != v22);
                        }
                        v23 = v21;
                        do {
                            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v23 >> 4) * 272 + (v23 & 0xf)))), 1)) {
                                v7 = v23;
                                v22 = (uint64_t)(v1 & 0xfffffff) * 272;
                                return (v22 & 0xffffffffffffff00) | (uint8_t)((uint8_t)(v7 << 4) + (uint64_t)(v7 >> 4) * 272 != v22);
                            }
                            v24 = v23 + 1;
                            v23 = v24;
                        } while (v4 != v23);
                        v7 = v4;
                        v22 = (uint64_t)(v1 & 0xfffffff) * 272;
                        return (v22 & 0xffffffffffffff00) | (uint8_t)((uint8_t)(v7 << 4) + (uint64_t)(v7 >> 4) * 272 != v22);
                    continue_14516e0f0:
                        v25 = (v19 - 1) & v19;
                        v19 = v25;
                    } while (v19 != 0);
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                    v7 = v4;
                    break;
                }
                v13 = v14 + 1;
            }
        }
    } else {
        v26 = ((uint16_t)a1 ^ v3) * 0x85ebca6b;
        v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
        v28 = (v27 >> 16) ^ v27;
        v29 = v1 - 1;
        v30 = (uint8_t)v28 & 0x7f;
        v31 = v28 >> 7;
        for (;;) {
            v32 = v31 & v29;
            v33 = v2 + (uint64_t)v32 * 272;
            v34 = *(uint128_t *)v33;
            v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v35 != 0), 0)) {
                v36 = v33 + 16;
                v37 = (uint16_t)v35;
                do {
                    v38 = ctz32(v37);
                    if (*(uint32_u *)(v36 + (v38 << 4)) != v3) goto continue_14516dfec;
                    v39 = v38 | (v32 << 4);
                    if (__builtin_expect(!!(((v39 == v4) | (v39 == -1)) != 0), 0)) {
                        v7 = v4;
                        v22 = (uint64_t)(v1 & 0xfffffff) * 272;
                        return (v22 & 0xffffffffffffff00) | (uint8_t)((uint8_t)(v7 << 4) + (uint64_t)(v7 >> 4) * 272 != v22);
                    }
                    v23 = v39;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v23 >> 4) * 272 + (v23 & 0xf)))) {
                            v7 = v23;
                            v22 = (uint64_t)(v1 & 0xfffffff) * 272;
                            return (v22 & 0xffffffffffffff00) | (uint8_t)((uint8_t)(v7 << 4) + (uint64_t)(v7 >> 4) * 272 != v22);
                        }
                        v40 = v23 + 1;
                        v23 = v40;
                    } while (v4 != v23);
                    v7 = v4;
                    v22 = (uint64_t)(v1 & 0xfffffff) * 272;
                    return (v22 & 0xffffffffffffff00) | (uint8_t)((uint8_t)(v7 << 4) + (uint64_t)(v7 >> 4) * 272 != v22);
                continue_14516dfec:
                    v41 = (v37 - 1) & v37;
                    v37 = v41;
                } while (v37 != 0);
            }
            if (__builtin_expect(!!(movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0), 0)) {
                v7 = v4;
                break;
            }
            v31 = v32 + 1;
        }
    }
    v22 = (uint64_t)(v1 & 0xfffffff) * 272;
    return (v22 & 0xffffffffffffff00) | (uint8_t)((uint8_t)(v7 << 4) + (uint64_t)(v7 >> 4) * 272 != v22);
}
