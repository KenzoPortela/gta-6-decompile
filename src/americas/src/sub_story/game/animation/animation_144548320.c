#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144548320.h"
#include "americas/src/sub_story/game/system/system_14011cb40.h"

struct s_144548320_0 *sub_144548320(struct s_144548320_0 *a1, struct s_144548320_1 *a2)
{
    uint64_t v1, v2, v3;

    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x10_64 = 6;
    v1 = a2->f0x10_64;
    if ((((uint32_t)v1 > 6) | ((uint32_t)(v1 >> 32) == 0)) != 0) {
        v2 = v1;
    } else {
        if ((uint32_t)(v1 >> 32) >= 7) {
            a1->f0x10_32 = (uint32_t)(v1 >> 32);
        }
        v3 = (uint32_t)(v1 >> 32);
        memcpy((void *)a1 + 32, (void *)a2 + 32, (v3 << 4) + (v3 << 6));
        v2 = a2->f0x10_64;
    }
    a1->f0x10_64 = v2;
    a2->f0x10_64 = 6;
    return a1;
}
