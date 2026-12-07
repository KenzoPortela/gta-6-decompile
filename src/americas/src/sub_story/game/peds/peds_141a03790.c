#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a03790.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1401880c0.h"

__regs_t sub_141a03790(uint32_t a1, struct s_141a03790_1 *a2)
{
    uint64_t rax;
    uint32_t v1;
    void *v2;
    uint128_t v3;

    v1 = (int32_t)(a1 << 7) >> 25;
    if (v1 == 2) {
        v2 = (void *)&g_1465241c8;
    } else {
        if (v1 != 3) {
            return __regs(  rax,   0);
        }
        v2 = (void *)&g_1465241cc;
    }
    ((float (*)(FD_ANYARGS))sub_1401880c0)(a2->f0x50_64, *(uint32_u *)v2, 0,   &rax,   &v3);
    return __regs(  rax,   ~insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v3))), 0, 32));
}
