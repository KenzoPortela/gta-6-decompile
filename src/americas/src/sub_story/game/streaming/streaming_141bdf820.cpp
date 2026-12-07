#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdf820.h"

uint64_t class_1461abc90::vf12(uint32_t a2)
{
    uint64_t v1;
    uint32_t v2, v3, v5, v6, v7, v8, v10, v11, v14, v16, v17, v19;
    void *v4, *v12, *v15;
    uint128_t v9, v13;
    bool v18;

    if (__builtin_expect(!!(this->f0x2ec_32 == a2), 0)) {
        v1 = (uint64_t)this + 616;
    } else {
        v2 = this->f0x20_32;
        if (v2 == 0) {
            v3 = 0xffffffff;
            v4 = (void *)this->f0x28_64;
        } else {
            v4 = (void *)this->f0x28_64;
            v5 = v2 - 1;
            v6 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v9 = (uint8_t)v8 & 0x7f;
            v10 = v8 >> 7;
            for (;;) {
                v11 = v10 & v5;
                v12 = ((char *)(v4)) + (uint64_t)v11 * 1424;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = ((char *)(v12)) + 16;
                    v16 = (uint16_t)v14;
                    for (;;) {
                        v17 = ctz32(v16);
                        if (*(uint32_u *)(((char *)(v15)) + (uint64_t)v17 * 88) == a2) {
                            v3 = v17 | (v11 << 4);
                            v18 = v3 == -1;
                            return v18 ? 0 : (v18 ? 0 : (uint64_t)(v3 & 0xf) * 88 + ((uint64_t)(v3 >> 4) * 1424 + (uint64_t)v4) + 16) + 8;
                        }
                        v19 = (v16 - 1) & v16;
                        if (v19 == 0) break;
                        v16 = v19;
                    }
                }
                if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                    v3 = 0xffffffff;
                    break;
                }
                v10 = v11 + 1;
            }
        }
        v18 = v3 == -1;
        v1 = v18 ? 0 : (v18 ? 0 : (uint64_t)(v3 & 0xf) * 88 + ((uint64_t)(v3 >> 4) * 1424 + (uint64_t)v4) + 16) + 8;
    }
    return v1;
}
