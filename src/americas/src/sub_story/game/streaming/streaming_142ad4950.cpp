#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad4950.h"

int8_t class_146325880::vf4(void *a2)
{
    uint32_t v1, v3, v5, v7, v8, v11, v13, v14, v15;
    uint8_t v2;
    void *v4, *v9, *v12;
    uint128_t v6, v10;

    v1 = *(uint32_u *)a2;
    v2 = 1;
    if ((int32_t)v1 < -707594926) {
        if (v1 == 0x9c783318 || v1 == 0xb2ad28e9) {
            return v2;
        }
    } else if (v1 == 0xd5d2f552 || v1 == 0x5f46c7 || v1 == 0x69d3ee70) {
        return v2;
    }
    v3 = this->f0x68_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)this->f0x70_64;
    v5 = v3 - 1;
    v6 = (uint8_t)v1 & 0x7f;
    v7 = v1 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v4)) + (uint64_t)v8 * 528;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v11 != 0), 0)) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (v14 << 5)) == v1) {
                    return (v14 | (v8 << 4)) != -1;
                }
                v15 = (v13 - 1) & v13;
                v13 = v15;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return 0;
}
