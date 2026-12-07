#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce7250.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"

void sub_141ce7250(uint32_t a1, void *a2, struct s_141ce7250_2 *a3)
{
    uint32_t v1, v2, v3, v15;
    uint64_t v4, v5, v6, v7, v11, v12, v13, v14;
    void *v8, *v9, *v10;
    bool v16;

    if (a3->f0x8_64 == 0) {
        return;
    }
    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 272 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 272;
    v5 = (uint64_t)(v2 >> 4) * 272 + (uint8_t)(v2 << 4);
    if (v5 == v4) {
        return;
    }
    v6 = v4 + 16;
    v7 = v5 + 16;
    do {
        v8 = a2 + v7;
        v9 = v8 + 8;
        v10 = *(ptr_u *)v9;
        if (v10 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0xa5b5ecb4)   != 0) {
                v11 = a3->f0x0_64;
                v12 = a3->f0x8_64;
                v13 = *(uint64_u *)v9;
                if (v11 == 0) {
                    v14 = ((fn_t)v12)(v13, v8);
                } else {
                    v14 = ((fn_t)v12)(v11, v13, v8);
                }
                if ((uint8_t)v14 != 0) break;
            }
        }
        if (v2 == v1) {
            v15 = v1;
            goto continue_b23;
        }
        v15 = v2 + 1;
        for (;;) {
            v16 = v15 == v1;
            if (v15 >= v1) {
                if (v16) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v15 >> 4) * 272 + (v15 & 0xf)))) goto continue_b23;
            v15 = v15 + 1;
        }
        v15 = v1;
    continue_b23:
        v7 = (uint64_t)(v15 >> 4) * 272 + (uint8_t)(v15 << 4) + 16;
        v2 = v15;
    } while (v7 != v6);
    return;
}
