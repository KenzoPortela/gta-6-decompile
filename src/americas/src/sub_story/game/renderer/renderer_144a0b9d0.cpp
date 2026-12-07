#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144a0b9d0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/scene/scene_1415a7750.h"
#include "americas/src/sub_story/game/peds/peds_142788e80.h"
#include "americas/src/sub_story/game/task/ai_1449f83f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b064e0.h"

void sub_144a0b9d0(struct s_144a0b9d0_0 *a1)
{
    struct s_144a0b9d0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    uint64_t local_18;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466b2310 *)((struct class_1466b2310 *)v10))->deleting_dtor(((uint64_t)((uint32_t)a1->f0x8_8 ^ 1) << 1) + 1, a1->f0x9_8);
            local_18 = (uint64_t)v10;
            sub_1449faec0(((struct s_1400016d0_33 *)(a1->f0x0_64)), &local_18);
            sub_145b064e0(*(uint32_u *)(a1->f0x0_64 + 156)); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
