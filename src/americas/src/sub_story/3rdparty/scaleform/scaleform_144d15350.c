#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d15350.h"
#include "americas/src/sub_story/game/scene/scene_141848cd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0abc0.h"
#include "americas/src/sub_story/game/peds/peds_145f3b8d0.h"

void sub_144d15350(struct s_144d15350_0 *a1, void *a2)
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
        *(uint64_u *)a2 = *(uint64_u *)v2;
        if (v1 == 1) {
            sub_145f3b8d0((void *)a1 + 88, a1->f0x70_64, 0); return;
        }
        memmove(v2, v2 + 8, (v1 << 3) - 8);
        a1->f0x60_64 = a1->f0x60_64 - 1;
    }
    return;
}
