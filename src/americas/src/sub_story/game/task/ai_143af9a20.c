#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143af9a20.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

uint64_t sub_143af9a20(void *a1)
{
    void *v1, *v3;
    uint128_t v2;
    uint128_t local_18;

    v1 = (void *)sub_144e258f0(*(uint64_u *)a1);
    if (v1 != NULL) {
        v2 = *(uint128_t *)(a1 + 32);
        local_18 = v_fadd32x4(v_shuffle32x4(v2, v_shuffle32x4(v2, *(uint128_u *)(a1 + 48), 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v3 = *(ptr_u *)v1;
        v1 = (void *)VTCALL(v3, 175)(v1, &local_18, v3);
    }
    return (uint64_t)v1;
}
