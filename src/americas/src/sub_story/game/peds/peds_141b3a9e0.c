#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141b3a9e0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"

void *sub_141b3a9e0(uint32_t a1)
{
    struct s_141b3a9e0_32 *v1;
    uint32_t v2, v3;

    if ((int32_t)a1 < 0) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_149a631f0;
    v2 = a1 >> 8;
    if (v2 >= v1->f0xc_32) {
        return NULL;
    }
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if (v3 >> 24 == (a1 & 0x7f) && (~v3 & v1->f0x30_32) == 0 && ((v3 ^ (a1 << 24)) & 0x7f000000) == 0) {
        return (void *)(v2 * v1->f0x8_32 + v1->f0x0_64);
    }
    return NULL;
}
