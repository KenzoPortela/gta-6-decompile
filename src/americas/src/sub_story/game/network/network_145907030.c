#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145907030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int8_t sub_145907030(uint8_t a1, uint16_t a2, uint32_t a3)
{
    uint64_t rax;
    uint32_t v1, v3, v4;
    struct s_145907030_32 *v2;
    void *v5;

    if (__builtin_expect(!!((a1 & 2) == 0 || !((a2 >> 13) & 1)), 1)) {
        return 1;
    }
    v1 = a3 & 0x1ffff;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return 0;
    }
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a3 >> 17) & 0x1f) << 3));
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a3 >> 22) {
        return 0;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    if (*(uint8_t *)(v5 + v1 * v2->f0x8_32 + 48) == 2) {
        rax = 0;
        return 1;
    }
    return 0;
}
