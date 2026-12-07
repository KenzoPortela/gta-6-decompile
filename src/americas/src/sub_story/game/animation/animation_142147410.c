#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142147410.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_1412dcb50.h"
#include "americas/src/sub_story/game/network/network_1416e0d40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"

int8_t sub_142147410(struct class_146707560 *a1)
{
    struct s_142147410_32 *v1;
    struct s_142147410_33 *v2, *v4;
    struct s_144d9f880_0 *v3;

    v1 = (struct s_142147410_32 *)a1->f0x8_64;
    v2 = (struct s_142147410_33 *)v1->f0xc8_64;
    if (__builtin_expect(!!(v2 != NULL && (v1->f0x38_32 & 0xfffffffd) == 0), 1)) {
        v3 = (struct s_144d9f880_0 *)VCALL(v2, 1)(v2);
        if (__builtin_expect(!!((uint8_t)sub_144d9f880(v3, *(uint64_u *)&g_146dd8188) != 0), 1)) {
            v4 = *(ptr_u *)(a1->f0x8_64 + 200);
            return v4->f0xc_8 ^ 1;
        }
    }
    return 0;
}
