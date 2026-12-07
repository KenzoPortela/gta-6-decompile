#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1451d3dd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void *sub_1451d3dd0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v4, v5;
    struct s_1451d3dd0_32 *v3;
    uint8_t v6;

    if (a1 <= a3) {
        return NULL;
    }
    v1 = *(uint32_u *)(a2 + ((uint64_t)a3 << 2));
    v2 = v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return NULL;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return NULL;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    v5 = ~v4 & v3->f0x30_32;
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        v6 = 0;
    } else {
        v6 = v5 == 0;
    }
    if (__builtin_expect(!!(v6 != 0), 1)) {
        return (void *)(v2 * v3->f0x8_32 + v3->f0x0_64);
    }
    return NULL;
}
