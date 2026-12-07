#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d13010.h"
#include "americas/src/sub_story/game/scene/scene_141848cd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0abc0.h"
#include "americas/src/sub_story/game/peds/peds_145f3b810.h"

void sub_144d13010(struct s_144d13010_0 *a1, void *a2)
{
    uint64_t v1;
    void *v2;
    uint8_t local_19;

    sub_141848cd0((void *)a1 + 64, &local_19);
    if (local_19 != 1) {
        return;
    }
    v1 = a1->f0x60_64;
    if (v1 != 0) {
        v2 = (void *)a1->f0x58_64;
        *(uint32_u *)a2 = *(uint32_u *)v2;
        if (v1 == 1) {
            sub_145f3b810((void *)a1 + 88, a1->f0x70_64, 0); return;
        }
        memmove(v2, v2 + 4, (v1 << 2) - 4);
        a1->f0x60_64 = a1->f0x60_64 - 1;
    }
    return;
}
