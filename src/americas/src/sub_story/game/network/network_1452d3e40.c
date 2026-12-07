#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d3e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

uint64_t sub_1452d3e40(uint32_t a1, void *a2)
{
    int32_t v1, v2, v3, v11, v15;
    uint64_t v4, v5, v6, v7, v8, v16, v17, v20;
    void *v9, *v10, *v12, *v14, *v19;
    struct s_1452d3e40_32 *v13, *v18;

    v1 = a1 << 4;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 1680 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 1680;
    v5 = (uint64_t)(v2 >> 4) * 1680;
    v6 = v5 + (v2 & 0xf) * 104;
    if (v6 == v4) {
        return v5;
    }
    v7 = v4 + 16;
    v8 = v6 + 16;
    do {
        v9 = a2 + v8;
        v10 = v9 + 12;
        v11 = *(uint32_u *)v10;
        v12 = v9 + 16;
        v13 = *(ptr_u *)v12;
        v14 = (void *)v13 + (uint64_t)v11 * 40;
        if (v11 != 0) {
            v15 = *(uint32_u *)&g_14abbef40;
            v16 = ((uint64_t)v11 << 3) + ((uint64_t)v11 << 5);
            for (;;) {
                if (__builtin_expect(!!(v13->f0x14_8 == 0), 0)) {
                    if (v13->f0x18_32 + v13->f0x20_32 < v15) {
                        if ((uint64_t)v13 + 40 == (uint64_t)v14) break;
                        v17 = 40;
                        v18 = v13;
                        for (;;) {
                            v19 = (void *)v13 + v17;
                            if (*(uint8_t *)(v19 + 20) != 0 || *(uint32_u *)(v19 + 24) + *(uint32_u *)(v19 + 32) >= v15) {
                                v18->f0x20_64 = *(uint64_u *)(v19 + 32);
                                *(v256_u *)v18 = *(v256_u *)v19;
                                v18 = (void *)v18 + 40;
                            }
                            v17 = v17 + 40;
                            if (v16 == v17) goto L_b32;
                        }
                    }
                }
                v13 = (void *)v13 + 40;
                v20 = v16 - 40;
                if (v16 == 40) goto L_b14;
                v16 = v20;
            }
        }
        v18 = v13;
    L_b32:
        if (__builtin_expect(!!(v18 != v14), 1)) {
            memmove(v18, v14, (uint64_t)*(uint32_u *)v10 * 40 + *(uint64_u *)v12 - (uint64_t)v14);
            *(uint32_u *)v10 = *(uint32_u *)v10 + (uint32_t)(((uint64_t)v14 - (uint64_t)v18) >> 3) * 0x33333333;
        }
    L_b14:
        if (v2 == v1) {
            v5 = v1;
            goto continue_b21;
        }
        v5 = v2 + 1;
        for (;;) {
            if ((uint32_t)v5 >= v1) {
                if (__builtin_expect(!!((uint32_t)v5 == v1), 1)) {
                    v5 = v1;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)((uint32_t)v5 >> 4) * 1680 + ((uint32_t)v5 & 0xf)))) break;
            v5 = (uint32_t)v5 + 1;
        }
    continue_b21:
        v8 = (uint64_t)((uint32_t)v5 >> 4) * 1680 + ((uint32_t)v5 & 0xf) * 104 + 16;
        v2 = v5;
    } while (v8 != v7);
    return v5;
}
