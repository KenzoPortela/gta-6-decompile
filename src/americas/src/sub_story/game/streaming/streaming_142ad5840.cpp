#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad5840.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad56b0.h"

void class_14632df10::vf6(void *a2, struct s_140007b80_0 *a3)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v14, v23;
    void *v3, *v8, *v11, *v17;
    uint128_t v5, v9;
    uint64_t v15, v18, v19, v20, v21, v22;
    uint16_t v16;

    v1 = this->f0x30_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)a2;
    v3 = (void *)this->f0x38_64;
    v4 = v1 - 1;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = v2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 528;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (v13 << 5)) != v2) goto continue_142ad58b1;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return;
                }
                v15 = ((v13 & 0xf) << 5) + ((uint64_t)v3 + (uint64_t)(v14 >> 4) * 528);
                v16 = *(uint16_u *)(v15 + 40);
                if (v16 == 0) {
                    return;
                }
                v17 = *(ptr_u *)(v15 + 32);
                v18 = (uint32_t)v16 << 3;
                v19 = 0;
                for (;;) {
                    v20 = *(uint64_u *)(((char *)(v17)) + v19);
                    if (v20 == 0) goto continue_b15;
                    v21 = a3->f0x0_64;
                    v22 = a3->f0x8_64;
                    if (v21 == 0) {
                        ((fn_t)v22)(v20);
                    } else {
                        ((fn_t)v22)(v21, v20);
                    }
                continue_b15:
                    v19 = v19 + 8;
                    if (v18 == v19) {
                        return;
                    }
                }
            continue_142ad58b1:
                v23 = (v12 - 1) & v12;
                v12 = v23;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return;
}
