#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452c9e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int8_t sub_1452c9e50(void *a1, void *a2)
{
    uint8_t v1;
    struct s_1452c9e50_32 *v2;
    uint64_t v3, v5;
    uint32_t v4, v6, v7, v8, v9, v10;
    bool v11, v12, v13;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = 32;
        do {
            v4 = *(uint32_u *)(a1 + v3);
            if (__builtin_expect(!!(v4 == 0x1ffff), 0)) {
                v5 = 0;
            } else {
                v7 = v4 & 0x1ffff;
                v6 = v4 & 0xfffe0000;
                v8 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v7 << 2));
                v9 = ~v8 & v2->f0x30_32;
                v10 = v8 & 0x7fe0000;
                v11 = v10 == v6;
                v12 = v9 == 0;
                if ((v9 != 0 || v10 != v6) && (v12 & v11) != 1) {
                    v5 = 0;
                } else {
                    v5 = v7 * v2->f0x8_32 + v2->f0x0_64;
                }
            }
            v13 = v5 == (uint64_t)a2;
            v1 = v13;
            if (__builtin_expect(!!(v13), 1)) {
                return v1;
            }
            v3 = v3 + 192;
        } while (v3 != 3680);
    }
    return v1;
}
