#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141715f90.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1448e6bc0.h"

uint64_t class_14669b1c0::vf5(void *a2, void *a3)
{
    void *v1;
    uint64_t v2, v9;
    uint128_t v3, v4, v5, v6, v8;
    uint32_t v7, v10;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];

    v1 = (void *)this->f0x8_64;
    if ((uint8_t)sub_14069fd50(((void *)(*(uint64_u *)(VCALL(v1, 26)(v1)   + 16)))) == 0) {
        local_68 = *(uint128_t *)a3;
        local_78 = *(uint128_t *)a2;
        v2 = sub_1448e7fe0(((struct class_14669edf0 *)(this)), &local_78, &local_68);
    } else {
        v2 = sub_1408ca8b0(((struct class_14669edf0 *)(this)));
        if ((uint32_t)v2 != 0) {
            v3 = (uint128_t)as_u32((float)(int64_t)(uint64_t)(uint32_t)v2);
            v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
            v5 = rcpps(v4);
            v6 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v5, v4, u128(0xbf800000bf800000, 0xbf800000bf800000))), v5, v5), *(uint128_u *)a3);
            v7 = 0;
            do {
                sub_1406a0ed0(((struct class_14669edf0 *)(this)), ((struct s_14001b020_1 *)(local_58)), v7);
                v8 = *(uint128_t *)a2;
                local_98 = v6;
                local_88 = v8;
                v9 = sub_1408c89f0(((struct s_14001cf40_32 *)(local_58)), &local_88, &local_98);
                v10 = v7 + 1;
                v7 = v10;
            } while ((uint32_t)v2 != v7);
            v2 = v9;
        }
    }
    return v2;
}
