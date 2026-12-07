#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1452648c0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5ef0.h"

uint64_t sub_1452648c0(uint32_t a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v18, v19;
    uint32_t v4, v5, v7, v8, v11, v13, v14, v16, v17, v20, v21, v22;
    uint128_t v6, v10;
    void *v9, *v12, *v15;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = (uint32_t)a4;
        v2 = ((a3 + 0x651e95c4d06fbfb1) ^ v1) * 0x9ddfea08eb382d69;
        v3 = ((v2 >> 47) ^ (v1 ^ v2)) * 0x9ddfea08eb382d69;
        v4 = a1 - 1;
        v5 = ((v3 >> 47) ^ v3) * 0x9ddfea08eb382d69;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & v4;
            v9 = a2 + (uint64_t)v8 * 400;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = v9 + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    v15 = v12 + (uint64_t)v14 * 24;
                    if ((uint8_t)sub_144ea5ef0(*(uint64_u *)v15, *(uint32_u *)(v15 + 8), a3, a4) == 0) goto continue_145264a35;
                    v16 = v14 | (v8 << 4);
                    if (v16 == -1) {
                        v17 = a1 << 4;
                        v18 = (uint64_t)(v17 >> 4) * 400 + (v17 & 0xf) * 24;
                        if (v18 != (uint64_t)(a1 & 0xfffffff) * 400) {
                            v19 = *(uint64_u *)(a2 + (v18 + 16) + 16);
                        } else {
                            v19 = 0;
                        }
                        return v19;
                    }
                    v20 = a1 << 4;
                    if (v16 == v20) {
                        v17 = v16;
                        v18 = (uint64_t)(v17 >> 4) * 400 + (v17 & 0xf) * 24;
                        if (v18 != (uint64_t)(a1 & 0xfffffff) * 400) {
                            v19 = *(uint64_u *)(a2 + (v18 + 16) + 16);
                        } else {
                            v19 = 0;
                        }
                        return v19;
                    }
                    v17 = v16;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v17 >> 4) * 400 + (v17 & 0xf)))) goto continue_145264a19;
                        v18 = (uint64_t)(v17 >> 4) * 400 + (v17 & 0xf) * 24;
                        if (v18 != (uint64_t)(a1 & 0xfffffff) * 400) {
                            v19 = *(uint64_u *)(a2 + (v18 + 16) + 16);
                        } else {
                            v19 = 0;
                        }
                        return v19;
                    continue_145264a19:
                        v21 = v17 + 1;
                        v17 = v21;
                    } while (v20 != v17);
                    v17 = v20;
                    v18 = (uint64_t)(v17 >> 4) * 400 + (v17 & 0xf) * 24;
                    if (v18 != (uint64_t)(a1 & 0xfffffff) * 400) {
                        v19 = *(uint64_u *)(a2 + (v18 + 16) + 16);
                    } else {
                        v19 = 0;
                    }
                    return v19;
                continue_145264a35:
                    v22 = (v13 - 1) & v13;
                    a4 = (uint32_t)a4;
                    v13 = v22;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                v17 = a1 << 4;
                break;
            }
            v7 = v8 + 1;
        }
    } else {
        v17 = a1 << 4;
    }
    v18 = (uint64_t)(v17 >> 4) * 400 + (v17 & 0xf) * 24;
    if (v18 != (uint64_t)(a1 & 0xfffffff) * 400) {
        v19 = *(uint64_u *)(a2 + (v18 + 16) + 16);
    } else {
        v19 = 0;
    }
    return v19;
}
