#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b2d70.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"

int8_t sub_1415b2d70(uint32_t a1, uint16_t a2)
{
    uint128_t v1, v2;

    v1 = sub_1451e9e50(a2, 0.0f, 1.0f, 0x5f2096c3);
    ((void (*)(FD_ANYARGS))sub_1415b2dc0)(a1,   &v2);
    return as_f32((uint32_t)v2) > as_f32((uint32_t)v1);
}

void sub_1415b2dc0(uint32_t a1)
{
    uint64_t v1, v3;
    void *v2, *v7, *v11;
    uint32_t v4, v6, v8, v9, v10, v13, v14, v15, v16;
    struct s_1415b2dc0_32 *v5;
    uint128_t v12;

    v1 = sub_144f013e0(a1);
    if (v1 != 0) {
        v2 = (void *)(v1 + 836);
    } else {
        v3 = sub_144e59150(a1);
        if (v3 == 0) {
            return;
        }
        v2 = (void *)(v3 + 320);
    }
    v4 = *(uint32_u *)v2;
    if (v4 == 0) {
        return;
    }
    v5 = (struct s_1415b2dc0_32 *)sub_1451e9fc0(v4);
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x8_32;
    if (v6 == 0) {
        return;
    }
    v7 = (void *)v5->f0x10_64;
    v8 = v6 - 1;
    v9 = 0x1d24a09;
    for (;;) {
        v10 = v9 & v8;
        v11 = v7 + (uint64_t)v10 * 144;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, u128(0x1010101010101010, 0x1010101010101010)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) != 10) goto continue_1415b2e90;
                if (((v10 << 4) | v15) == -1) {
                    return;
                }
                return;
            continue_1415b2e90:
                v16 = (v14 - 1) & v14;
                v14 = v16;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
            return;
        }
        v9 = v10 + 1;
    }
}
