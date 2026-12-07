#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1401d6340.h"

int8_t sub_1401d6340(struct s_1401d6340_0 *a1, uint32_t a2)
{
    uint8_t v1, v3, v8, v9;
    uint32_t v2, v5, v7, v11;
    uint64_t v4, v6;
    void *v10;

    if (__builtin_expect(!!(a1->f0x4_32 == 0), 0)) {
        v1 = a1->f0x10_8;
    } else {
        if (__builtin_expect(!!(a2 != 0), 1)) {
            v2 = a1->f0x0_32;
            if (v2 == 0) {
                v3 = 0;
                return a1->f0x10_8 != v3;
            }
            v4 = a1->f0x8_64;
            v5 = v2 - 1;
            v6 = v5 & a2;
            v7 = *(uint32_u *)(v4 + (v6 << 2));
            v8 = v7 != 0;
            v9 = v8;
            if (((v7 != a2) & v8) == 1) {
                v10 = (void *)(v4 + 4);
                do {
                    v6 = (uint32_t)(((uint64_t)v10 + (v6 << 2) - v4) >> 2) & v5;
                    v11 = *(uint32_u *)(v4 + (v6 << 2));
                    v9 = v11 != 0;
                } while (v11 != 0 && v11 != a2);
            }
            if (v9 != 0) {
                v3 = 1;
                return a1->f0x10_8 != v3;
            }
            v3 = 0;
            return a1->f0x10_8 != v3;
        }
        v1 = 0;
    }
    return v1;
}
