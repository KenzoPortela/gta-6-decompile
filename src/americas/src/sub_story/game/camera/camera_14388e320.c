#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14388e320.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/task/ai_140fd9ad0.h"
#include "americas/src/sub_story/game/script/script_141b849c0.h"

void sub_14388e320(void *a1, struct s_14388e320_1 *a2)
{
    struct s_14388e320_32 *v1;
    float v2;
    uint128_t v3, v10, v11, v13, v14;
    uint64_t v4, v5, v6, v8, v9, v12;
    void *v7;
    uint64_t local_f0;
    uint8_t local_e8[64];

    v1 = (struct s_14388e320_32 *)a2->f0xd8_64;
    *(uint128_t *)a1 = 0;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x1c4_32 == 0) {
        v2 = 0.0f;
        v3 = 0;
    } else {
        local_f0 = (uint64_t)a1;
        v4 = 0;
        v3 = 0;
        v5 = 0;
        do {
            v6 = v1->f0x1c8_64;
            v7 = (void *)(a2->f0x8_64 & 0xfffffffffffffff0);
            v8 = *(uint64_u *)(v7 + 32);
            v9 = VCALL(v7, 81)(v7);
            if (v8 != 0 && (uint8_t)v9 != 0) {
                *(uint64_u *)local_e8 = 0x3f800000;
                *(uint64_u *)&local_e8[8] = 0;
                *(uint64_u *)&local_e8[16] = 0x3f80000000000000;
                *(uint64_u *)&local_e8[24] = 0;
                *(uint64_u *)&local_e8[32] = 0;
                *(uint64_u *)&local_e8[40] = 0x3f800000;
                *(uint128_t *)&local_e8[48] = 0;
                sub_141b849c0(v6 + v4, v7, local_e8, 1);
                v10 = *(uint128_t *)&local_e8[48];
                v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v3 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10), v3);
            }
            v12 = v1->f0x1c4_32;
            v5 = v5 + 1;
            v4 = v4 + 656;
        } while (v5 < v12);
        v2 = (float)(int64_t)v12;
        a1 = (void *)local_f0;
    }
    v13 = v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0);
    v14 = rcpps(v13);
    *(uint128_t *)a1 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14), v3);
    return;
}
