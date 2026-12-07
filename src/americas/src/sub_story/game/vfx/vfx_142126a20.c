#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142126a20.h"
#include "americas/src/sub_story/game/task/ai_1448311d0.h"

uint128_t sub_142126a20(struct s_142126a20_0 *a1)
{
    uint8_t v1;
    uint128_t v2;
    struct s_142126a20_32 *v3;
    float v4, v5;

    v1 = a1->f0x14_8;
    if (__builtin_expect(!!(v1 != 13), 0)) {
        if (v1 != 12) {
            if (__builtin_expect(!!(v1 == 44), 1)) {
                return sub_1448311d0(a1->f0x4c_32, a1->f0x50_64);
            }
            v2 = 0;
        } else {
            v3 = (struct s_142126a20_32 *)a1->f0x40_64;
            if (v3 == NULL) {
                v2 = 0;
            } else {
                v4 = a1->f0x78_f32;
                v5 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v3, 4))(v3));
                v2 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v5) & (uint128_t)as_u32(v4 / v5);
            }
        }
    } else {
        v2 = *(uint32_u *)(a1->f0x40_64 + 408);
    }
    return v2;
}
