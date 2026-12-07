#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144a96840.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/scene/scene_14213b410.h"

int8_t sub_144a96840(struct s_144a96840_0 *a1)
{
    struct s_144a96840_32 *v1;
    void *v2;
    uint64_t v3;
    uint128_t local_18;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x21b255c247fd2a6a;
    }
    v1 = (struct s_144a96840_32 *)a1->f0x0_64;
    v2 = (void *)v1->f0x10_64;
    local_18 = *(uint128_u *)v1;
    v3 = sub_14213b410(&local_18, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v3;
    return v3;
}
