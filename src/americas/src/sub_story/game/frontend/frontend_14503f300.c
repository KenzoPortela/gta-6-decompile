#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f360.h"

void *sub_14503f300(struct s_14503f300_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4;
    struct s_14503f300_32 *v2;

    if (a2 > 15) {
        return NULL;
    }
    if ((uint32_t)(int8_t)a1->f0x0_8 == a2) {
        return sub_14503f360(a1);
    }
    v1 = *(uint32_u *)((void *)a1 + ((uint64_t)a2 << 2) + 132);
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            return (void *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    }
    return NULL;
}
