#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145873030.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_1456f42f0.h"

int32_t sub_145873030(struct s_145873030_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4;
    uint64_t v3;
    void *v5;
    uint128_t local_20;

    v1 = a1->f0x28_32;
    a1->f0x28_32 = v1 + 1;
    sub_1458730a0(&local_20, a2, v1);
    v2 = a1->f0x1c_32;
    if (v2 != a1->f0x18_32) {
        v3 = v2;
    } else {
        v4 = v2 >> 1;
        ((void (*)(FD_ANYARGS))sub_1456f42f0)((void *)a1 + 24, (v2 > 1 ? v4 : 1) + v2, (uint8_t)v4);
        v3 = a1->f0x1c_32;
    }
    v5 = (void *)a1->f0x20_64;
    a1->f0x1c_32 = v3 + 1;
    *(uint128_u *)(v5 + ((uint64_t)(uint32_t)v3 << 4)) = local_20;
    return v1;
}

struct s_1458730a0_0 *sub_1458730a0(struct s_1458730a0_0 *a1, uint64_t a2, uint32_t a3)
{
    a1->f0x0_64 = a2;
    a1->f0x8_32 = a3;
    return a1;
}
