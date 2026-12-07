#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"

int32_t sub_14017dc60(struct s_14017dc60_0 *a1, uint8_t a2)
{
    uint32_t v1, v2;
    void *v3;

    v1 = atomic_add32((uint64_t)&a1->f0x3c_32, 0xffffffff);
    v2 = v1 - 1;
    if (v1 == 1) {
        v3 = (void *)a1->f0x0_64;
        if (a2 == 0) {
            VTCALL(v3, 2)(a1);
        } else {
            VTCALL(v3, 0)(a1, 1);
        }
    }
    return v2;
}
