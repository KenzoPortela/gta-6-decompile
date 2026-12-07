#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be74d0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"

int32_t sub_144be74d0(struct s_144be74d0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2;
    uint32_t local_24;

    local_24 = 0x3fffff;
    sub_1400bf810(a2, &local_24, 0);
    v1 = local_24 & 0x3fffff;
    if (((a1 == NULL) | (v1 == 0x3fffff)) != 0) {
        v2 = 0;
    } else {
        v2 = (*(uint32_u *)(a1->f0x20_64 + 92) & 0x3fffff) == v1;
    }
    return v2;
}
