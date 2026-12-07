#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc93f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140978220.h"
#include "americas/src/sub_story/game/renderer/renderer_145204e60.h"

uint64_t sub_141dc93f0(struct s_141dc93f0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;
    uint8_t local_28[14];
    uint128_t local_18;

    v1 = a1->f0x38_64;
    v2 = a1->f0x3e_64;
    local_18 = 0;
    *(uint64_u *)&local_28[6] = v2;
    *(uint64_u *)local_28 = v1;
    *(uint8_t *)&local_28[8] = 0;
    return sub_145204e60(0xa8a7410c84a06c21, local_28, 2, 2, 0, 256, 2, &local_18, 0, a2);
}
