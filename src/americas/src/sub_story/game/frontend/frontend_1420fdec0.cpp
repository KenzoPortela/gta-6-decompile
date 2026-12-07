#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1420fdec0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_140283d50.h"

struct s_140185980_3 *class_14674aa20::vf13(struct s_14012ea30_0 *a2, void *a3)
{
    struct s_1420fdec0_16 *v1;
    struct class_14663bde0 *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v10;
    uint8_t local_58[32];

    v1 = (struct s_1420fdec0_16 *)this->f0x20_64;
    if (v1 == NULL) {
        if (a3 == NULL) {
            v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            a3 = (void *)v2->vt->vf15__purecall(v2, this, a3);
        }
        v1 = (struct s_1420fdec0_16 *)VCALL(a3, 9)(a3, 32, 16, 0);
        this->f0x20_64 = (uint64_t)v1;
    }
    v3 = a2->f0x0_32;
    v1->f0x0_32 = v3;
    v4 = a2->f0x4_32;
    v1->f0x4_32 = v4;
    v5 = a2->f0x8_32;
    v1->f0x8_32 = v5;
    v6 = a2->f0xc_32;
    v1->f0xc_32 = v6;
    v7 = a2->f0x10_32;
    v1->f0x10_32 = v7;
    v8 = a2->f0x14_32;
    v1->f0x14_32 = v8;
    v9 = a2->f0x18_32;
    v1->f0x18_32 = v9;
    v10 = a2->f0x1c_32;
    v1->f0x1c_32 = v10;
    *(uint128_t *)local_58 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)v3, (uint128_t)v4, 0, 4, 2, 3), (uint128_t)v5, 0, 1, 4, 3), (uint128_t)v6, 0, 1, 2, 4);
    *(uint128_t *)&local_58[16] = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)v7, (uint128_t)v8, 0, 4, 2, 3), (uint128_t)v9, 0, 1, 4, 3), (uint128_t)v10, 0, 1, 2, 4);
    sub_140283d50(v1, ((struct s_140283d50_1 *)(local_58)));
    return v1;
}
