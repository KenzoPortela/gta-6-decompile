#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14402b900.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/network/network_1417fe8f0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f69b70.h"
#include "americas/src/sub_story/game/network/network_14402b860.h"

void *sub_14402b900(uint64_t a1, void *a2)
{
    sub_14402bc10(a2);
    return a2;
}

uint64_t class_146598840::vf6(struct s_14402b920_1 *a2)
{
    uint128_t xmm6;
    uint64_t v1;
    uint128_t v2;
    uint32_t v3;
    void *v4;
    struct s_140ea9560_0 *v5;
    uint8_t v6, v7;
    double v8, v9, v10, v11, v12, v13;
    uint8_t local_148[40];
    uint8_t local_118;

    v1 = this->f0x8_64;
    local_118 = 0;
    sub_141f69b70(&local_118, ((void *)("%I64d")), v1);
    v2 = v_eq32x4(xmm6, xmm6);
    *(uint128_t *)local_148 = v2;
    *(uint64_u *)&local_148[16] = 0;
    *(uint32_u *)&local_148[24] = 6;
    *(ptr_u *)&local_148[32] = &local_118;
    sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_148)));
    v3 = this->f0x10_32;
    v4 = (void *)a2->f0x20_64;
    v5 = ((struct class_146634c98 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952)));
    *(uint128_t *)local_148 = v2;
    *(uint64_u *)&local_148[16] = 0;
    *(uint32_u *)&local_148[24] = 4;
    *(uint32_u *)&local_148[32] = v3;
    sub_1417fe8f0(v5, v4, ((struct s_140ea9c60_1 *)(local_148)));
    v6 = this->f0x14_8;
    *(uint128_t *)local_148 = v2;
    *(uint64_u *)&local_148[16] = 0;
    *(uint32_u *)&local_148[24] = 2;
    *(uint8_t *)&local_148[32] = v6;
    sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_148)));
    v7 = this->f0x15_8;
    *(uint128_t *)local_148 = v2;
    *(uint64_u *)&local_148[16] = 0;
    *(uint32_u *)&local_148[24] = 2;
    *(uint8_t *)&local_148[32] = v7;
    sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_148)));
    v8 = (double)this->f0x20_f32;
    v9 = (double)this->f0x24_f32;
    v10 = (double)this->f0x2c_f32;
    v11 = (double)this->f0x30_f32;
    v12 = (double)this->f0x34_f32;
    v13 = (double)this->f0x3c_f32;
    *(uint128_t *)local_148 = v2;
    *(uint64_u *)&local_148[16] = 0;
    *(uint32_u *)&local_148[24] = 5;
    *(double_u *)&local_148[32] = v8;
    sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_148)));
    *(uint128_t *)local_148 = v2;
    *(uint64_u *)&local_148[16] = 0;
    *(uint32_u *)&local_148[24] = 5;
    *(double_u *)&local_148[32] = v9;
    sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_148)));
    *(uint128_t *)local_148 = v2;
    *(uint64_u *)&local_148[16] = 0;
    *(uint32_u *)&local_148[24] = 5;
    *(double_u *)&local_148[32] = v10;
    sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_148)));
    *(uint128_t *)local_148 = v2;
    *(uint64_u *)&local_148[16] = 0;
    *(uint32_u *)&local_148[24] = 5;
    *(double_u *)&local_148[32] = v11;
    sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_148)));
    *(uint128_t *)local_148 = v2;
    *(uint64_u *)&local_148[16] = 0;
    *(uint32_u *)&local_148[24] = 5;
    *(double_u *)&local_148[32] = v12;
    sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_148)));
    *(uint128_t *)local_148 = v2;
    *(uint64_u *)&local_148[16] = 0;
    *(uint32_u *)&local_148[24] = 5;
    *(double_u *)&local_148[32] = v13;
    return sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_148)));
}

void sub_14402bc10(void *a1)
{
    sub_14402bc20(a1); return;
}

void sub_14402bc20(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146c71668;
    return;
}

void sub_14402bc30(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146c71bd8;
    return;
}

int8_t sub_14402bc40(uint32_t a1)
{
    uint32_t local_14;

    sub_14402bc20(&local_14);
    return local_14 == a1;
}
