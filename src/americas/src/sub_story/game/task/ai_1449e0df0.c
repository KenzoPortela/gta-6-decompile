#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449e0df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/audio/audio_14187f410.h"

uint128_t sub_1449e0df0(struct class_1466a8e70 *a1, void *a2, uint128_t a3)
{
    uint32_t v1;
    void *v2;
    uint128_t v3, v4, v6;
    float v5, v7;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[96];

    v1 = *(uint32_u *)&g_14abbef40;
    VCALL(a2, 138)(a2, &local_c8, 0);
    if (a1->f0x890_32 + 300 < v1) {
        a1->f0x890_32 = v1;
        sub_1403781b0(local_a8);
        *(uint128_t *)local_a8 = local_c8;
        VCALL(a2, 142)(a2, &local_b8, 0);
        *(uint128_t *)&local_a8[16] = local_b8;
        *(uint64_u *)&local_a8[32] = 0x141a00000;
        *(uint32_u *)&local_a8[68] = 0x40400000;
        *(uint8_t *)&local_a8[44] = 0;
        v2 = (void *)a1 + 2160;
        *(uint128_t *)v2 = 0;
        if ((uint8_t)sub_140378120(local_a8) != 0) {
            *(uint128_t *)v2 = *(uint128_t *)&local_a8[80];
        }
    }
    v3 = *(uint128_t *)((void *)a1 + 2160);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) != 0) {
        v4 = v_fsub32x4(v3, local_c8);
        v5 = f32_min_x86(3.0f, as_f32((uint32_t)a3));
        v6 = v_fmul32x4(v4, v4);
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) * 0.0025f;
        a3 = insert128(a3, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v7 < 0.0f) & as_u32(f32_min_x86(1.0f, v7))), as_f32((uint32_t)a3) - v5, v5)), 0, 32);
    }
    return a3;
}
