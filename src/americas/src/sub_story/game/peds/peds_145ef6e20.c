#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ef6e20.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/renderer/renderer_141bb5c70.h"
#include "americas/src/sub_story/game/renderer/renderer_141bb5d90.h"
#include "americas/src/sub_story/game/peds/peds_143a27ff0.h"

int8_t sub_145ef6e20(struct s_141bb5d90_0 *a1, struct s_145ef6e20_1 *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint64_t a9)
{
    uint8_t v1;
    void *v2, *v10;
    float v3, v4, v19;
    uint128_t v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17;
    uint64_t v18;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[240];

    v1 = 1;
    if (a8 == 0) {
        return v1;
    }
    v2 = (void *)a9;
    v3 = as_f32(a6);
    v4 = v3 * 3.6000001f;
    v5 = *(uint128_t *)(v2 + 64);
    v6 = *(uint128_t *)(v2 + 128);
    v7 = v_fsub32x4(v5, v6);
    v8 = v_fmul32x4(v7, v7);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) >= v4 * v4) {
        return v1;
    }
    v9 = *(uint128_t *)v2;
    v10 = (void *)a5;
    v11 = v_fsub32x4(v5, v9);
    v12 = v_fsub32x4(v6, v9);
    v13 = v_fmul32x4(v11, v11);
    v14 = v_fmul32x4(v12, v12);
    v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    *(v256_u *)&local_118[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_118[32] = 0xffffffff00000000;
    *(uint16_u *)&local_118[40] = 0xffff;
    *(v256_u *)&local_118[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_118[96] = 0xffffffff00000000;
    *(uint16_u *)&local_118[104] = 0xffff;
    *(v256_u *)&local_118[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_118[160] = 0xffffffff00000000;
    *(uint16_u *)&local_118[168] = 0xffff;
    *(v256_u *)&local_118[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_118[224] = 0xffffffff00000000;
    *(uint16_u *)&local_118[232] = 0xffff;
    v16 = *(uint128_t *)v10;
    v17 = *(uint128_t *)a3;
    local_138 = *(uint128_t *)a4;
    local_128 = v17;
    local_148 = v16;
    if ((uint32_t)sub_143a2f860(a1, &local_128, &local_138, v3, local_118, 4, &local_148, as_f32((uint32_t)v_select32x4(insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))), 0, 32), u128(0xc0400000c0400000, 0xc0400000c0400000), u128(0x4040000040400000, 0x4040000040400000))) * v3) != 0) {
        v18 = sub_141bb5c70(a1, local_118, 4, local_118, 0, 0);
        if ((uint8_t)v18 != 0) {
            v19 = *(float_u *)&local_118[8] - a2->f0x8_f32;
            if (as_f32(a7) > f32_max_x86(as_f32(as_u32(v19) ^ 0x80000000), v19)) {
                return 1;
            }
        }
    }
    return 0;
}
