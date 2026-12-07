#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ec0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c0db0.h"

int8_t sub_1432ec0f0(uint32_t a1, void *a2)
{
    uint64_t v1, v3, v4, v9, v10, v11, v12, v13, v15;
    bool v2, v17;
    void *v5;
    uint32_t v6, v7, v8, v14, v16;

    v1 = a1;
    v2 = a1 == 0;
    if (!v2) {
        v3 = v1 << 2;
        v4 = 0;
        do {
            if (*(uint32_u *)(a2 + v4) == 0x6ea102dd) {
                return 0;
            }
            v4 = v4 + 4;
        } while (v3 != v4);
    }
    v6 = *(uint32_u *)&g_1485662a8 << 4;
    v5 = *(ptr_u *)&g_1485662b0;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v7 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 80 + (v7 & 0xf)))) break;
            v8 = v7 + 1;
            if (v6 == v8) {
                v7 = v6;
                break;
            }
            v7 = v8;
        }
    }
    v9 = (uint64_t)v6 * 5;
    v10 = (uint64_t)(v7 >> 4) * 80 + ((uint64_t)(v7 & 0xf) << 2);
    if (v10 == v9) {
        return 0;
    }
    v11 = v9 + 16;
    v12 = v1 << 2;
    v13 = v10 + 16;
    for (;;) {
        if (!v2) {
            v14 = *(uint32_u *)(v5 + v13);
            v15 = 0;
            do {
                if (*(uint32_u *)(a2 + v15) == v14) {
                    return 1;
                }
                v15 = v15 + 4;
            } while (v12 != v15);
        }
        if (v7 == v6) {
            v16 = v6;
            goto continue_b25;
        }
        v16 = v7 + 1;
        for (;;) {
            v17 = v16 == v6;
            if (v16 >= v6) {
                if (v17) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v16 >> 4) * 80 + (v16 & 0xf)))) goto continue_b25;
            v16 = v16 + 1;
        }
        v16 = v6;
    continue_b25:
        v13 = (uint64_t)(v16 >> 4) * 80 + ((uint64_t)(v16 & 0xf) << 2) + 16;
        if (v13 == v11) {
            return 0;
        }
        v7 = v16;
    }
}
