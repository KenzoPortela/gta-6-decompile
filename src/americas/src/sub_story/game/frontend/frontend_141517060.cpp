#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141517060.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/frontend/frontend_141517290.h"
#include "americas/src/sub_story/game/physics/physics_145182060.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

void *class_14663c750::vf63(void *a2, void *a3)
{
    struct s_141517060_32 *v1;
    uint128_t v2, v3, v7, v8, v9, v16, v17, v18;
    void *v4, *v5, *v6;
    float v10, v11;
    uint64_t v12, v13, v14, v15;
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[32];

    *(uint128_t *)local_108 = 0;
    v1 = (struct s_141517060_32 *)this->f0xd0_64;
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x18_64;
        VCALL(v4, 6)(v4, local_118);
        sub_14538eaf0(((struct s_140185980_3 *)(local_98)));
        v5 = *(ptr_u *)(this->f0xd0_64 + 24);
        v6 = (void *)VCALL(v5, 9)(v5,   &v7);
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            v8 = insert128(v7, as_u32((float)(int64_t)(uint64_t)(uint32_t)sub_141517290(*(uint32_u *)&local_118[12])), 0, 32);
            v9 = insert128(v7, as_u32((float)(int64_t)(uint64_t)(uint32_t)sub_141517290(*(uint32_u *)&local_118[8])), 0, 32);
            v10 = (float)(int64_t)(uint64_t)(uint32_t)sub_141517290(*(uint32_u *)&local_118[4]);
            v11 = (float)(int64_t)(uint64_t)(uint32_t)sub_141517290(*(uint32_u *)local_118);
        } else {
            VCALL(v6, 14)(v6, local_98);
            v12 = sub_141517290(*(uint32_u *)&local_118[12]);
            v13 = sub_141517290(*(uint32_u *)&local_118[8]);
            v14 = sub_141517290(*(uint32_u *)&local_118[4]);
            v15 = sub_141517290(*(uint32_u *)local_118);
            v16 = *(uint128_t *)local_98;
            v17 = insert128(insert128(insert128((uint128_t)(uint32_t)v15, (uint32_t)v14, 32, 32), (uint32_t)v13, 64, 32), (uint32_t)v12, 96, 32);
            local_b8 = *(uint128_t *)&local_98[16];
            local_a8 = v16;
            local_c8 = v_fadd32x4(v_shuffle16x8(v17, u128(0x4b0000004b000000, 0x4b0000004b000000), 0, 9, 2, 11, 4, 13, 6, 15), v_fsub32x4(v_shuffle16x8(v_lshr32x4(v17, 16), u128(0x5300000053000000, 0x5300000053000000), 0, 9, 2, 11, 4, 13, 6, 15), u128(0x5300008053000080, 0x5300008053000080)));
            sub_145183200(&local_a8, &local_b8, local_108, &local_c8);
            v9 = *(uint32_u *)&local_108[8];
            v11 = *(float_u *)local_108;
            v8 = *(uint32_u *)&local_108[12];
            v10 = *(float_u *)&local_108[4];
        }
        v2 = insert128(v9, as_u32(as_f32((uint32_t)v9) - v11), 0, 32);
        v3 = insert128(v8, as_u32(as_f32((uint32_t)v8) - v10), 0, 32);
    }
    v18 = *(uint128_t *)a3;
    local_e8 = *(uint128_t *)(((char *)(a3)) + 16);
    local_d8 = v18;
    local_f8 = insert128(0, (uint64_t)v_shuffle32x4(v2, v3, 0, 4, -1, -1), 64, 64);
    sub_145183200(&local_d8, &local_e8, a2, &local_f8);
    return a2;
}
