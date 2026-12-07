#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417fe960.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/renderer/renderer_1411174d0.h"
#include "americas/src/sub_story/game/network/network_1417fe8f0.h"

uint64_t class_14658f830::vf5(struct s_1417fe960_1 *a2)
{
    uint128_t xmm6;
    uint32_t v1, v3, v6, v7, v11;
    uint128_t v2;
    void *v4, *v10, *v12;
    struct s_140ea9560_0 *v5;
    double v8, v9;
    uint8_t local_78[40];

    v1 = this->f0x1b_8;
    v2 = v_eq32x4(xmm6, xmm6);
    *(uint128_t *)local_78 = v2;
    *(uint64_u *)&local_78[16] = 0;
    *(uint32_u *)&local_78[24] = 4;
    *(uint32_u *)&local_78[32] = v1;
    sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_78)));
    v3 = this->f0x18_8;
    v4 = (void *)a2->f0x20_64;
    v5 = ((struct class_146634c98 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952)));
    *(uint128_t *)local_78 = v2;
    *(uint64_u *)&local_78[16] = 0;
    *(uint32_u *)&local_78[24] = 4;
    *(uint32_u *)&local_78[32] = v3;
    sub_1417fe8f0(v5, v4, ((struct s_140ea9c60_1 *)(local_78)));
    v6 = this->f0x19_8;
    *(uint128_t *)local_78 = v2;
    *(uint64_u *)&local_78[16] = 0;
    *(uint32_u *)&local_78[24] = 4;
    *(uint32_u *)&local_78[32] = v6;
    sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_78)));
    v7 = this->f0x1a_8;
    *(uint128_t *)local_78 = v2;
    *(uint64_u *)&local_78[16] = 0;
    *(uint32_u *)&local_78[24] = 4;
    *(uint32_u *)&local_78[32] = v7;
    sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_78)));
    v8 = (double)this->f0x10_f32;
    *(uint128_t *)local_78 = v2;
    *(uint64_u *)&local_78[16] = 0;
    *(uint32_u *)&local_78[24] = 5;
    *(double_u *)&local_78[32] = v8;
    sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_78)));
    v9 = (double)this->f0x14_f32;
    *(uint128_t *)local_78 = v2;
    *(uint64_u *)&local_78[16] = 0;
    *(uint32_u *)&local_78[24] = 5;
    *(double_u *)&local_78[32] = v9;
    sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_78)));
    v10 = (void *)this->f0x8_64;
    if (v10 == NULL) {
        *(uint128_t *)local_78 = v2;
        *(uint64_u *)&local_78[16] = 0;
        *(uint32_u *)&local_78[24] = 4;
        *(uint32_u *)&local_78[32] = 1;
        sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_78)));
        *(uint128_t *)local_78 = v2;
        *(uint64_u *)&local_78[16] = 0;
        *(uint32_u *)&local_78[24] = 4;
        *(uint32_u *)&local_78[32] = 0x67fa8f3;
        sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_78)));
        *(uint128_t *)local_78 = v2;
        *(uint64_u *)&local_78[16] = 0;
        *(uint32_u *)&local_78[24] = 5;
        *(uint64_u *)&local_78[32] = 0x3ff0000000000000;
        return sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_78)));
    }
    v11 = ((uint8_t (*)(FD_ANYARGS))VCALL(v10, 5))(v10);
    *(uint128_t *)local_78 = v2;
    *(uint64_u *)&local_78[16] = 0;
    *(uint32_u *)&local_78[24] = 4;
    *(uint32_u *)&local_78[32] = v11;
    sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_78)));
    v12 = (void *)this->f0x8_64;
    return VCALL(v12, 6)(v12, a2);
}
