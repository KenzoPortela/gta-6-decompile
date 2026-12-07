#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145ecd040.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/task/ai_14172f830.h"
#include "americas/src/sub_story/game/scene/scene_145eccf10.h"

void *sub_145ecd040(struct s_145ecd040_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        sub_145eccf10(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    v4 = v3 + (uint64_t)(uint32_t)v2 * 40;
    if (v3 != NULL) {
        sub_1417303a0(v4, a2);
    }
    return v4;
}
