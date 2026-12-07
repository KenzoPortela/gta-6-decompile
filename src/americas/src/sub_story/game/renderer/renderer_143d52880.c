#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143d52880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"

int32_t sub_143d52880(struct s_143d52880_0 *a1)
{
    struct s_143d52880_32 *v1;
    uint32_t v2;
    void *v3;
    uint128_t v4;

    v1 = (struct s_143d52880_32 *)a1->f0x20_64;
    v2 = (uint32_t)v1->f0x3da_8 & 0x1f;
    v3 = *(ptr_u *)(*(uint64_u *)(VCALL(a1, 55)(a1, v1)   + 16) + 32);
    v4 = v_fsub32x4(*(uint128_t *)(v3 + 32), *(uint128_u *)(v3 + 48));
    return sub_143d528d0(v2, as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3)) * as_f32((uint32_t)v4) * as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2)));
}

int32_t sub_143d528d0(uint32_t a1, float a2)
{
    uint32_t v1;

    if (a1 != 14) {
        return 0;
    }
    if (a2 > 1800.0f) {
        return 6;
    }
    if (a2 > 500.0f) {
        v1 = 5;
    } else if (a2 > 160.0f) {
        v1 = 4;
    } else if (a2 > 80.0f) {
        v1 = 3;
    } else {
        v1 = (uint32_t)(a2 > 35.0f) + 1;
    }
    return v1;
}
