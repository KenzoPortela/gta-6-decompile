#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1401ce2b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ce1e0.h"

void sub_1401ce2b0(void *a1, void *a2, uint32_t a3, void *a4)
{
    void *v1;
    struct s_1401ce2b0_32 *v2;
    uint64_t v3;

    v1 = a2 + ((uint64_t)(a3 >> 16) << 3);
    v2 = *(ptr_u *)(a1 + ((uint64_t)*(uint16_u *)(v1 + 4) << 3));
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2)   <= 1) {
        v3 = v2->f0x50_64 + ((uint32_t)*(uint16_u *)(v1 + 2) << 4);
        *(uint128_t *)v3 = v_shuffle32x4(*(uint128_t *)a4, *(uint128_u *)v3, 0, 1, 2, 7);
    }
    return;
}
