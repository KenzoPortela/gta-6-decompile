#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417fec10.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/network/network_1417fe8f0.h"

uint64_t class_146597cd0::vf6(struct s_1417fec10_1 *a2)
{
    uint128_t xmm6;
    uint32_t v1;
    uint128_t v2;
    void *v3;
    float v4;
    struct s_140ea9560_0 *v5;
    uint8_t local_68[40];

    v1 = this->f0x8_32;
    v2 = v_eq32x4(xmm6, xmm6);
    *(uint128_t *)local_68 = v2;
    *(uint64_u *)&local_68[16] = 0;
    *(uint32_u *)&local_68[24] = 4;
    *(uint32_u *)&local_68[32] = v1;
    sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_68)));
    v3 = (void *)a2->f0x20_64;
    v4 = (float)(int32_t)(int8_t)this->f0xc_8 * 0.01f;
    v5 = ((struct class_146634c98 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952)));
    *(uint128_t *)local_68 = v2;
    *(uint64_u *)&local_68[16] = 0;
    *(uint32_u *)&local_68[24] = 5;
    *(double_u *)&local_68[32] = (double)v4;
    return sub_1417fe8f0(v5, v3, ((struct s_140ea9c60_1 *)(local_68)));
}
