#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448b5c80.h"
#include "americas/src/sub_story/game/renderer/renderer_1450024e0.h"

int8_t sub_1448b5c80(struct s_145002520_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint8_t local_18[16];

    *(uint128_t *)local_18 = 0;
    v1 = sub_145002520(a1, a2, 1, local_18, 1);
    if ((uint8_t)v1 != 0) {
        *(uint32_u *)a3 = *(uint32_u *)local_18;
    }
    return v1;
}
