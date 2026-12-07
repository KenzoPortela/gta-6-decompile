#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1422effb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_1422effb0(void)
{
    void *v1;
    uint128_t v2;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 4,   &v2);
    if (v1 != NULL) {
        *(uint128_u *)v1 = v_eq32x4(v2, v2);
    }
    return v1;
}
