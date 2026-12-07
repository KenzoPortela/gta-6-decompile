#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ace040.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/peds/peds_141fc21f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ace010.h"

int32_t class_14632eb60::vf6(struct s_1400778c0_32 *a2)
{
    uint32_t v1, v3, v8, v10, v11, v14, v15, v16, v17, v18;
    uint64_t v2, v4, v6, v7;
    void *v5, *v12;
    uint128_t v9, v13;

    if ((a2->f0x28_8 & 8) == 0) {
        return 1;
    }
    v1 = *(uint32_u *)&g_14a922eb8;
    if (v1 == 0) {
        return 0;
    }
    v2 = this->f0x10_32;
    v3 = v1 - 1;
    v4 = v2 + 0xef7bac9e00000000;
    v5 = *(ptr_u *)&g_14a922ec0;
    v6 = (v2 ^ 0xef7bac9e77bdd64f) * 0xff51afd7ed558ccd;
    v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
    v8 = (v7 >> 33) ^ v7;
    v9 = (uint8_t)v8 & 0x7f;
    v10 = v8 >> 7;
    for (;;) {
        v11 = v10 & v3;
        v12 = ((char *)(v5)) + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v14 != 0), 0)) {
            v15 = (uint16_t)v14;
            for (;;) {
                v16 = ctz32(v15);
                if (*(uint64_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) == v4) {
                    return (uint32_t)((v16 | (v11 << 4)) != -1);
                }
                v17 = (v15 - 1) & v15;
                if (v17 == 0) break;
                v15 = v17;
            }
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
            v18 = 0;
            break;
        }
        v10 = v11 + 1;
    }
    return v18;
}
