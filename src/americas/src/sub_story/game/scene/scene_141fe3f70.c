#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe3f70.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"

void sub_141fe3f70(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    void *v3, *v4;
    uint64_t local_30;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a2 + v2);
            v4 = v3 + 24;
            VCALL(v3, 3)(v3, &local_30);
            sub_140c528f0(v4, local_30, 8, 0);
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    return;
}
