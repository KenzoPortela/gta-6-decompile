#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417fe680.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/system/system_140f34150.h"
#include "americas/src/sub_story/game/network/network_1417fe8f0.h"
#include "americas/src/sub_story/game/network/network_144da8040.h"

uint64_t class_14658fbe0::vf5(struct s_1417fe680_1 *a2)
{
    uint128_t xmm6;
    uint64_t v1;
    uint128_t v2;
    uint32_t v3, v6, v7, v8, v9, v12, v13;
    void *v4;
    struct s_140ea9560_0 *v5;
    double v10, v11;
    uint8_t local_78[40];

    v1 = ((uint64_t)(sub_144da8040(1, this->f0x8_32)));
    v2 = v_eq32x4(xmm6, xmm6);
    *(uint128_t *)local_78 = v2;
    *(uint64_u *)&local_78[16] = 0;
    *(uint32_u *)&local_78[24] = 6;
    *(uint64_u *)&local_78[32] = v1;
    sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_78)));
    v3 = this->f0x21_8;
    v4 = (void *)a2->f0x20_64;
    v5 = ((struct class_146634c98 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952)));
    *(uint128_t *)local_78 = v2;
    *(uint64_u *)&local_78[16] = 0;
    *(uint32_u *)&local_78[24] = 4;
    *(uint32_u *)&local_78[32] = v3;
    sub_1417fe8f0(v5, v4, ((struct s_140ea9c60_1 *)(local_78)));
    v6 = this->f0x22_8;
    *(uint128_t *)local_78 = v2;
    *(uint64_u *)&local_78[16] = 0;
    *(uint32_u *)&local_78[24] = 4;
    *(uint32_u *)&local_78[32] = v6;
    sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_78)));
    v7 = this->f0x1e_16;
    *(uint128_t *)local_78 = v2;
    *(uint64_u *)&local_78[16] = 0;
    *(uint32_u *)&local_78[24] = 4;
    *(uint32_u *)&local_78[32] = v7;
    sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_78)));
    v8 = this->f0x1c_16;
    *(uint128_t *)local_78 = v2;
    *(uint64_u *)&local_78[16] = 0;
    *(uint32_u *)&local_78[24] = 4;
    *(uint32_u *)&local_78[32] = v8;
    sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_78)));
    v9 = this->f0xc_32;
    *(uint128_t *)local_78 = v2;
    *(uint64_u *)&local_78[16] = 0;
    *(uint32_u *)&local_78[24] = 4;
    *(uint32_u *)&local_78[32] = v9;
    sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_78)));
    v10 = (double)this->f0x14_f32;
    *(uint128_t *)local_78 = v2;
    *(uint64_u *)&local_78[16] = 0;
    *(uint32_u *)&local_78[24] = 5;
    *(double_u *)&local_78[32] = v10;
    sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_78)));
    v11 = (double)this->f0x10_f32;
    *(uint128_t *)local_78 = v2;
    *(uint64_u *)&local_78[16] = 0;
    *(uint32_u *)&local_78[24] = 5;
    *(double_u *)&local_78[32] = v11;
    sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_78)));
    v12 = this->f0x25_8;
    *(uint128_t *)local_78 = v2;
    *(uint64_u *)&local_78[16] = 0;
    *(uint32_u *)&local_78[24] = 4;
    *(uint32_u *)&local_78[32] = v12;
    sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_78)));
    v13 = this->f0x26_8;
    *(uint128_t *)local_78 = v2;
    *(uint64_u *)&local_78[16] = 0;
    *(uint32_u *)&local_78[24] = 4;
    *(uint32_u *)&local_78[32] = v13;
    return sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_78)));
}
