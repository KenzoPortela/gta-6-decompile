#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14302b950.h"
#include "americas/src/sub_story/game/system/system_140b1f100.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

struct s_14302b950_16 *sub_14302b950(struct s_14302b950_0 *a1)
{
    struct s_14302b950_16 *v1;

    v1 = (struct s_14302b950_16 *)sub_1450da490(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v1->f0xa88_32 = a1->f0x0_32;
    }
    return v1;
}
