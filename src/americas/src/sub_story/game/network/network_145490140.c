#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145490140.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/control/control_140bd9a90.h"

struct s_145490140_16 *sub_145490140(struct s_145490140_0 *a1, void *a2, void *a3)
{
    struct s_145490140_16 *v1;
    uint128_t v2;
    void *v3, *v4;

    sub_140bd9a90(a1, a2, a3);
    v1 = (struct s_145490140_16 *)a1->f0x1180_64;
    v2 = (uint128_t)as_u32(f32_max_x86(a1->f0x2b4_f32 - v1->f0x30_f32, 0.0f));
    v3 = a2 + 48;
    *(uint128_t *)v3 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_t *)(a2 + 32), *(uint128_u *)v3);
    v4 = a3 + 48;
    *(uint128_t *)v4 = v_fmuladd32x4(*(uint128_t *)(a3 + 32), u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)v4);
    return v1;
}
