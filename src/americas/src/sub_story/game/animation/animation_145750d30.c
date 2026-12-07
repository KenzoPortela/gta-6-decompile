#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145750d30.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"

void sub_145750d30(void *a1, uint64_t a2)
{
    void *v1;
    int32_t v2;

    v1 = a1 + 8;
    v2 = *(uint32_u *)a1 - 1;
    *(uint32_u *)a1 = v2;
    if ((uint32_t)v2 != (uint32_t)a2) {
        sub_144fdb1c0(v1 + ((int64_t)(int32_t)a2 << 4), *(uint64_u *)(v1 + ((int64_t)v2 << 4) + 8));
        a2 = *(uint32_u *)a1;
    }
    sub_144fdb1c0(v1 + ((int64_t)(int32_t)a2 << 4), 0); return;
}
