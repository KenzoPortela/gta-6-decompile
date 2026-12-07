#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141fee850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/task/ai_140ee88b0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/physics/physics_1454357e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cea70.h"

void sub_141fee850(struct s_141fee850_0 *a1, struct s_141fee850_1 *a2)
{
    uint32_t v1;
    struct s_141fee850_32 *v2;
    uint128_t v3;
    struct s_141fee850_33 *v4;
    uint8_t local_44[12];

    v1 = a2->f0x9c_32;
    v2 = (struct s_141fee850_32 *)sub_1450ed6c0(v1);
    a1->f0x0_64 = v2->f0xa0_64;
    a1->f0x1c_32 = 0;
    a1->f0x18_8 = (v2->f0x110_8 >> 2) & 1;
    a1->f0x1b_8 = v2->f0x134_8;
    v3 = v2->f0x120_64;
    a1->f0x1a_8 = (uint8_t)sub_1454cea70(v1);
    *(uint128_u *)((void *)a1 + 8) = v_shuffle32x4(v3, (uint128_t)v2->f0x128_64, 0, 1, 5, 4);
    a1->f0x19_8 = v2->f0x135_8;
    a1->f0x1d_8 = v2->f0x136_8;
    v4 = (struct s_141fee850_33 *)a2->f0x38_64;
    if (v4 != NULL) {
        if ((v4->f0x1a_8 & 0x20) != 0) {
            *(uint8_t *)local_44 = 0;
            *(uint64_u *)&local_44[4] = 0x100000000;
            sub_1454357e0(v4, 0, local_44);
        }
    }
    sub_140ee88b0(a2, 0); return;
}
