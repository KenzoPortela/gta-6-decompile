#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1443824d0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

uint64_t class_1465e61e0::vf4(void *a2)
{
    uint64_t v1;
    void *v2, *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10;
    uint128_t local_38;
    uint8_t local_28[16];

    local_38 = *(uint128_t *)(((char *)((void *)this)) + 48);
    v1 = sub_144e09620(&local_38);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        v2 = (void *)this->f0x20_64;
        return VCALL(v2, 4)(v2, a2);
    }
    if ((this->f0x50_8 & 1) != 0) {
        v3 = (void *)this->f0x20_64;
        v1 = VCALL(v3, 3)(v3, local_28);
        v4 = *(uint128_t *)(((char *)((void *)this)) + 64);
        v5 = *(uint128_t *)local_28;
        v6 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
        v7 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7));
        v8 = v_fmuladd32x4(v7, v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v6, v_shuffle32x4(v4, v4, 2, 0, 5, 7)));
        v9 = v_fadd32x4(v8, v8);
        v10 = *(uint32_u *)&local_28[12];
        *(uint128_t *)a2 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v4), v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v6))), v4, 0, 1, 2, 7);
    } else {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + 64);
    }
    return v1;
}
