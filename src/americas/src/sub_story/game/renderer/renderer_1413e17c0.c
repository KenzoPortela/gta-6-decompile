#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e17c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/peds/peds_141922710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_145758240.h"

void sub_1413e17c0(struct s_1413e17c0_0 *a1, void *a2)
{
    uint32_t v1, v3, v5, v7;
    uint64_t v2, v6, v8, v9, v10;
    struct s_1413e17c0_32 *v4;
    struct s_1413e17c0_33 *v11;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        sub_141922710(a1);
        v2 = a1->f0x8_32;
    } else {
        v3 = *(uint32_u *)a2;
        v4 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)(v3 % v1) << 3));
        for (; v4 != NULL; v4 = v4->f0x8_64) {
            if (v3 == v4->f0x0_32) {
                return;
            }
        }
        v2 = v1;
    }
    v5 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v5;
    if (v5 == (uint32_t)v2 && a1->f0x17_8 != 0) {
        v6 = sub_1400f6200(v2);
        sub_145758240(a1, (uint32_t)v6);
        v2 = a1->f0x8_32;
    }
    v7 = *(uint32_u *)a2;
    v8 = (uint64_t)(v7 % (uint32_t)v2) << 3;
    v9 = a1->f0x0_64 + v8;
    v10 = *(uint64_u *)v9;
    v11 = (struct s_1413e17c0_33 *)sub_144f97130(16);
    if (v11 != NULL) {
        v11->f0x0_32 = v7;
        v11->f0x4_8 = 0;
        v11->f0x8_64 = v10;
    }
    *(ptr_u *)v9 = v11;
    *(uint8_t *)(*(uint64_u *)(a1->f0x0_64 + v8) + 4) = 1;
    return;
}
