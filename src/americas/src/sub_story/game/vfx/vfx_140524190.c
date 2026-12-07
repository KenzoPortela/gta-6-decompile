#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140524190.h"

void sub_140524190(uint32_t a1)
{
    uint32_t v1, v4;
    struct s_140524190_32 *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_148d3bd50;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_148d3bd48 + ((uint64_t)(a1 % v1) << 3));
    for (; v2 != NULL; v2 = v2->f0x8_64) {
        if (v2->f0x0_32 == a1) {
            v3 = *(uint64_u *)&g_148d3bd30 + (uint64_t)v2->f0x4_16 * 40 + 32;
            v4 = atomic_add32(v3, 1);
            break;
        }
    }
    return;
}
