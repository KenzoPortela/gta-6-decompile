#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401a23a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"

void *sub_1401a23a0(void *a1, uint32_t a2)
{
    uint32_t v1, v3, v4;
    struct s_1401a23a0_32 *v2;

    if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1)   <= a2 || *(uint32_u *)&g_14aa56000 <= a2) {
        return NULL;
    }
    v1 = *(uint32_u *)(g_14aa56004 + ((uint64_t)a2 << 2));
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abbe2e8;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            return (void *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    }
    return NULL;
}
