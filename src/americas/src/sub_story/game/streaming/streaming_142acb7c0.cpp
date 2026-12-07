#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142acb7c0.h"
#include "americas/src/sub_story/game/peds/peds_141fc21f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142acb6d0.h"

int32_t class_146326fe0::vf6()
{
    uint32_t v1, v2, v3, v5, v12, v14, v15, v18, v19, v20, v21;
    void *v4, *v6, *v7, *v16;
    uint64_t v8, v9, v10, v11;
    uint128_t v13, v17;

    v1 = this->f0x1c_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)&g_14a922eb8;
    v3 = v2 - 1;
    if (v2 == 0) {
        return 0;
    }
    v4 = (void *)this->f0x20_64;
    v5 = this->f0x10_32;
    v6 = *(ptr_u *)&g_14a922ec0;
    v7 = ((char *)(v4)) + ((uint64_t)v1 << 2);
    v8 = v5 >> 1;
    do {
        v9 = ((uint64_t)v5 << 32) | *(uint32_u *)v4;
        v10 = (v9 ^ v8) * 0xff51afd7ed558ccd;
        v11 = ((v10 >> 33) ^ v10) * 0xc4ceb9fe1a85ec53;
        v12 = (v11 >> 33) ^ v11;
        v13 = (uint8_t)v12 & 0x7f;
        v14 = v12 >> 7;
        for (;;) {
            v15 = v14 & v3;
            v16 = ((char *)(v6)) + (uint64_t)v15 * 144;
            v17 = *(uint128_t *)v16;
            v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v18 != 0), 0)) {
                v19 = (uint16_t)v18;
                for (;;) {
                    v20 = ctz32(v19);
                    if (*(uint64_u *)(((char *)(v16)) + ((uint64_t)v20 << 3) + 16) == v9) {
                        if ((v20 | (v15 << 4)) == -1) goto break_142acb8aa;
                        return 1;
                    }
                    v21 = (v19 - 1) & v19;
                    if (v21 == 0) break;
                    v19 = v21;
                }
            }
            if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
            v14 = v15 + 1;
        }
    break_142acb8aa:
        v4 = ((char *)(v4)) + 4;
    } while (v4 != v7);
    return 0;
}
