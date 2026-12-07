#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b152c0.h"

void sub_141b152c0(void *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    int64_t v1, v5;
    uint64_t v2;
    struct s_141b152c0_33 *v3;
    int32_t v4;
    struct s_141b152c0_32 *v6;

    if (a3 == 0) {
        if ((int32_t)a2 < 1) {
            return;
        }
        v1 = a2;
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)(a1 + (v2 << 3));
            if (v3 != NULL) break;
            v2 = v2 + 1;
            if ((uint64_t)v1 == v2) {
                return;
            }
        }
        do {
            *(uint8_t *)(v3->f0x8_64 + 216) = a4;
            v3 = (struct s_141b152c0_33 *)v3->f0x10_64;
            if (v3 != NULL) continue;
            v4 = v2 + 1;
            if (v4 >= (int32_t)a2) continue;
            v5 = (int64_t)v4 + 1;
            for (;;) {
                v3 = *(ptr_u *)(a1 + (v5 << 3) - 8);
                if (v3 != NULL) break;
                if (v5 < v1) {
                    v5 = v5 + 1;
                } else {
                    break;
                }
            }
            v2 = v5 - 1;
        } while (v3 != NULL);
    } else {
        if (a2 == 0) {
            return;
        }
        v6 = *(ptr_u *)(a1 + ((uint64_t)(a3 % a2) << 3));
        for (; v6 != NULL; v6 = v6->f0x10_64) {
            if (v6->f0x0_32 == a3) {
                *(uint8_t *)(v6->f0x8_64 + 216) = a4;
                return;
            }
        }
    }
    return;
}
