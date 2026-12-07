#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c55be0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/network/network_1412dcb50.h"
#include "americas/src/sub_story/game/network/network_1416e0d40.h"
#include "americas/src/sub_story/game/physics/physics_144892980.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"

void *sub_144c55be0(struct class_146707560 *a1)
{
    struct s_144c55be0_32 *v1;
    struct s_144c55be0_33 *v2, *v5;
    uint32_t v3, v6;
    struct s_144d9f880_0 *v4;
    struct s_144c55be0_34 *v7;
    struct s_144d9f880_0 *v8;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144c55be0_32 *)a1->f0x8_64;
    v2 = (struct s_144c55be0_33 *)v1->f0xc8_64;
    if (v2 == NULL) {
        return NULL;
    }
    v3 = v1->f0x38_32;
    if (v3 > 3) {
        if (v3 != 4) {
            return NULL;
        }
        v4 = (struct s_144d9f880_0 *)VCALL(v2, 1)(v2, v1);
        if ((uint8_t)sub_144d9f880(v4, *(uint64_u *)&g_146dd8160) == 0) {
            return NULL;
        }
        v5 = *(ptr_u *)(a1->f0x8_64 + 200);
        v6 = v5->f0x10_32;
        if (v6 != 0) {
            sub_1453588a0(a1->f0x48_64, &local_28);
            sub_140240750(local_28, &local_20, v6, 1, 0);
            v7 = (struct s_144c55be0_34 *)local_20;
            if (v7 != NULL) {
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v7, 6))(v7)   == 29) {
                    return sub_144894470(v7->f0x108_32, v7->f0x110_64, v5->f0x18_32);
                }
            }
        }
    } else {
        v8 = (struct s_144d9f880_0 *)VCALL(v2, 1)(v2, v1);
        if ((uint8_t)sub_144d9f880(v8, *(uint64_u *)&g_146dd8188) != 0) {
            return (void *)(*(uint64_u *)(a1->f0x8_64 + 200) + 32);
        }
    }
    return NULL;
}
