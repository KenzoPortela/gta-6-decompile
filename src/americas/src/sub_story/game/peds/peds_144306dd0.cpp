#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144306dd0.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"

void class_1465c7080::vf6(struct s_144306dd0_1 *a2)
{
    struct s_144306dd0_32 *v1;
    float v2, v3, v4, v5;

    if (this->f0x10_64 == 0) {
        return;
    }
    v1 = (struct s_144306dd0_32 *)a2->f0x8_64;
    v2 = v1->f0x48_f32;
    v3 = v1->f0x4c_f32;
    if (__builtin_expect(!!(!f32_lessgreater(v2, v3)), 1)) {
        if (!f32_unordered(v2, v3)) {
            v4 = 1e-6f;
            this->f0x54_32 = v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v4), 0, 32), insert128(0x3f800000, as_u32(1.0f / v4), 0, 32), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
            return;
        }
    }
    v5 = v3 - v2;
    v4 = as_f32(a2->f0x1c_32 & 0x7fffffff) * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v2 <= v3), (uint128_t)as_u32(v5 + 1.0f), (uint128_t)as_u32(v5)));
    this->f0x54_32 = v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v4), 0, 32), insert128(0x3f800000, as_u32(1.0f / v4), 0, 32), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
    return;
}
