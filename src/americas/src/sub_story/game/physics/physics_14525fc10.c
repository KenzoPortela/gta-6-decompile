#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14525fc10.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

void sub_14525fc10(struct s_14525fc10_0 *a1)
{
    uint32_t v1;
    void *v2;
    struct s_14503e5b0_0 *v3;

    v1 = atomic_add32((uint64_t)&a1->f0x8_32, 0xffffffff);
    if (__builtin_expect(!!(v1 != 1), 0)) {
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = (struct s_14503e5b0_0 *)VCALL(v2, 59)(v2);
    if (v3 == NULL) {
        VCALL(a1, 0)(a1, 1); return;
    }
    sub_14503e5b0(v3);
    VCALL(a1, 0)(a1, 1);
    sub_14503e5c0(v3); return;
}
