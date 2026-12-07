#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145408c10.h"

int8_t sub_145408c10(uint32_t a1, void *a2, uint16_t a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v5, *v8, *v10;
    uint8_t v2;
    uint32_t v3;
    uint64_t v4, v6, v7, v11;
    uint16_t v9;
    bool v12;

    v1 = (void *)a5;
    if (__builtin_expect(!!(a1 == 0), 0)) {
        v2 = 0;
    } else {
        v4 = (uint32_t)a3 >> 5;
        v3 = (uint32_t)1 << ((uint8_t)a3 & 0x1f);
        if (__builtin_expect(!!(a4 != 0), 1)) {
            v5 = a2 + ((uint64_t)a1 << 1);
            v6 = a4;
            v7 = (v6 << 5) + (v6 << 7);
            v8 = v1 + v6 * 160;
            for (;;) {
                v9 = *(uint16_u *)a2;
                v10 = v1;
                v11 = v7;
                while (*(uint16_u *)(v10 + 144) != v9) {
                    if (v11 == 160) {
                        v10 = v8;
                        break;
                    }
                    v10 = v10 + 160;
                    v11 = v11 - 160;
                }
                v12 = (*(uint32_u *)(v10 + (v4 << 2) + 148) & v3) != 0;
                v2 = v12;
                if (v12) {
                    return v2;
                }
                a2 = a2 + 2;
                if (a2 == v5) {
                    return v2;
                }
            }
        }
        v2 = (*(uint32_u *)(v1 + (v4 << 2) + 148) & v3) != 0;
    }
    return v2;
}
