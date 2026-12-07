#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1420fde10.h"

uint64_t sub_1420fde10(struct s_1420fde10_0 *a1, float a2, uint128_t a3)
{
    void *v1;
    uint64_t v2;

    a1->f0x18_f32 = a2;
    a1->f0x1c_32 = a3;
    v1 = (void *)a1->f0x8_64;
    v2 = *(uint64_u *)(*(uint64_u *)v1 + 32);
    return ((fn_t)v2)(v1, v2, insert128(a3, as_u32(as_f32((uint32_t)a3) * a1->f0x14_f32), 0, 32));
}
