#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142262bb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14014a7b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/network/network_141010e60.h"
#include "americas/src/sub_story/game/network/network_142261740.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142262bb0(struct s_142262bb0_0 *a1, uint32_t a2)
{
    void *v1, *v5, *v10, *v13;
    struct s_142262bb0_35 *v2;
    uint64_t v3;
    uint32_t v4, v6, v8, v9, v12, v14, v15, v16, v17;
    uint128_t v7, v11;

    v1 = (void *)a1 + 40;
    sub_140004b40(v1);
    if (sub_14014a7b0(a1->f0x8_32, a1->f0x10_64, a2) == 0) {
        sub_144d9dab0(v1); return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)(v2->f0x8_64 + 840);
    }
    if ((uint8_t)sub_142262a00(a1, a2, v3) == 0) {
        sub_144d9dab0(v1); return;
    }
    v4 = a1->f0x8_32;
    if (v4 == 0) {
        sub_144d9dab0(v1); return;
    }
    v5 = (void *)a1->f0x10_64;
    v6 = v4 - 1;
    v7 = (uint8_t)a2 & 0x7f;
    v8 = a2 >> 7;
    for (;;) {
        v9 = v8 & v6;
        v10 = v5 + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v13 + (v15 << 4)) != a2) goto continue_142262c97;
                v16 = v15 | (v9 << 4);
                if (v16 == -1) {
                    sub_144d9dab0(v1); return;
                }
                sub_141010e60((void *)a1 + 8, v16);
                sub_144d9dab0(v1); return;
            continue_142262c97:
                v17 = (v14 - 1) & v14;
                v14 = v17;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    sub_144d9dab0(v1); return;
}
