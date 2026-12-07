#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fcd8d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/scene/scene_141431370.h"
#include "americas/src/sub_story/game/camera/camera_144a4e740.h"
#include "americas/src/sub_story/game/peds/peds_144eb7520.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452feab0.h"

void sub_141fcd8d0(struct s_141fcd8d0_0 *a1, uint8_t a2, uint32_t a3)
{
    struct s_141fcd8d0_32 *v1;
    void *v2;
    struct s_141fcd8d0_33 *v3;
    uint32_t v4;
    uint64_t v5, v7;
    struct s_141fcd8d0_34 *v6;
    uint8_t local_48[8];
    uint8_t local_40[28];

    v1 = (struct s_141fcd8d0_32 *)sub_1452feab0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_14525fbb0(local_48);
    v2 = (void *)v1->f0x70_64;
    v3 = (struct s_141fcd8d0_33 *)sub_144eb7520(v2, 1, 0);
    if (v3 != NULL) {
        if ((uint8_t)sub_144a4e740(v3->f0xa30_64, a2, a3) == 0) {
            return;
        }
        *(uint64_u *)local_48 = v3->f0xa70_64;
        v4 = v3->f0xb14_32;
        sub_1413f1060(v3, 1, 0, 0);
        v5 = *(uint32_u *)local_48;
    } else {
        v6 = (struct s_141fcd8d0_34 *)sub_144eb7520(v2, 141, 0);
        if (v6 == NULL) {
            return;
        }
        if ((uint8_t)sub_144a4e740(v6->f0x208_64, a2, a3) == 0) {
            return;
        }
        v5 = v6->f0x190_64;
        *(uint64_u *)local_48 = v5;
        v4 = v6->f0x198_32;
        v6->f0x254_16 = 257;
    }
    if ((uint32_t)v5 != 0) {
        if (v4 != 0) {
            v7 = *(uint64_u *)local_48;
            *(uint64_u *)&local_40[16] = 0x200000001;
            *(uint32_u *)&local_40[24] = 0;
            *(ptr_u *)&local_40[8] = a1;
            *(uint32_u *)local_40 = v4;
            sub_141431370(v7, local_40, 1);
        }
    }
    return;
}
