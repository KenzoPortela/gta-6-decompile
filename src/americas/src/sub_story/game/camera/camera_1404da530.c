#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1404da530.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"

void sub_1404da530(struct s_1404da530_0 *a1, uint8_t a2, uint16_t a3, uint8_t a4)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v13;
    uint64_t v4, v10, v11, v12;
    bool v9;

    v1 = a1->f0xb80_32;
    if (a1->f0xb88_32 - a1->f0xb84_32 >= v1) {
        return;
    }
    v2 = v1;
    do {
        v3 = v2 - 1;
        v4 = a1->f0xb88_32;
        for (;;) {
            v5 = *(uint32_u *)(a1->f0xb90_64 + ((uint64_t)((uint32_t)v4 & v3) << 2));
            if (v5 != (uint32_t)v4) {
                v6 = a1->f0xb88_32;
                if (v5 < (uint32_t)v4) break;
                v4 = v6;
            } else {
                v7 = v4 + 1;
                v8 = atomic_cas32((uint64_t)&a1->f0xb88_32, (uint32_t)v4, v7);
                v9 = (uint32_t)v4 == v8;
                v10 = v9 ? v4 : (uint64_t)v8;
                if ((uint32_t)v4 == v8) {
                    v11 = (uint32_t)v10 & v3;
                    v12 = a1->f0xb98_64 + v11 * 6;
                    *(uint8_t *)v12 = 0;
                    *(uint8_t *)(v12 + 1) = a2;
                    *(uint16_u *)(v12 + 2) = a3;
                    *(uint8_t *)(v12 + 4) = a4;
                    *(uint32_u *)(a1->f0xb90_64 + (v11 << 2)) = v7;
                    return;
                }
                v4 = v10;
            }
        }
        v13 = a1->f0xb80_32;
        v2 = v13;
    } while (v6 - a1->f0xb84_32 < v2);
    return;
}
