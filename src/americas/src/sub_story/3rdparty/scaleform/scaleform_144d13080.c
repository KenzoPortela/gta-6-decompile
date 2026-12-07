#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d13080.h"
#include "americas/src/sub_story/game/scene/scene_141848cd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0abc0.h"
#include "americas/src/sub_story/game/peds/peds_145f3b810.h"

void sub_144d13080(struct s_144d13080_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_19;

    sub_141848cd0((void *)a1 + 64, &local_19);
    v1 = a1->f0x60_64;
    if ((((uint32_t)v1 != 0) & local_19) == 1) {
        v2 = *(uint32_u *)(a1->f0x58_64 + (v1 << 2) - 4);
        sub_145f3b810((void *)a1 + 88, a1->f0x70_64, v1 - 1);
        *(uint32_u *)a2 = v2;
    }
    return;
}
