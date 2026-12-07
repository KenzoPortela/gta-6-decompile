#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14402c0a0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/audio/audio_1412ab5f0.h"
#include "americas/src/sub_story/game/network/network_1417fe8f0.h"

uint64_t class_14658f280::vf5(struct s_14402c0a0_1 *a2)
{
    uint128_t xmm6;
    double v1, v3, v6, v7, v10, v11, v12, v13;
    uint128_t v2;
    void *v4;
    struct s_140ea9560_0 *v5;
    float v8, v9;
    uint32_t v14, v15, v16, v17, v18;
    uint8_t local_88[40];

    v1 = (double)this->f0x8_f32;
    v2 = v_eq32x4(xmm6, xmm6);
    *(uint128_t *)local_88 = v2;
    *(uint64_u *)&local_88[16] = 0;
    *(uint32_u *)&local_88[24] = 5;
    *(double_u *)&local_88[32] = v1;
    sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_88)));
    v3 = (double)this->f0xc_f32;
    v4 = (void *)a2->f0x20_64;
    v5 = ((struct class_146634c98 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952)));
    *(uint128_t *)local_88 = v2;
    *(uint64_u *)&local_88[16] = 0;
    *(uint32_u *)&local_88[24] = 5;
    *(double_u *)&local_88[32] = v3;
    sub_1417fe8f0(v5, v4, ((struct s_140ea9c60_1 *)(local_88)));
    v6 = (double)this->f0x10_f32;
    *(uint128_t *)local_88 = v2;
    *(uint64_u *)&local_88[16] = 0;
    *(uint32_u *)&local_88[24] = 5;
    *(double_u *)&local_88[32] = v6;
    sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_88)));
    v7 = (double)this->f0x14_f32;
    *(uint128_t *)local_88 = v2;
    *(uint64_u *)&local_88[16] = 0;
    *(uint32_u *)&local_88[24] = 5;
    *(double_u *)&local_88[32] = v7;
    sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_88)));
    v8 = this->f0x18_f32;
    *(uint128_t *)local_88 = v2;
    *(uint64_u *)&local_88[16] = 0;
    *(uint32_u *)&local_88[24] = 5;
    *(double_u *)&local_88[32] = (double)as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v8), 0x7f7fffff, (uint128_t)as_u32(v8)));
    sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_88)));
    v9 = this->f0x1c_f32;
    *(uint128_t *)local_88 = v2;
    *(uint64_u *)&local_88[16] = 0;
    *(uint32_u *)&local_88[24] = 5;
    *(double_u *)&local_88[32] = (double)as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v9), 0x7f7fffff, (uint128_t)as_u32(v9)));
    sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_88)));
    v10 = (double)this->f0x20_f32;
    *(uint128_t *)local_88 = v2;
    *(uint64_u *)&local_88[16] = 0;
    *(uint32_u *)&local_88[24] = 5;
    *(double_u *)&local_88[32] = v10;
    sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_88)));
    v11 = (double)this->f0x24_f32;
    *(uint128_t *)local_88 = v2;
    *(uint64_u *)&local_88[16] = 0;
    *(uint32_u *)&local_88[24] = 5;
    *(double_u *)&local_88[32] = v11;
    sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_88)));
    v12 = (double)this->f0x28_f32;
    *(uint128_t *)local_88 = v2;
    *(uint64_u *)&local_88[16] = 0;
    *(uint32_u *)&local_88[24] = 5;
    *(double_u *)&local_88[32] = v12;
    sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_88)));
    v13 = (double)this->f0x2c_f32;
    *(uint128_t *)local_88 = v2;
    *(uint64_u *)&local_88[16] = 0;
    *(uint32_u *)&local_88[24] = 5;
    *(double_u *)&local_88[32] = v13;
    sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_88)));
    v14 = this->f0x30_32;
    *(uint128_t *)local_88 = v2;
    *(uint64_u *)&local_88[16] = 0;
    *(uint32_u *)&local_88[24] = 4;
    *(uint32_u *)&local_88[32] = v14;
    sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_88)));
    v15 = this->f0x34_32;
    *(uint128_t *)local_88 = v2;
    *(uint64_u *)&local_88[16] = 0;
    *(uint32_u *)&local_88[24] = 4;
    *(uint32_u *)&local_88[32] = v15;
    sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_88)));
    v16 = this->f0x38_32;
    *(uint128_t *)local_88 = v2;
    *(uint64_u *)&local_88[16] = 0;
    *(uint32_u *)&local_88[24] = 4;
    *(uint32_u *)&local_88[32] = v16;
    sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_88)));
    v17 = this->f0x3c_32;
    *(uint128_t *)local_88 = v2;
    *(uint64_u *)&local_88[16] = 0;
    *(uint32_u *)&local_88[24] = 4;
    *(uint32_u *)&local_88[32] = v17;
    sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_88)));
    v18 = this->f0x40_32;
    *(uint128_t *)local_88 = v2;
    *(uint64_u *)&local_88[16] = 0;
    *(uint32_u *)&local_88[24] = 4;
    *(uint32_u *)&local_88[32] = v18;
    return sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_88)));
}
