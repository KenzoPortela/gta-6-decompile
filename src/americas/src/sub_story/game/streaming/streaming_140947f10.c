#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140947f10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/stats/stats_14034fcb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_140947f10(struct s_140947f30_0 *a1)
{
    return sub_140947f30(a1);
}

uint128_t class_14668a940__vf0(struct class_14668a940 *self)
{
    *(uint128_t *)((void *)self + 144) = 0;
    return 0;
}

int32_t sub_140947f30(struct s_140947f30_0 *a1)
{
    uint32_t v1, v2, v4;
    void *v3, *v5;
    uint64_t v6;

    v1 = *(uint32_u *)&g_14928d7d4;
    if (v1 == *(uint32_u *)&g_14928d7d0) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v2 << 2);
        v4 = *(uint32_u *)&g_14928d7d4;
        v5 = *(ptr_u *)&g_14928d7d8;
        if (v4 != 0) {
            memcpy(v3, v5, (uint64_t)v4 << 2);
        }
        if (v5 != NULL) {
            sub_144d9c130(v5);
            v6 = *(uint32_u *)&g_14928d7d4;
        } else {
            v6 = v4;
        }
        *(ptr_u *)&g_14928d7d8 = v3;
        *(uint32_u *)&g_14928d7d0 = v2;
    } else {
        v6 = v1;
        v3 = *(ptr_u *)&g_14928d7d8;
    }
    *(uint32_u *)&g_14928d7d4 = v6 + 1;
    *(uint32_u *)(v3 + ((uint64_t)(uint32_t)v6 << 2)) = a1->f0x14_32;
    return v6;
}
