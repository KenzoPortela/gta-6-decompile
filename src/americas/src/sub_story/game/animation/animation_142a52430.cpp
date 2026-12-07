#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142a52430.h"
#include "americas/src/sub_story/game/peds/peds_140427a00.h"
#include "americas/src/sub_story/game/scene/scene_14052f760.h"
#include "americas/src/sub_story/game/scene/scene_14052f7b0.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_140622ef0.h"
#include "americas/src/sub_story/game/frontend/frontend_140622f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140623310.h"
#include "americas/src/sub_story/game/frontend/frontend_140623460.h"
#include "americas/src/sub_story/game/frontend/frontend_1406234e0.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"
#include "americas/src/sub_story/game/scene/scene_1453494b0.h"

int8_t sub_142a52430(void *a1, struct s_142a52530_0 *a2, struct s_142a52430_2 *a3)
{
    void *v1;
    uint8_t v2;
    uint128_t local_88;
    uint8_t local_78[40];
    uint8_t local_50[40];

    v1 = ((char *)(a1)) + 1312;
    local_88 = v_fmul32x4((uint128_t)a3->f0x50_64, u128(0x3f0000003f000000, 0x3f0000003f000000));
    sub_142a524d0(((struct s_142a524d0_0 *)(v1)), &local_88);
    v2 = a3->f0x5c_8 ^ 1;
    ((struct class_14630e6d0 *)((struct class_14630e6d0 *)local_50))->ctor();
    sub_14052f760(((struct s_14052f760_0 *)(local_78)), a2, ((uint64_t)(local_50)), v1, ((uint64_t)(a3)), 0x3f800000, v2, v2);
    return sub_142a52530(a2, ((struct s_14052fe70_1 *)(local_78)));
}

void sub_142a524d0(struct s_142a524d0_0 *a1, void *a2)
{
    a1->f0x124_64 = *(uint64_u *)a2;
    return;
}

struct class_14630e6d0 *class_14630e6d0::ctor()
{
    ((struct class_14630e690 *)((struct class_14630e690 *)this))->ctor(5, 4, 1.0f, 0, 0x3f800000, 0, 0);
    this->vt = ((struct class_14630e6d0_vtbl *)((void *)&g_14630e6d0));
    return this;
}

int8_t sub_142a52530(struct s_142a52530_0 *a1, struct s_142a52530_1 *a2)
{
    uint16_t v1;
    struct s_142a52530_32 *v2;
    float v3, v4, v5, v6, v7;
    struct s_144e36e50_0 *v8, *v9;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x114_16 & 3;
    if (v1 == 3) {
        v2 = (struct s_142a52530_32 *)a2->f0x10_64;
        sub_140623310(a1, v2, a2);
        sub_1453494b0(a1->f0x24_32, ((void *)(a1->f0x28_64)), a2);
        sub_1406234e0(a1, &local_70, v2, a2, a2->f0x25_8, 0x3f800000);
        v3 = a2->f0x20_f32;
        v4 = a1->f0xec_f32;
        v5 = v2->f0x3c_f32;
        v6 = v4 * v3;
        v7 = v5 - v6;
        v2->f0x3c_f32 = v6;
        if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5)), as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < 0.0f), (uint128_t)as_u32(f32_fma(-v4, v3, -0.0f)), (uint128_t)as_u32(v6)))) * 1e-6f >= f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7))) {
            v8 = (struct s_144e36e50_0 *)v2->f0x18_64;
            local_48 = v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0);
            sub_140623460(v8, &local_48);
        }
        local_58 = *(uint64_u *)(a2->f0x8_64 + 292);
        sub_140622ef0(&local_58, &local_70);
        v9 = ((struct s_14052fd70_32 *)(*(ptr_u *)(a2->f0x10_64 + 24)));
        local_68 = local_70;
        sub_140622f70(v9, &local_68);
    }
    return v1 == 3;
}
