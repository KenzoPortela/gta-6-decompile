#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14018a690.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/renderer/renderer_14032cf30.h"
#include "americas/src/sub_story/game/peds/peds_1451ea970.h"

float sub_14018a690(struct s_14018a690_0 *a1, struct s_14018a690_1 *a2)
{
    uint64_t rbp;
    uint32_t v1, v4, v11, v13, v15, v21;
    uint128_t v2;
    void *v3, *v5, *v10, *v12, *v14, *v16, *v20;
    uint64_t v6, v8, v9, v17, v18, v19;
    uint8_t v7;

    if (a1->f0xc48_8 != 0) {
        return as_f32((uint32_t)0x7f7fffff);
    }
    v1 = a1->f0xbec_32;
    if (v1 == -1) {
        return as_f32((uint32_t)0x7f7fffff);
    }
    v2 = sub_1451ebae0(a1);
    v3 = (void *)a1 + (uint64_t)v1 * 24;
    v4 = *(uint32_u *)(v3 + 1892);
    if (v4 == 0) {
        rbp = 0;
    } else {
        v5 = *(ptr_u *)(v3 + 1896);
        v6 = a2->f0x0_64;
        v7 = a2->f0x8_8;
        v8 = (uint64_t)v4 << 4;
        v9 = 0;
        for (;;) {
            v10 = v5 + v9;
            if (v6 == *(uint64_u *)v10) {
                rbp = (rbp & 0xffffffffffffff00) | 1;
                if (v7 == *(uint8_t *)(v10 + 8)) break;
            }
            v9 = v9 + 16;
            if (v8 == v9) {
                rbp = 0;
                break;
            }
        }
    }
    v11 = (v1 + 1) % a1->f0x754_32;
    if (v11 == v1) {
        return as_f32((uint32_t)v2);
    }
    v12 = (void *)a1 + 1880;
    v13 = v11;
    do {
        v14 = v12 + (uint64_t)v13 * 24;
        v15 = *(uint32_u *)(v14 + 12);
        if (v15 != 0) {
            v16 = *(ptr_u *)(v14 + 16);
            v17 = a2->f0x0_64;
            v18 = (uint64_t)v15 << 4;
            v19 = 0;
            for (;;) {
                v20 = v16 + v19;
                if (v17 == *(uint64_u *)v20) {
                    if (a2->f0x8_8 == *(uint8_t *)(v20 + 8)) {
                        if ((uint8_t)rbp != 0) goto L_b20;
                        return as_f32((uint32_t)v2);
                    }
                }
                v19 = v19 + 16;
                if (v18 == v19) break;
            }
        }
        if ((uint8_t)rbp != 0) {
            return as_f32((uint32_t)v2);
        }
    L_b20:
        if (v13 == a1->f0xbf0_32) {
            if ((uint8_t)sub_14032d8c0(a1) != 0) goto continue_b23;
        }
        v2 = insert128(v2, as_u32(as_f32((uint32_t)v2) + 3.5000002f + *(float_u *)v14), 0, 32);
    continue_b23:
        v21 = (v13 + 1) % a1->f0x754_32;
        v13 = v21;
    } while (v13 != a1->f0xbec_32);
    return as_f32((uint32_t)v2);
}
