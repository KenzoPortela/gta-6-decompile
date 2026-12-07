#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1450e1570.h"
#include "americas/src/sub_story/game/peds/peds_140216c50.h"
#include "americas/src/sub_story/game/vfx/vfx_1407bf270.h"
#include "americas/src/sub_story/game/scene/scene_1410105f0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

struct s_1450e1570_0 *sub_1450e1570(struct s_1450e1570_0 *a1, void *a2, void *a3)
{
    void *v1;

    a1->f0x0_64 = (uint64_t)a3;
    v1 = (void *)a1 + 24;
    *(uint128_u *)((void *)a1 + 8) = 0;
    if (a2 != NULL) {
        sub_1407bf270(v1, a2);
    } else {
        sub_140216c50(v1, 0);
    }
    sub_1450e1440((void *)a1 + 432, 0);
    a1->f0x1c0_32 = 0;
    *(uint128_u *)((void *)a1 + 456) = 0;
    return a1;
}
