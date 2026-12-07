#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141c87070.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/network/network_1412dcb50.h"
#include "americas/src/sub_story/game/network/network_1416e0d40.h"
#include "americas/src/sub_story/game/physics/physics_144892980.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"

void sub_141c87070(struct class_146707560 *a1, void *a2)
{
    struct s_141c87070_32 *v1;
    struct s_141c87070_33 *v2, *v6;
    uint32_t v3, v4, v7;
    struct s_144d9f880_0 *v5;
    struct s_141c87070_34 *v8;
    struct s_144d9f880_0 *v9;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_141c87070_32 *)a1->f0x8_64;
    v2 = (struct s_141c87070_33 *)v1->f0xc8_64;
    if (v2 == NULL) {
        *(uint32_u *)a2 = 0;
        return;
    }
    v3 = v1->f0x38_32;
    v4 = v3 - 2;
    if (v4 >= 2) {
        if (v3 == 4) {
            v5 = (struct s_144d9f880_0 *)VCALL(v2, 1)(v2, v4);
            if ((uint8_t)sub_144d9f880(v5, *(uint64_u *)&g_146dd8160) == 0) {
                *(uint32_u *)a2 = 0;
                return;
            }
            v6 = *(ptr_u *)(a1->f0x8_64 + 200);
            v7 = v6->f0x10_32;
            if (v7 == 0) {
                *(uint32_u *)a2 = 0;
                return;
            }
            sub_1453588a0(a1->f0x48_64, &local_30);
            sub_140240750(local_30, &local_28, v7, 1, 0);
            v8 = (struct s_141c87070_34 *)local_28;
            if (v8 == NULL) {
                *(uint32_u *)a2 = 0;
                return;
            }
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v8, 6))(v8)   != 29) {
                *(uint32_u *)a2 = 0;
                return;
            }
            sub_1448943a0(v8->f0x108_32, v8->f0x110_64, a2, v6->f0x18_32); return;
        }
        if (v3 != 0) {
            *(uint32_u *)a2 = 0;
            return;
        }
    }
    v9 = (struct s_144d9f880_0 *)VCALL(v2, 1)(v2, v4);
    if ((uint8_t)sub_144d9f880(v9, *(uint64_u *)&g_146dd8188) != 0) {
        *(uint32_u *)a2 = *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 200) + 28);
        return;
    }
    *(uint32_u *)a2 = 0;
    return;
}
