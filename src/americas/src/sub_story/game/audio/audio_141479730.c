#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141479730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_140b43950.h"
#include "americas/src/sub_story/game/audio/audio_1411a36d0.h"
#include "americas/src/sub_story/game/network/network_1414799f0.h"
#include "americas/src/sub_story/game/peds/peds_1427fb870.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void sub_141479730(struct s_141479730_0 *a1, struct s_141479730_1 *a2, struct s_141479730_2 *a3)
{
    void *v1, *v13;
    float v2, v3, v7, v8;
    uint128_t v4, v5, v6, v9, v15, v16;
    uint32_t v10;
    uint64_t v11;
    uint8_t v12, v17;
    struct s_141479730_32 *v14;
    uint32_t local_c0;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[12];
    uint8_t local_78[32];

    if (a2 == NULL) {
        return;
    }
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    v1 = (void *)a2->f0x28_64;
    sub_141479990(v1, local_78);
    sub_141479960(v1, &local_bc);
    v2 = a3->f0x20_f32;
    v3 = as_f32(local_bc);
    v4 = (uint32_t)-(int32_t)!(0.0f <= v2);
    v5 = v_select32x4(v4, (uint128_t)as_u32(v3), (uint128_t)as_u32(v2));
    v6 = v_fcmp_une32x4(*(uint128_t *)a3, *(uint128_u *)local_78);
    if ((v6 & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v6 = v_fcmp_oeq32x4(*(uint128_t *)((void *)a3 + 16), *(uint128_u *)&local_78[16]);
        if ((~(uint8_t)movemask32x4(v6) & 3) == 0) {
            v7 = v3 - as_f32((uint32_t)v5);
            v4 = (uint128_t)as_u32(v7) ^ u128(0x8000000080000000, 0x8000000080000000);
            v8 = f32_max_x86(as_f32((uint32_t)v4), v7);
            if (1e-6f >= v8) {
                return;
            }
            v6 = insert128(v4, as_u32(v8), 0, 32);
        }
    }
    if (as_f32((uint32_t)v5) > 0.0f || v3 > 0.0f) {
        v9 = VCALL(a2, 66)(a2, 0.0, v6, v4);
        VCALL(a2, 65)(a2, local_88);
        v10 = *(uint32_u *)local_88;
        local_98 = *(uint64_u *)&local_88[4];
        v11 = sub_144e3bf50(v10, &local_98, v9);
    } else {
        v11 = ((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(a2, 0);
    }
    if (__builtin_expect(!!((uint8_t)v11 != 0), 0)) {
        v12 = a3->f0x24_8;
        if ((v12 & 1) == 0 && ((v12 & 2) != 0 || a1->f0x6d_8 != 0)) {
            v13 = (void *)a1 + 64;
            sub_140004b40(v13);
            local_c0 = a2->f0x9c_32;
            v14 = (struct s_141479730_32 *)sub_1427fff50(a1, &local_c0);
            if (v14->f0x28_64 == 0 || v14->f0x40_8 != 1 || a3->f0x30_8 == 1) {
                *(v256_u *)v14 = *(v256_u *)a3;
                v14->f0x20_32 = v5;
                sub_145302dc0((void *)v14 + 40, a2);
                v14->f0x30_32 = a3->f0x28_32;
                v14->f0x3c_32 = a3->f0x2c_32;
                v14->f0x38_32 = *(uint32_u *)&g_14a943768;
                v14->f0x40_8 = a3->f0x30_8;
                v14->f0x34_8 = v14->f0x34_8 | 1;
            }
            sub_144d9dab0(v13);
            return;
        }
    }
    v15 = a1->f0x64_32;
    v16 = *(uint128_t *)a3;
    v17 = a1->f0x6c_8;
    local_b8 = *(uint128_t *)((void *)a3 + 16);
    local_a8 = v16;
    sub_1427ffe80(v15, v17, a2, &local_a8, &local_b8, (uint32_t)v5);
    return;
}

void sub_141479960(void *a1, void *a2)
{
    struct s_141479960_32 *v1;
    uint128_t v2;

    if (a1 != NULL) {
        v1 = (struct s_141479960_32 *)sub_1411a3b20(a1);
        if (v1 != NULL) {
            ((float (*)(FD_ANYARGS))sub_1401a8ac0)(v1->f0x24_32,   &v2);
            *(uint32_u *)a2 = v2;
        }
    }
    return;
}

void sub_141479990(void *a1, void *a2)
{
    struct s_141479990_32 *v1;
    uint128_t v2;
    uint64_t local_30;
    uint128_t local_28;

    if (a1 != NULL) {
        v1 = (struct s_141479990_32 *)sub_1411a3b20(a1);
        if (v1 != NULL) {
            sub_1414799f0(v1->f0x30_32, &local_28);
            sub_141479a20((uint16_t)v1->f0x20_32, &local_30);
            *(uint128_t *)a2 = local_28;
            v2 = local_30;
            *(uint128_t *)(a2 + 16) = v_shuffle32x4(v2, v2, 0, 1, 4, 4);
        }
    }
    return;
}
