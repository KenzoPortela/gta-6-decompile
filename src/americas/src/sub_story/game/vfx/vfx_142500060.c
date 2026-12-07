#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142500060.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140682120.h"

int32_t sub_142500060(uint64_t a1)
{
    uint64_t rbx;
    struct s_142500060_32 *v1;
    uint32_t v2;
    struct s_142500060_33 *v3;
    struct s_142500060_34 *v4;
    struct s_142500060_35 *v5;

    v1 = (struct s_142500060_32 *)sub_140682120(a1, 0);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (!(as_f32((uint32_t)((uint128_t)as_u32(v1->f0x34_f32 - v1->f0x38_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.001f)) {
        v3 = (struct s_142500060_33 *)sub_140682120(a1, 2);
        if (!(as_f32((uint32_t)((uint128_t)as_u32(v3->f0x34_f32 - v3->f0x38_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.001f)) {
            v4 = (struct s_142500060_34 *)sub_140682120(a1, 3);
            if (!(as_f32((uint32_t)((uint128_t)as_u32(v4->f0x34_f32 - v4->f0x38_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.001f)) {
                v5 = (struct s_142500060_35 *)sub_140682120(a1, 1);
                v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)((uint128_t)as_u32(v5->f0x34_f32 - v5->f0x38_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.001f);
            }
        }
    }
    return v2;
}
