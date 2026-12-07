#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140550560.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/network/network_1405506c0.h"
#include "americas/src/sub_story/game/network/network_140550800.h"
#include "americas/src/sub_story/game/network/network_140550890.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/task/ai_1433bdb60.h"

uint64_t sub_140550560(struct s_140550560_0 *a1, float a2)
{
    float v1, v3, v5;
    struct s_140550560_32 *v2;
    uint128_t v4, v6;
    struct s_140550560_34 *v7;
    uint64_t v8;
    uint8_t local_80[15];
    uint8_t local_71[89];

    v1 = a1->f0xae0_f32;
    if (v1 != 3.4028235e38f) {
        a1->f0xadc_32 = as_u32(a2);
    }
    v2 = (struct s_140550560_32 *)sub_1405506e0(((struct s_14050c730_0 *)(a1->f0x20_64)), a1->f0x68_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = 3.1415927f - a1->f0xaf0_f32 + a2;
    v4 = v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)(v3 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3 + 3.1415927f), insert128(0x40490fdb, as_u32(v3), 0, 32), insert128(0x40490fdb, as_u32(v3 + 6.2831855f), 0, 32)), insert128(0x40490fdb, as_u32(v3 + -6.2831855f), 0, 32));
    v5 = as_f32((uint32_t)v4) * -0.31830987f;
    v6 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v5 < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5)), 0, 32));
    sub_1405506d0(((struct class_14633aab0 *)(*(uint64_u *)(v2->f0x210_64 + 80))), 0xc5aa1cff, v6);
    v7 = (struct s_140550560_34 *)sub_140550800(((struct s_140321750_0 *)(a1)), ((struct s_140051d40_34 *)(((struct class_1463fc300 *)((struct class_1463fc300 *)a1))->vf132())));
    if (v7 != NULL) {
        sub_1405506d0(((struct class_14633aab0 *)(*(uint64_u *)(v7->f0x210_64 + 80))), 0xc5aa1cff, v6);
    }
    v8 = (uint64_t)local_71 & 0xfffffffffffffff0;
    if (v8 != 0) {
        *(uint32_u *)v8 = v6;
    }
    *(ptr_u *)&local_71[65] = (void *)sub_1433c4670;
    *(ptr_u *)&local_71[73] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_71[81] = (void *)sub_140004380;
    v2 = (struct s_140550560_32 *)sub_140550890(a1, ((struct s_1402432d0_32 *)(local_80)));
    return (uint64_t)v2;
}
