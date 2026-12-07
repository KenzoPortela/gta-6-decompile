#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141a37ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/network/network_1412dcb50.h"
#include "americas/src/sub_story/game/network/network_1416e0d40.h"
#include "americas/src/sub_story/game/physics/physics_144892980.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141a37ab0(struct class_146707560 *a1, void *a2)
{
    struct s_141a37ab0_33 *v1;
    struct s_141a37ab0_34 *v2, *v5, *v9;
    uint32_t v3, v6;
    struct s_144d9f880_0 *v4;
    struct s_141a37ab0_36 *v7;
    struct s_144d9f880_0 *v8;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_141a37ab0_33 *)a1->f0x8_64;
    v2 = (struct s_141a37ab0_34 *)v1->f0xc8_64;
    if (v2 != NULL) {
        v3 = v1->f0x38_32;
        if (v3 > 3) {
            if (v3 == 4) {
                v4 = (struct s_144d9f880_0 *)VCALL(v2, 1)(v2);
                if ((uint8_t)sub_144d9f880(v4, *(uint64_u *)&g_146dd8160) != 0) {
                    v5 = *(ptr_u *)(a1->f0x8_64 + 200);
                    v6 = v5->f0x10_32;
                    if (v6 != 0) {
                        sub_1453588a0(a1->f0x48_64, &local_30);
                        sub_140240750(local_30, &local_28, v6, 1, 0);
                        v7 = (struct s_141a37ab0_36 *)local_28;
                        if (v7 != NULL) {
                            if (((uint32_t (*)(FD_ANYARGS))VCALL(v7, 6))(v7)   == 29) {
                                sub_144894130(v7->f0x108_32, v7->f0x110_64, a2, v5->f0x18_32); return;
                            }
                        }
                    }
                }
            }
        } else {
            v8 = (struct s_144d9f880_0 *)VCALL(v2, 1)(v2);
            if ((uint8_t)sub_144d9f880(v8, *(uint64_u *)&g_146dd8188) != 0) {
                v9 = *(ptr_u *)(a1->f0x8_64 + 200);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint32_u *)a2 = v9->f0x18_32;
                return;
            }
        }
    }
    *(uint32_u *)a2 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        return;
    }
    *(uint32_u *)a2 = 0;
    return;
}
