#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140660010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd6840.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbc970.h"
#include "americas/src/sub_story/game/script/script_143ed4f80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_140660010(void *a1, uint64_t a2)
{
    uint64_t v1, v2, v4, v5, v10;
    void *v3, *v8;
    uint32_t v6, v7, v12;
    struct class_14655f050 *v9, *v11;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5208);
    v2 = (uint64_t)a1 + (v1 << 9) + 8;
    for (;;) {
        v3 = ((char *)(a1)) + (v1 << 2);
        v4 = *(uint32_u *)v3;
        v5 = v4 - 1;
        for (;;) {
            if ((int32_t)v5 < 0) break;
            v6 = (uint32_t)v5 & 0x7fffffff;
            v7 = (uint32_t)sub_143ed6a90(((struct s_14065ff70_0 *)(*(uint64_u *)(v2 + ((uint64_t)v6 << 3)))), a2);
            if (v7 != -1) {
                return ((uint64_t)v6 << 32) | v7;
            }
            v5 = v5 - 1;
        }
        v8 = (void *)(v2 + (v4 << 3));
        if (*(uint64_u *)v8 != 0) continue;
        v9 = (struct class_14655f050 *)sub_144f97130(8248);
        if (v9 == NULL) {
            v10 = atomic_cas64((uint64_t)v8, 0, 0);
            if (-v10 != 0) continue;
        } else {
            ((struct class_14655f050 *)(v9))->ctor();
            v11 = (struct class_14655f050 *)atomic_cas64((uint64_t)v8, 0, (uint64_t)v9);
            if (-(uint64_t)v11 != 0) {
                v9->vt->vf0_deleting_dtor(v9, 1);
                continue;
            }
        }
        v12 = atomic_add32((uint64_t)v3, 1);
        sub_140dd6af0(((struct s_140dd6af0_0 *)(*(uint64_u *)v8)));
    }
}
