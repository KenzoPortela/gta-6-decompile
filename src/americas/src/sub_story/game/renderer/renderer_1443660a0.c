#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1443660a0.h"
#include "americas/src/sub_story/game/network/network_14585df60.h"

void *sub_1443660a0(uint32_t a1, void *a2)
{
    uint128_t v1;
    void *v2;

    v1 = *(uint128_t *)a2;
    v2 = (void *)sub_14585df60(a1);
    if (v2 != NULL) {
        *(uint128_t *)(v2 + 224) = v_fmax_x86_32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v1);
    }
    return v2;
}
