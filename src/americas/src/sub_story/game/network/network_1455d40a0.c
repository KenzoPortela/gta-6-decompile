#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455d40a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void *sub_1455d40a0(uint32_t a1)
{
    uint32_t v1, v3, v4;
    struct s_1455d40a0_32 *v2;
    uint8_t v5;

    v1 = a1 & 0x1ffff;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return NULL;
    }
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3));
    if (v2 == NULL) {
        return NULL;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    v4 = ~v3 & v2->f0x30_32;
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        v5 = 0;
    } else {
        v5 = v4 == 0;
    }
    if (v5 != 0) {
        return (void *)(v1 * v2->f0x8_32 + v2->f0x0_64);
    }
    return NULL;
}
