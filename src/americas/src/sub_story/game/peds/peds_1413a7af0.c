#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1413a7af0.h"
#include "americas/src/sub_story/game/peds/peds_1402253c0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_1413a7c20.h"

void sub_1413a7af0(struct s_1413a7af0_0 *a1, struct s_1413a7af0_1 *a2)
{
    uint32_t v1, v2, v4, v5, v6, v9, v10, v11, v12, v13, v15;
    void *v3, *v7, *v14;
    uint128_t v8;
    uint64_t v16;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x2d0_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = (void *)a2->f0x2d8_64;
        v4 = v1 - 1;
        v5 = 0x1fc660a;
        for (;;) {
            v6 = v5 & v4;
            v7 = v3 + (uint64_t)v6 * 144;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, u128(0x5959595959595959, 0x5959595959595959)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(v7 + ((uint64_t)v11 << 3) + 16) != 0xfe330559) goto continue_1413a7b61;
                    v12 = (v6 << 4) | v11;
                    if (__builtin_expect(!!(v12 == -1), 1)) {
                        v2 = v1;
                        goto break_b8;
                    }
                    a1->f0x18_32 = *(uint32_u *)(v3 + (uint64_t)(v12 >> 4) * 144 + ((uint64_t)(v11 & 0xf) << 3) + 20);
                    v2 = a2->f0x2d0_32;
                    goto break_b8;
                continue_1413a7b61:
                    v13 = (v10 - 1) & v10;
                    v10 = v13;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
                v2 = v1;
                break;
            }
            v5 = v6 + 1;
        }
    }
break_b8:
    v14 = (void *)a2->f0x2d8_64;
    sub_1402253c0(v2, v14, &local_24, 0x7b0e292d);
    v15 = local_24;
    if (v15 == 0) {
        sub_1402253c0(v2, v14, &local_28, 0x38a6a44c);
        v16 = local_28;
    } else {
        v16 = v15;
    }
    sub_1413a7c20(&local_2c, 0x23ffee16, v16);
    a1->f0x1c_32 = local_2c;
    return;
}
