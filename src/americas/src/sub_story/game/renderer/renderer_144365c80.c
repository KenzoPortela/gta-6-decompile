#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144365c80.h"
#include "americas/src/sub_story/game/physics/physics_1443657e0.h"

void *sub_144365c80(uint32_t a1, void *a2)
{
    uint128_t v1;
    void *v2;

    v1 = *(uint128_t *)a2;
    v2 = (void *)sub_1443657e0(a1);
    if (v2 != NULL) {
        *(uint128_t *)(v2 + 416) = v1;
    }
    return v2;
}
