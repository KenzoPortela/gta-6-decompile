#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d7b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"

int8_t sub_1457d7b30(uint32_t a1, uint16_t a2)
{
    struct s_1457d7b30_32 *v1;
    uint32_t v2, v3, v5;
    void *v4;

    if (__builtin_expect(!!((a2 >> 8) & 1), 1)) {
        return 1;
    }
    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14abbe2e8;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) == 0 && (v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4 + v2 * v1->f0x8_32 + 180) & 0x3e;
            return v5 == 50;
        }
    }
    return 0;
}
