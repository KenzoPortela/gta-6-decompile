#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1443657b0.h"
#include "americas/src/sub_story/game/physics/physics_1443657e0.h"

void *sub_1443657b0(uint32_t a1, float a2)
{
    void *v1;
    uint128_t v2;

    v1 = (void *)sub_1443657e0(a1);
    if (v1 != NULL) {
        v2 = (uint128_t)as_u32(a2);
        *(uint128_t *)(v1 + 224) = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    }
    return v1;
}
