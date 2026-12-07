#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422b3fb0.h"
#include "americas/src/sub_story/game/audio/audio_1422b3ce0.h"
#include "americas/src/sub_story/game/audio/audio_1422b3e60.h"

void sub_1422b3fb0(struct s_1422b3fb0_0 *a1, void *a2)
{
    uint16_t v1;
    uint64_t v2, v4, v8, v10;
    uint32_t v3;
    int64_t v5;
    void *v6;
    int32_t v7, v9, v13;
    v256_t v11, v12;

    v1 = a1->f0xa0_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = v1;
    do {
        v6 = (void *)(a1->f0x98_64 + v2 * 80);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)a2, *(uint128_u *)(v6 + 16))) & 7) != 0) goto continue_b7;
        sub_1422b3ce0(a1->f0x80_64, a1->f0x88_16, v6);
        v5 = (uint64_t)a1->f0xa0_16 - 1;
        if ((int64_t)v2 < v5) {
            v7 = v3;
            v8 = v4;
            do {
                v9 = v7 + 1;
                v10 = a1->f0x98_64 + v8;
                v11 = *(v256_u *)(v10 + 80);
                v12 = *(v256_u *)(v10 + 112);
                *(v256_u *)(v10 + 48) = *(v256_u *)(v10 + 128);
                *(v256_u *)(v10 + 32) = v12;
                *(v256_u *)v10 = v11;
                v13 = (uint32_t)a1->f0xa0_16 - 1;
                v7 = v9;
                v8 = v8 + 80;
            } while (v13 > v7);
            v5 = (uint32_t)v13;
        }
        a1->f0xa0_16 = v5;
    continue_b7:
        v2 = v2 + 1;
        v3 = v3 + 1;
        v4 = v4 + 80;
    } while (v2 < (uint16_t)v5);
    return;
}
