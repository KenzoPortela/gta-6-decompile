#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142acb8f0.h"
#include "americas/src/sub_story/game/text/text_14153ed70.h"
#include "americas/src/sub_story/game/peds/peds_141fc21f0.h"

int8_t class_146326fa0::vf6()
{
    uint32_t v1, v2, v3, v8, v10, v11, v14, v15, v16, v17;
    uint64_t v4, v5, v7;
    void *v6, *v12;
    uint128_t v9, v13;

    v1 = *(uint32_u *)&g_14a922eb8;
    if (v1 == 0) {
        return this->f0x1c_8 == 0;
    }
    v2 = this->f0x10_32;
    v3 = v1 - 1;
    v4 = ((uint64_t)v2 << 32) | this->f0x14_32;
    v5 = ((v2 >> 1) ^ v4) * 0xff51afd7ed558ccd;
    v6 = *(ptr_u *)&g_14a922ec0;
    v7 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
    v8 = (v7 >> 33) ^ v7;
    v9 = (uint8_t)v8 & 0x7f;
    v10 = v8 >> 7;
    for (;;) {
        v11 = v10 & v3;
        v12 = ((char *)(v6)) + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            for (;;) {
                v16 = ctz32(v15);
                if (*(uint64_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) == v4) {
                    return this->f0x1c_8 == (uint8_t)((v16 | (v11 << 4)) != -1);
                }
                v17 = (v15 - 1) & v15;
                if (v17 == 0) break;
                v15 = v17;
            }
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return this->f0x1c_8 == 0;
}
