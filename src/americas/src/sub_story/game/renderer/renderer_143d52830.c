#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143d52830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/script/script_140aee4c0.h"

uint64_t sub_143d52830(struct s_143d52830_0 *a1)
{
    struct s_143d52830_32 *v1;
    uint32_t v2;
    void *v3;
    uint128_t v4;

    v1 = (struct s_143d52830_32 *)a1->f0x20_64;
    v2 = (uint32_t)v1->f0x3da_8 & 0x1f;
    v3 = *(ptr_u *)(*(uint64_u *)(VCALL(a1, 55)(a1, v1)   + 16) + 32);
    v4 = v_fsub32x4(*(uint128_t *)(v3 + 32), *(uint128_u *)(v3 + 48));
    return sub_140aef4e0(v2, as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3)) * as_f32((uint32_t)v4) * as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2)));
}
