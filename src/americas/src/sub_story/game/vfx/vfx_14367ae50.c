#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14367ae50.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/system/system_140fd1320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

void *class_146488ae0__vf1(uint64_t a1, void *a2, struct s_14367ae50_2 *a3)
{
    struct s_14367ae50_32 *v1;

    v1 = (struct s_14367ae50_32 *)sub_144f96a30(a3->f0x80_64);
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0xe4df46d5;
    } else {
        sub_140fd1380(v1->f0x18_64, a2);
    }
    return a2;
}
