#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1413491c0.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/system/system_1452222c0.h"

int32_t sub_1413491c0(struct s_1413491c0_0 *a1, struct s_1413491c0_1 *a2)
{
    uint64_t rbx;
    uint32_t v1, v3, v4;
    uint64_t v2;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x28_32;
    v2 = sub_145222a80(v1, a2->f0x10_32);
    v3 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        if ((uint8_t)sub_145222a70(v1, a2->f0x14_32) == 0) {
            v4 = a1->f0x24_32;
            local_38 = *(uint128_u *)((void *)a1 + 24);
            local_48 = *(uint128_u *)((void *)a1 + 12);
            local_58 = *(uint128_u *)a1;
            if ((uint8_t)sub_141349250(a2, &local_58, &local_48, &local_38, v4) != 0) {
                v3 = (rbx & 0xffffffffffffff00) | (uint8_t)(a2->f0x24_32 != a2->f0x20_32);
            }
        }
    }
    return v3;
}

int8_t sub_141349250(struct s_141349250_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v2, v3, v8;
    int32_t v4, v5;
    uint128_t v6, v9, v10, v11;
    void *v7, *v12, *v13;

    v1 = a5;
    v2 = a1->f0x20_32;
    v3 = a1->f0x24_32;
    if (v3 == v2) {
        return v3 != v2;
    }
    v4 = a1->f0x8_32;
    v5 = a1->f0xc_32;
    if (v5 <= v4) {
        return v3 != v2;
    }
    v6 = v_fmul32x4(v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)a3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v7 = (void *)((int64_t)v4 * 160 + a1->f0x0_64 + 48);
    v8 = v5 - v4;
    while ((v9 = v_fsub32x4(*(uint128_t *)v7, v6), v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7), v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 1600.0f)) {
        if (v8 == 1) {
            return v3 != v2;
        }
        v7 = v7 + 160;
        v8 = v8 - 1;
    }
    a1->f0x24_32 = v3 + 1;
    v12 = (void *)a1 + (uint64_t)v3 * 80;
    v13 = v12 + 48;
    *(uint32_u *)v13 = 0xffffffff;
    *(uint128_t *)(v12 + 64) = *(uint128_t *)a2;
    *(uint128_t *)(v12 + 80) = *(uint128_t *)a3;
    *(uint128_t *)(v12 + 96) = *(uint128_t *)a4;
    *(uint32_u *)v13 = v1;
    return v3 != v2;
}
