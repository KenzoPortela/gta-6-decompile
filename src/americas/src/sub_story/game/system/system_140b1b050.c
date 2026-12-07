#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b1b050.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008e10.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_140b1b050(struct s_140b1b050_0 *a1, struct s_140b1b050_1 *a2, uint32_t a3)
{
    void *v1, *v3, *v8;
    uint32_t v2, v4, v6, v7, v10, v11, v12, v13, v15;
    uint128_t v5, v9;
    uint64_t v14;

    if (a3 == 0) {
        a2->f0x0_32 = 0;
        return;
    }
    v1 = (void *)a1 + 8;
    sub_140004b40(v1);
    v2 = a1->f0x30_32;
    if (v2 == 0) {
        sub_144d9dab0(v1);
    } else {
        v3 = (void *)a1->f0x38_64;
        v4 = v2 - 1;
        v5 = (uint8_t)a3 & 0x7f;
        v6 = a3 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = v3 + (uint64_t)v7 * 144;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(v8 + ((uint64_t)v12 << 3) + 16) != a3) goto continue_140b1b0cf;
                    v13 = (v7 << 4) | v12;
                    if (v13 == -1) {
                        sub_144d9dab0(v1);
                        a2->f0x0_32 = 0;
                        return;
                    }
                    v14 = (uint64_t)v3 + (uint64_t)(v13 >> 4) * 144 + ((uint64_t)(v12 & 0xf) << 3);
                    a2->f0x0_16 = *(uint16_u *)(v14 + 20);
                    a2->f0x2_8 = *(uint8_t *)(v14 + 22);
                    a2->f0x3_8 = 0;
                    sub_144d9dab0(v1); return;
                continue_140b1b0cf:
                    v15 = (v11 - 1) & v11;
                    v11 = v15;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                sub_144d9dab0(v1);
                break;
            }
            v6 = v7 + 1;
        }
    }
    a2->f0x0_32 = 0;
    return;
}
