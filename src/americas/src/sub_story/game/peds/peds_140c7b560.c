#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c7b560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int8_t sub_140c7b560(void *a1, void *a2)
{
    uint32_t v1, v3, v7, v8, v9;
    uint64_t v2, v4, v5;
    struct s_140c7b560_32 *v6;
    uint8_t v10;

    if (a2 == NULL) {
        return 0;
    }
    v1 = *(uint32_u *)(a1 + 4);
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    do {
        v3 = *(uint32_u *)(a1 + (v2 << 2) + 8);
        v4 = (uint64_t)v3 & 0x1ffff;
        if (__builtin_expect(!!(v4 == 0x1ffff), 0)) {
            v5 = 0;
        } else {
            v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
            if (v6 == NULL) {
                v5 = 0;
            } else {
                v7 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
                v8 = v6->f0x30_32;
                v9 = ((v3 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v8) ^ v8);
                v5 = v9 != 0 ? 0 : v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64;
            }
        }
        v10 = v5 == (uint64_t)a2;
        if (__builtin_expect(!!(v5 == (uint64_t)a2), 1)) {
            return v10;
        }
        v2 = v2 + 1;
    } while (v1 != v2);
    return v10;
}
