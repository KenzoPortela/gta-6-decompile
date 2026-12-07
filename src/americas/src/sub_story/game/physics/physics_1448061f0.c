#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448061f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ce1e0.h"

void sub_1448061f0(void *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1, *v2, *v4;
    struct s_1448061f0_32 *v3;
    uint64_t v5;

    v1 = (void *)a5;
    v2 = a2 + ((uint64_t)(a3 >> 16) << 3);
    v3 = *(ptr_u *)(a1 + ((uint64_t)*(uint16_u *)(v2 + 4) << 3));
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3)   == 7) {
        v4 = v2 + 2;
        v5 = v3->f0x50_64 + ((uint32_t)*(uint16_u *)v4 << 5);
        *(uint128_t *)v5 = v_shuffle32x4(*(uint128_t *)a4, *(uint128_u *)v5, 0, 1, 2, 7);
        *(uint128_t *)(v3->f0x50_64 + ((uint32_t)*(uint16_u *)v4 << 5) + 16) = *(uint128_t *)v1;
    }
    return;
}
