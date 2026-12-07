#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145125590.h"
#include "americas/src/sub_story/game/peds/peds_140263e80.h"

void *sub_145125590(uint32_t a1, void *a2, void *a3)
{
    uint32_t v1, v2, v3, v9, v12;
    uint64_t v4, v5, v6, v7, v11;
    void *v8, *v10;

    v1 = a1 << 4;
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 656 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    } else {
        v2 = 0;
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 656;
    v5 = (uint64_t)(v2 >> 4) * 656 + (v2 & 0xf) * 40;
    if (v5 != v4) {
        v6 = v4 + 16;
        v7 = v5 + 16;
        for (;;) {
            v8 = a2 + v7;
            v9 = *(uint32_u *)(v8 + 28);
            if (v9 != 0) {
                v10 = *(ptr_u *)(v8 + 32);
                v11 = (uint64_t)v9 << 5;
                do {
                    if (sub_140263e80(*(uint64_u *)v10) == (uint64_t)a3) {
                        return v10;
                    }
                    v10 = v10 + 32;
                    v11 = v11 - 32;
                } while (v11 != 0);
            }
            if (v2 == v1) {
                v12 = v1;
            } else {
                v12 = v2 + 1;
                for (;;) {
                    if (v12 >= v1) {
                        if (v12 == v1) {
                            v12 = v1;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v12 >> 4) * 656 + (v12 & 0xf)))) break;
                    v12 = v12 + 1;
                }
            }
            v7 = (uint64_t)(v12 >> 4) * 656 + (v12 & 0xf) * 40 + 16;
            if (v7 == v6) {
                v10 = NULL;
                break;
            }
            v2 = v12;
        }
    } else {
        v10 = NULL;
    }
    return v10;
}
