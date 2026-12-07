#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a28980.h"
#include "americas/src/sub_story/game/camera/camera_140117760.h"

uint64_t sub_141a28980(struct s_141a28980_0 *a1, void *a2)
{
    v256_t v1;
    uint64_t v2, v3;
    uint8_t local_48[64];

    v1 = *(v256_u *)(a2 + 32);
    v2 = (int32_t)a1->f0x8_32 + a1->f0x10_64;
    v3 = a1->f0x0_64;
    *(v256_u *)local_48 = *(v256_u *)a2;
    *(v256_u *)&local_48[32] = v1;
    return ((fn_t)v3)(v2, local_48);
}
