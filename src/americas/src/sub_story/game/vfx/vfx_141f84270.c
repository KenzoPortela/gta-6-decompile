#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f84270.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"

int8_t sub_141f84270(struct s_141f84270_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint32_u *)(a1->f0x0_64 + 156);
    local_28 = *(uint128_u *)((void *)a1 + 8);
    if ((uint8_t)sub_140533930(v1, &local_28) != 0) {
        local_38 = *(uint128_t *)((void *)a1 + 48);
        v2 = sub_140533930(v1, &local_38);
        if ((uint8_t)v2 != 0) {
            return a1->f0xa0_32 != -1;
        }
    }
    return 0;
}
