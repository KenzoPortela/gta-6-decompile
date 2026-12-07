#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b89e10.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/network/network_1407a03d0.h"

int32_t sub_141b89e10(uint32_t a1)
{
    struct s_141b89e10_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v11, v12, v13, v14, v16, v17, v18, v19;
    void *v3, *v8;
    uint128_t v5, v9;
    uint64_t v15;

    v1 = *(ptr_u *)&g_148d47520;
    v2 = v1->f0x20_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = (void *)v1->f0x28_64;
    } else {
        v3 = (void *)v1->f0x28_64;
        v4 = v2 - 1;
        v5 = (uint8_t)a1 & 0x7f;
        v6 = a1 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = v3 + (uint64_t)v7 * 144;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v10 != 0), 0)) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(v8 + ((uint64_t)v12 << 3) + 16) != a1) goto continue_141b89e71;
                    v13 = v12 | (v7 << 4);
                    if (__builtin_expect(!!(v13 == -1), 1)) {
                        v14 = v2 << 4;
                        v15 = (uint64_t)(v14 >> 4) * 144 + ((uint64_t)(v14 & 0xf) << 3);
                        if (v15 == (uint64_t)(v2 << 4) * 9) {
                            v16 = 0;
                        } else {
                            v16 = *(uint32_u *)(v3 + (v15 + 16) + 4);
                        }
                        return v16;
                    }
                    v17 = v2 << 4;
                    if (v13 == v17) {
                        v14 = v13;
                        v15 = (uint64_t)(v14 >> 4) * 144 + ((uint64_t)(v14 & 0xf) << 3);
                        if (v15 == (uint64_t)(v2 << 4) * 9) {
                            v16 = 0;
                        } else {
                            v16 = *(uint32_u *)(v3 + (v15 + 16) + 4);
                        }
                        return v16;
                    }
                    v14 = v13;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v14 >> 4) * 144 + (v14 & 0xf)))) goto continue_141b89efe;
                        v15 = (uint64_t)(v14 >> 4) * 144 + ((uint64_t)(v14 & 0xf) << 3);
                        if (v15 == (uint64_t)(v2 << 4) * 9) {
                            v16 = 0;
                        } else {
                            v16 = *(uint32_u *)(v3 + (v15 + 16) + 4);
                        }
                        return v16;
                    continue_141b89efe:
                        v18 = v14 + 1;
                        v14 = v18;
                    } while (v17 != v14);
                    v14 = v17;
                    v15 = (uint64_t)(v14 >> 4) * 144 + ((uint64_t)(v14 & 0xf) << 3);
                    if (v15 == (uint64_t)(v2 << 4) * 9) {
                        v16 = 0;
                    } else {
                        v16 = *(uint32_u *)(v3 + (v15 + 16) + 4);
                    }
                    return v16;
                continue_141b89e71:
                    v19 = (v11 - 1) & v11;
                    v11 = v19;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
    v14 = v2 << 4;
    v15 = (uint64_t)(v14 >> 4) * 144 + ((uint64_t)(v14 & 0xf) << 3);
    if (v15 == (uint64_t)(v2 << 4) * 9) {
        v16 = 0;
    } else {
        v16 = *(uint32_u *)(v3 + (v15 + 16) + 4);
    }
    return v16;
}
