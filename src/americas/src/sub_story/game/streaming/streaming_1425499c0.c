#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1425499c0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/system/system_1407833d0.h"
#include "americas/src/sub_story/game/peds/peds_1409b16a0.h"

int32_t sub_1425499c0(uint32_t a1, void *a2, float a3)
{
    uint64_t rbx;
    float v1;
    uint64_t v2, v4, v10;
    void *v3, *v5, *v9, *v11;
    uint128_t v6, v7, v8, v12, v13, v14;
    uint64_t local_30;

    sub_140347fd0(&local_30, &g_1476454b8);
    v1 = a3 * a3;
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (a1 == -1) {
        v3 = (void *)&g_147645500;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)v3;
            if (v5 != NULL && (v6 = v_fsub32x4(*(uint128_t *)(v5 + 96), *(uint128_u *)a2), v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7), v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), v1 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))))) {
                sub_1402c59f0(local_30);
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v4 < 31);
            if (v4 == 31) {
                sub_1402c59f0(local_30);
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v3 = v3 + 8;
            v4 = v4 + 1;
        }
    } else {
        v9 = (void *)&g_147645500;
        v10 = 0;
    }
    do {
        v11 = *(ptr_u *)v9;
        if (v11 != NULL && *(uint32_u *)v11 == a1 && (v12 = v_fsub32x4(*(uint128_t *)(v11 + 96), *(uint128_u *)a2), v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7), v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), v1 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))))) {
            sub_1402c59f0(local_30);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v10 < 31);
        v9 = v9 + 8;
        v10 = v10 + 1;
    } while (v10 != 32);
    sub_1402c59f0(local_30);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
