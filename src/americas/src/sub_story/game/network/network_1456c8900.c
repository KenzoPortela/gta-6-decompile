#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456c8900.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_145304950.h"
#include "americas/src/sub_story/game/renderer/renderer_145304b40.h"

int8_t sub_1456c8900(void *a1, struct s_1456c8900_1 *a2)
{
    uint64_t v1, v2;
    void *v3;

    v1 = *(uint64_u *)(a2->f0x0_64 + 288);
    if (__builtin_expect(!!(v1 != (uint64_t)sub_145304ac0), 0)) {
        if (v1 != (uint64_t)class_1464801c0__vf36) {
            v2 = ((fn_t)v1)(a2);
        } else {
            v2 = class_1464801c0__vf36((struct class_1464801c0 *)a2);
        }
    } else {
        v2 = sub_145304ac0(a2);
    }
    v3 = *(ptr_u *)a1;
    *(uint8_t *)v3 = *(uint8_t *)v3 | (uint8_t)v2;
    return 1;
}
