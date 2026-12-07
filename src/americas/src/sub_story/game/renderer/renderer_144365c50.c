#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144365c50.h"
#include "americas/src/sub_story/game/physics/physics_1443657e0.h"

void sub_144365c50(uint32_t a1, void *a2)
{
    uint64_t v1;

    v1 = sub_1443657e0(a1);
    if (v1 == 0) {
        *(uint128_t *)a2 = 0;
    } else {
        *(uint128_t *)a2 = *(uint128_t *)(v1 + 416);
    }
    return;
}
