#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f23710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_141694e30.h"

uint64_t sub_142f23710(struct s_142f23710_0 *a1, uint64_t a2)
{
    int32_t v1;
    void *v2;
    uint64_t v3, v5, v6;
    uint32_t v4, v8, v9;
    struct s_142f23710_32 *v7;

    v1 = a1->f0xa24_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (void *)a1 + 2600;
    v3 = v1;
    do {
        v4 = *(uint32_u *)(v2 + 64);
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) {
            v6 = 0;
        } else {
            v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
            if (v7 == NULL) {
                v6 = 0;
            } else {
                v8 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
                v9 = v7->f0x30_32;
                v6 = (((v4 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v9) ^ v9)) != 0 ? 0 : v7->f0x8_32 * (uint32_t)v5 + v7->f0x0_64;
            }
        }
        if (__builtin_expect(!!(v6 == a2), 1)) {
            return (uint64_t)v2;
        }
        v2 = v2 + 120;
        v3 = v3 - 1;
    } while (v3 != 0);
    return 0;
}
