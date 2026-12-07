#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ad560.h"
#include "americas/src/sub_story/game/scene/scene_140ec2bd0.h"

void sub_1455ad560(struct s_1455ad560_0 *a1, void *a2)
{
    void *v1;

    v1 = (void *)a1 + 4544;
    *(uint128_t *)v1 = *(uint128_t *)a2;
    if ((a1->f0x1198_32 & 0x20000002) == 0) {
        *(uint128_t *)v1 = *(uint128_u *)v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    return;
}
