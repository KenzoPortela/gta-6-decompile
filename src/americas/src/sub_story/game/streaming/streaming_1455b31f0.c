#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b31f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429233b0.h"

void sub_1455b31f0(struct s_1455b31f0_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3, v4, v9, v12, v13, v17, v21;
    int32_t v5, v7;
    uint8_t v6, v11, v20;
    void *v8, *v18, *v19;
    uint32_t v10;
    int16_t v14, v15;
    uint128_t v16;

    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = (uint64_t)v1 * 44;
        v3 = 0;
        do {
            v4 = a1->f0x0_64 + v3;
            v5 = *(int16_u *)(v4 + 4) - (int32_t)*(int16_u *)v4;
            if (__builtin_expect(!!(v5 > 149), 0)) {
                v6 = 4;
            } else {
                v7 = *(int16_u *)(v4 + 6) - (int32_t)*(int16_u *)(v4 + 2);
                v6 = (v7 > 149) << 2;
            }
            v8 = (void *)(v4 + 41);
            *(uint8_t *)v8 = (*(uint8_t *)v8 & 0xfb) | v6;
            v3 = v3 + 44;
        } while (v2 != v3);
    }
    v9 = (uint64_t)v1 * 44;
    v10 = 0;
    v11 = 0;
    for (;;) {
        if (v10 >= v1) {
            if ((v11 & 1) == 0) {
                return;
            }
            v10 = 0;
            v11 = 0;
        } else {
            v12 = (uint64_t)v10 * 44;
            v13 = a1->f0x0_64 + v12;
            if ((*(uint8_t *)(v13 + 41) & 4) == 0) {
                v14 = *(uint16_u *)v13;
                v15 = *(uint16_u *)(v13 + 2);
                v16 = *(uint32_u *)(v13 + 4);
                v17 = 0;
                do {
                    if (v12 == v17) goto continue_b11;
                    v18 = (void *)a1->f0x0_64;
                    v19 = v18 + v17;
                    if ((*(uint8_t *)(v19 + 41) & 4) == 0) goto continue_b11;
                    v20 = movemask64x2(v_sext16to64x2((uint32_t)v_sgt16x8((uint128_t)*(uint32_u *)v19, v16)));
                    if ((v20 & 1) == 0 && v14 <= *(int16_u *)(v19 + 4) && v20 >> 1 == 0 && v15 <= *(int16_u *)(v19 + 6)) {
                        v21 = (uint64_t)v18 + v12 + 41;
                        *(uint8_t *)v21 = *(uint8_t *)v21 | 4;
                        v11 = 1;
                    }
                continue_b11:
                    v17 = v17 + 44;
                } while (v9 != v17);
            }
            v10 = v10 + 1;
        }
    }
}
