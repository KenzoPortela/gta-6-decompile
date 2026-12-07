#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14529fa30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_14044bd70.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"

void sub_14529fa30(struct s_14529fa30_0 *a1)
{
    int32_t v1;
    uint64_t v2, v4;
    struct s_140482100_0 *v3;

    v1 = a1->f0x50_32;
    if (v1 < 1) {
        a1->f0x10_32 = 0xffffffff;
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)((void *)a1 + (v2 << 3) + 32);
        if (v3 != NULL) break;
        v2 = v2 + 1;
        if ((uint64_t)v1 == v2) {
            a1->f0x10_32 = 0xffffffff;
            return;
        }
    }
    if ((int32_t)a1->f0x10_32 < (int32_t)v2) {
        v4 = sub_140482100(v3);
        a1->f0xc8_8 = (a1->f0xc8_8 & 0xfd) | ((uint8_t)v4 << 1);
        VCALL(a1, 15)(a1, v3);
    }
    a1->f0x10_32 = v2;
    return;
}
