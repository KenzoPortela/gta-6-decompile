#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144922730.h"
#include "americas/src/sub_story/game/renderer/renderer_141346f70.h"
#include "americas/src/sub_story/game/animation/animation_1449226d0.h"

struct s_144922730_16 *sub_144922730(void *a1, struct s_144922730_1 *a2)
{
    struct s_144922730_16 *v1;
    uint32_t v2;

    v1 = (struct s_144922730_16 *)a2->f0x50_64;
    if (v1 == NULL) {
        return v1;
    }
    v2 = *(uint32_u *)a1;
    if (v1->f0x244_32 != v2) {
        v1->f0x254_8 = 1;
    }
    v1->f0x244_32 = v2;
    return sub_141346f70(v1->f0x28_64, v2, 7);
}
