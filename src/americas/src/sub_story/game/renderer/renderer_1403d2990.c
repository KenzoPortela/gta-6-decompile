#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2990.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/animation/animation_140062fc0.h"
#include "americas/src/sub_story/game/physics/physics_140299220.h"

struct s_1403d2990_0 *sub_1403d2990(struct s_1403d2990_0 *a1, struct s_1403d2990_1 *a2)
{
    struct s_1403d2990_1 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1403d2990_1 *)a1->f0x50_64;
    if (__builtin_expect(!!(v1 == a2), 1)) {
        return a1;
    }
    if (a2 != NULL) {
        v2 = atomic_add32((uint64_t)&a2->f0x8_32, 1);
        v1 = (struct s_1403d2990_1 *)a1->f0x50_64;
    }
    if (v1 != NULL) {
        v3 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    a1->f0x50_64 = (uint64_t)a2;
    return VCALL(a1, 13)(a1);
}
