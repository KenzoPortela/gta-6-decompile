#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14212bed0.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

uint64_t sub_14212bed0(void *a1, void *a2, uint8_t a3)
{
    uint32_t v1;
    struct s_14212bed0_32 *v2;
    uint128_t v3, v5, v6;
    uint64_t v4;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[32];
    uint8_t local_68[12];

    VCALL(a1, 4)(a1, local_68);
    v1 = *(uint32_u *)&local_68[8];
    v2 = *(ptr_u *)local_68;
    if (v1 == (uint32_t)sub_144e05fa0(v2->f0x8_64)) {
        v3 = 0;
    } else {
        v4 = VCALL(v2, 30)(v2, v1);
        VCALL(v2, 33)(v2, (uint32_t)v4, local_88);
        v3 = *(uint128_t *)&local_88[16];
    }
    VCALL(a1, 7)(a1, local_88);
    v5 = *(uint128_t *)a2;
    VCALL(a1, 11)(a1, &local_98);
    v6 = v_fmuladd32x4(v_fmul32x4(v5, local_98), *(uint128_u *)local_88, v3);
    local_a8 = u128(0x3f7fbe773f7fbe77, 0x3f7fbe773f7fbe77);
    local_b8 = v6;
    return sub_1403a3400(a1, &local_b8, &local_a8, a3);
}
