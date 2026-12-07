#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a0f7e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_1409f0200.h"
#include "americas/src/sub_story/game/control/control_140a12790.h"
#include "americas/src/sub_story/game/peds/peds_1414dc350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428536c0.h"
#include "americas/src/sub_story/game/task/ai_1449e61a0.h"

void sub_144a0f7e0(struct class_1466b34f0 *a1, struct s_144a0f7e0_1 *a2)
{
    struct s_144a0f7e0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10, *v11;

    if (a2->f0xfa_8 == 1) {
        if ((uint8_t)sub_1414dc350(a2->f0x9c_32) != 0) {
            sub_140a13cf0(a2, 0, 1);
        }
    }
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
            ((struct class_1466aa040 *)((struct class_1466aa040 *)v10))->ctor();
            v11 = ((char *)(v10)) + 600;
            *(uint32_u *)v11 = (*(uint32_u *)v11 & 0xfffffff8) | 4;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
