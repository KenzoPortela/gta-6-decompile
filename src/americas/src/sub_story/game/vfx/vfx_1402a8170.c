#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8170.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002d3d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/vfx/vfx_1451771f0.h"
#include "americas/src/sub_story/game/peds/peds_145177280.h"
#include "americas/src/sub_story/game/peds/peds_145177300.h"

void sub_1402a8170(struct class_1466768c0 *a1, struct s_145177280_1 *a2, struct s_145177300_2 *a3)
{
    uint32_t v1, v7;
    void *v2, *v8;
    uint64_t v3, v4, v5, v6, v9, v10;
    struct s_1402a8170_33 *v11;
    uint16_t v12;

    v1 = a1->f0x5c_32;
    if (v1 == 0) {
        sub_1451771f0(a1, a2, a3, 1); return;
    }
    v2 = (void *)a1->f0x60_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = v4 + 8;
        v6 = *(uint64_u *)(v2 + v4) + 10;
        *(uint16_u *)v6 = *(uint16_u *)v6 + 1;
        v4 = v5;
    } while (v3 != v4);
    sub_1451771f0(a1, a2, a3, 1);
    v7 = a1->f0x5c_32;
    if (v7 == 0) {
        return;
    }
    v8 = (void *)a1->f0x60_64;
    v9 = (uint64_t)v7 << 3;
    v10 = 0;
    do {
        v11 = *(ptr_u *)(v8 + v10);
        v12 = v11->f0xa_16;
        v11->f0xa_16 = v12 - 1;
        if (v12 == 1) {
            VCALL(v11, 0)(v11, 1);
        }
        v10 = v10 + 8;
    } while (v9 != v10);
    return;
}
