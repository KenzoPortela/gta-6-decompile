#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145266f80.h"
#include "americas/src/sub_story/game/audio/audio_144ea5ef0.h"

uint64_t sub_145266f80(uint32_t a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v3, v4, v17, v18;
    uint32_t v2, v5, v7, v8, v11, v12, v13, v15, v16, v19, v20;
    uint128_t v6, v10;
    void *v9, *v14;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = a4;
        v2 = a1 - 1;
        v3 = ((a3 + 0x651e95c4d06fbfb1) ^ v1) * 0x9ddfea08eb382d69;
        v4 = ((v3 >> 47) ^ (v1 ^ v3)) * 0x9ddfea08eb382d69;
        v5 = ((v4 >> 47) ^ v4) * 0x9ddfea08eb382d69;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & v2;
            v9 = a2 + (uint64_t)v8 * 400;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v11 != 0), 0)) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    v14 = v9 + (uint64_t)v13 * 24;
                    if ((uint8_t)sub_144ea5ef0(*(uint64_u *)(v14 + 16), *(uint32_u *)(v14 + 24), a3, a4) == 0) goto continue_1452670cc;
                    v15 = v13 | (v8 << 4);
                    if (v15 == -1) {
                        v16 = a1 << 4;
                        v17 = (uint64_t)(v16 >> 4) * 400 + (v16 & 0xf) * 24;
                        if (v17 != (uint64_t)(a1 & 0xfffffff) * 400) {
                            v18 = *(uint64_u *)(a2 + (v17 + 16) + 16);
                        } else {
                            v18 = 0;
                        }
                        return v18;
                    }
                    v19 = a1 << 4;
                    if (v15 == v19) {
                        v16 = v15;
                        v17 = (uint64_t)(v16 >> 4) * 400 + (v16 & 0xf) * 24;
                        if (v17 != (uint64_t)(a1 & 0xfffffff) * 400) {
                            v18 = *(uint64_u *)(a2 + (v17 + 16) + 16);
                        } else {
                            v18 = 0;
                        }
                        return v18;
                    }
                    v16 = v15;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v16 >> 4) * 400 + (v16 & 0xf)))) {
                            v17 = (uint64_t)(v16 >> 4) * 400 + (v16 & 0xf) * 24;
                            if (v17 != (uint64_t)(a1 & 0xfffffff) * 400) {
                                v18 = *(uint64_u *)(a2 + (v17 + 16) + 16);
                            } else {
                                v18 = 0;
                            }
                            return v18;
                        }
                        v20 = v16 + 1;
                        v16 = v20;
                    } while (v19 != v16);
                    v16 = v19;
                    v17 = (uint64_t)(v16 >> 4) * 400 + (v16 & 0xf) * 24;
                    if (v17 != (uint64_t)(a1 & 0xfffffff) * 400) {
                        v18 = *(uint64_u *)(a2 + (v17 + 16) + 16);
                    } else {
                        v18 = 0;
                    }
                    return v18;
                continue_1452670cc:
                    v12 = (v12 - 1) & v12;
                } while (v12 != 0);
            }
            if (__builtin_expect(!!(movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0), 1)) {
                v16 = a1 << 4;
                break;
            }
            v7 = v8 + 1;
        }
    } else {
        v16 = a1 << 4;
    }
    v17 = (uint64_t)(v16 >> 4) * 400 + (v16 & 0xf) * 24;
    if (v17 != (uint64_t)(a1 & 0xfffffff) * 400) {
        v18 = *(uint64_u *)(a2 + (v17 + 16) + 16);
    } else {
        v18 = 0;
    }
    return v18;
}
