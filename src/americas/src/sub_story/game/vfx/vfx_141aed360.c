#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141aed360.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"

int32_t sub_141aed360(uint64_t a1)
{
    uint32_t v1, v3, v5, v6;
    void *v2, *v4;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)(*(uint64_u *)&g_148002c28 + ((a1 % *(uint32_u *)&g_148002c30) << 2));
    if (v1 == -1) {
        return sub_1402452b0(0x3fffff);
    }
    v2 = *(ptr_u *)&g_148002c18;
    v3 = v1;
    for (;;) {
        v4 = v2 + ((uint64_t)v3 << 4);
        if (*(uint64_u *)v4 == a1) break;
        v5 = *(uint32_u *)(v4 + 12);
        if (v5 == -1) {
            return sub_1402452b0(0x3fffff);
        }
        v3 = v5;
    }
    v6 = *(uint32_u *)(v4 + 8);
    if (v6 == -1) {
        return sub_1402452b0(0x3fffff);
    }
    return sub_1402452b0(((*(uint32_u *)&g_148002ba4 & 0x3f) << 22) | (v6 & 0x3fffff));
}
