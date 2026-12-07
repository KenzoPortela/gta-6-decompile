#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e7e930.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/peds/peds_14015c7a0.h"

void *sub_142e7e930(void)
{
    struct s_142e7e930_32 *v1;
    uint32_t v2, v3, v5, v6;
    void *v4;

    v1 = *(ptr_u *)&g_1499ab030;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        do {
            if ((~*(uint32_u *)(v4 + ((uint64_t)(v3 & 0x1ffff) << 2)) & v5) == 0) {
                return (void *)(v1->f0x0_64 + v3 * v1->f0x8_32 + 16);
            }
            v6 = v3 + 1;
            v3 = v6;
        } while (v2 != v3);
        v3 = v2;
    }
    return (void *)(v1->f0x0_64 + v3 * v1->f0x8_32 + 16);
}
