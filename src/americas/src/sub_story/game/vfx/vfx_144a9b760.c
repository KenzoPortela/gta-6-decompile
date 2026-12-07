#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144a9b760.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"

void *sub_144a9b760(struct s_144a9b760_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_145049640(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v2 = a1->f0x0_32;
        v3 = (uint64_t)v1 + ((uint64_t)(v2 >> 5) << 2) + 16;
        *(uint32_u *)v3 = (*(uint32_u *)v3 & ~((uint32_t)1 << (v2 & 0x1f))) | (((uint32_t)1 << ((uint8_t)v2 & 0x1f)) & -(uint32_t)a1->f0x4_8);
    }
    return v1;
}
