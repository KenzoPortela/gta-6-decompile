#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14301ff80.h"
#include "americas/src/sub_story/game/audio/audio_140674770.h"
#include "americas/src/sub_story/game/renderer/renderer_14127e9a0.h"
#include "americas/src/sub_story/game/task/ai_141527580.h"

int8_t sub_14301ff80(uint32_t a1, void *a2, uint32_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v14, v16, v20;
    uint8_t v3;
    uint128_t v5, v9;
    void *v8, *v11;
    uint64_t v15, v18, v19;
    struct s_14301ff80_32 *v17;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    if (a1 == 0) {
        return 0;
    }
    v4 = a1 - 1;
    v5 = (uint8_t)a3 & 0x7f;
    v6 = a3 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = a2 + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + (uint64_t)v13 * 24) != a3) goto continue_14301fffd;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return 0;
                }
                v15 = (uint64_t)a2 + (uint64_t)(v14 >> 4) * 400 + (uint64_t)(v13 & 0xf) * 24;
                v16 = *(uint32_u *)(v15 + 28);
                if (v16 == 0) {
                    return 0;
                }
                v17 = *(ptr_u *)(v15 + 32);
                v18 = (uint64_t)v16 * 312;
                if (v3 != 0) {
                    do {
                        if ((uint8_t)sub_14127e9a0(v17, v2) != 0) {
                            v19 = sub_141527600(v17, a4, v1);
                            if ((uint8_t)v19 != 0) {
                                return 1;
                            }
                        }
                        v17 = (void *)v17 + 312;
                        v18 = v18 - 312;
                    } while (v18 != 0);
                    return 0;
                }
                do {
                    if (v17->f0x12c_8 != 0) goto continue_b18;
                    if ((uint8_t)sub_14127e9a0(v17, v2) != 0) {
                        v19 = sub_141527600(v17, a4, v1);
                        if ((uint8_t)v19 != 0) {
                            return 1;
                        }
                    }
                continue_b18:
                    v17 = (void *)v17 + 312;
                    v18 = v18 - 312;
                } while (v18 != 0);
                return 0;
            continue_14301fffd:
                v20 = (v12 - 1) & v12;
                v12 = v20;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}
