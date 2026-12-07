#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1415172c0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_140283d50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

uint128_t class_14674aa20::vf14(struct s_140185980_3 *a2)
{
    struct s_1415172c0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9;
    uint8_t local_48[32];

    v1 = (struct s_1415172c0_32 *)this->f0x20_64;
    if (v1 == NULL) {
        return sub_14538eaf0(a2);
    }
    v2 = v1->f0x0_32;
    a2->f0x0_32 = v2;
    v3 = v1->f0x4_32;
    a2->f0x4_32 = v3;
    v4 = v1->f0x8_32;
    a2->f0x8_32 = v4;
    v5 = v1->f0xc_32;
    a2->f0xc_32 = v5;
    v6 = v1->f0x10_32;
    a2->f0x10_32 = v6;
    v7 = v1->f0x14_32;
    a2->f0x14_32 = v7;
    v8 = v1->f0x18_32;
    a2->f0x18_32 = v8;
    v9 = v1->f0x1c_32;
    a2->f0x1c_32 = v9;
    *(uint128_t *)local_48 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)v2, (uint128_t)v3, 0, 4, 2, 3), (uint128_t)v4, 0, 1, 4, 3), (uint128_t)v5, 0, 1, 2, 4);
    *(uint128_t *)&local_48[16] = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)v6, (uint128_t)v7, 0, 4, 2, 3), (uint128_t)v8, 0, 1, 4, 3), (uint128_t)v9, 0, 1, 2, 4);
    return sub_140283d50(a2, ((struct s_140283d50_1 *)(local_48)));
}
