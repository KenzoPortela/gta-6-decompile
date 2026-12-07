#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143ccac60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int8_t sub_143ccac60(void *a1, uint64_t a2)
{
    int32_t v1;
    uint8_t v2;
    uint64_t v3, v5, v6;
    uint32_t v4, v8, v9;
    struct s_143ccac60_32 *v7;

    v1 = *(uint32_u *)(a1 + 144);
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = 1;
        do {
            v4 = *(uint32_u *)(a1 + (v3 << 2) + 16);
            v5 = (uint64_t)v4 & 0x1ffff;
            if (__builtin_expect(!!(v5 == 0x1ffff), 0)) {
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
            if (v6 == a2) {
                return v2 & 1;
            }
            v3 = v3 + 1;
            v2 = v3 < (uint64_t)v1;
        } while (v3 != (uint64_t)v1);
    }
    return v2 & 1;
}
