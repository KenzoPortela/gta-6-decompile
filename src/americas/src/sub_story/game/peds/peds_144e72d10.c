#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e72d10.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/animation/animation_141db89e0.h"
#include "americas/src/sub_story/game/animation/animation_14205df30.h"
#include "americas/src/sub_story/game/audio/audio_143824eb0.h"

int8_t sub_144e72d10(struct s_144e72d10_0 *a1)
{
    uint32_t v1, v2, v4, v6, v8, v9, v12, v14, v15, v16, v17;
    bool v3;
    void *v5, *v10;
    uint128_t v7, v11;
    uint8_t v13;

    if (__builtin_expect(!!(*(uint32_u *)&g_148fef11c == 0), 0)) {
        return sub_14205df30(a1->f0x3c8_16);
    }
    v1 = *(uint32_u *)&g_148fef118;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x5c_32 & 0x3fffff;
    v3 = v2 == 0x3fffff;
    if (v3) {
        v4 = 0xffffffff;
    } else {
        v4 = v2;
    }
    v5 = *(ptr_u *)&g_148fef120;
    v6 = v1 - 1;
    v7 = (uint8_t)v4 & 0x7f;
    v8 = v4 >> 7;
    for (;;) {
        v9 = v8 & v6;
        v10 = v5 + (uint64_t)v9 * 80;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v12 != 0), 0)) {
            v13 = v2 != 0x3fffff;
            v14 = (uint16_t)v12;
            for (;;) {
                v15 = ctz32(v14);
                v16 = *(uint32_u *)(v10 + ((uint64_t)v15 << 2) + 16) & 0x3fffff;
                if ((uint8_t)(v16 != 0x3fffff ? (uint32_t)((v2 == v16) & v13) : (uint32_t)v3) != 0) {
                    return (v15 | (v9 << 4)) != -1;
                }
                v17 = (v14 - 1) & v14;
                if (v17 == 0) break;
                v14 = v17;
            }
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return 0;
}
