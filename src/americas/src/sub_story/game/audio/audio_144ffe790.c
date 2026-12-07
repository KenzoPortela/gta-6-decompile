#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ffe790.h"
#include "americas/src/sub_story/game/audio/audio_144ea5ef0.h"

uint64_t sub_144ffe790(uint32_t a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1, v5, v6, v8, v9, v12, v14, v15, v17, v20, v21, v22;
    uint64_t v2, v3, v4, v18, v19;
    uint128_t v7, v11;
    void *v10, *v13, *v16;

    if (a1 == 0) {
        v1 = a1 << 4;
    } else {
        v2 = a4;
        v3 = ((a3 + 0x651e95c4d06fbfb1) ^ v2) * 0x9ddfea08eb382d69;
        v4 = ((v3 >> 47) ^ (v2 ^ v3)) * 0x9ddfea08eb382d69;
        v6 = ((v4 >> 47) ^ v4) * 0x9ddfea08eb382d69;
        v5 = a1 - 1;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & v5;
            v10 = a2 + (uint64_t)v9 * 400;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v12 != 0), 1)) {
                v13 = v10 + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    v16 = v13 + (uint64_t)v15 * 24;
                    if ((uint8_t)sub_144ea5ef0(*(uint64_u *)v16, *(uint32_u *)(v16 + 8), a3, a4) == 0) goto continue_144ffe8ff;
                    v17 = v15 | (v9 << 4);
                    if (__builtin_expect(!!(v17 == -1), 0)) {
                        v1 = a1 << 4;
                        v18 = (uint64_t)(v1 >> 4) * 400 + (v1 & 0xf) * 24;
                        if (v18 == (uint64_t)(a1 & 0xfffffff) * 400) {
                            v19 = 0;
                        } else {
                            v19 = *(uint64_u *)(a2 + (v18 + 16) + 16);
                        }
                        return v19;
                    }
                    v20 = a1 << 4;
                    if (__builtin_expect(!!(v17 == v20), 1)) {
                        v1 = v17;
                        v18 = (uint64_t)(v1 >> 4) * 400 + (v1 & 0xf) * 24;
                        if (v18 == (uint64_t)(a1 & 0xfffffff) * 400) {
                            v19 = 0;
                        } else {
                            v19 = *(uint64_u *)(a2 + (v18 + 16) + 16);
                        }
                        return v19;
                    }
                    v1 = v17;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v1 >> 4) * 400 + (v1 & 0xf)))) goto continue_144ffe92c;
                        v18 = (uint64_t)(v1 >> 4) * 400 + (v1 & 0xf) * 24;
                        if (v18 == (uint64_t)(a1 & 0xfffffff) * 400) {
                            v19 = 0;
                        } else {
                            v19 = *(uint64_u *)(a2 + (v18 + 16) + 16);
                        }
                        return v19;
                    continue_144ffe92c:
                        v21 = v1 + 1;
                        v1 = v21;
                    } while (v20 != v1);
                    v1 = v20;
                    v18 = (uint64_t)(v1 >> 4) * 400 + (v1 & 0xf) * 24;
                    if (v18 == (uint64_t)(a1 & 0xfffffff) * 400) {
                        v19 = 0;
                    } else {
                        v19 = *(uint64_u *)(a2 + (v18 + 16) + 16);
                    }
                    return v19;
                continue_144ffe8ff:
                    v22 = (v14 - 1) & v14;
                    v14 = v22;
                } while (v14 != 0);
            }
            if (__builtin_expect(!!(movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0), 1)) {
                v1 = a1 << 4;
                break;
            }
            v8 = v9 + 1;
        }
    }
    v18 = (uint64_t)(v1 >> 4) * 400 + (v1 & 0xf) * 24;
    if (v18 == (uint64_t)(a1 & 0xfffffff) * 400) {
        v19 = 0;
    } else {
        v19 = *(uint64_u *)(a2 + (v18 + 16) + 16);
    }
    return v19;
}
