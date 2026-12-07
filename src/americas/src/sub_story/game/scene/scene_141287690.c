#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141287690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1455d3ec0.h"

void sub_141287690(struct s_141287690_0 *a1, uint64_t a2, void *a3, int32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint32_t v3;
    uint16_t v4;
    uint128_t v5, v6, v9;
    uint64_t v7, v8, v11, v12, v13;
    int64_t v10;

    v1 = (void *)a5;
    v2 = (void *)a6;
    a1->f0x34_64 = 0;
    v3 = mulhi_s32((uint32_t)a4, 0x55555556) + (uint32_t)((uint64_t)((int64_t)a4 * 1431655766) >> 63);
    a1->f0x32_16 = v3;
    v4 = (uint32_t)(a2 << 2) * 3;
    a1->f0x30_16 = v4;
    if ((int32_t)a2 < 1) {
        v5 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v6 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    } else {
        v7 = (uint64_t)(uint32_t)a2 << 4;
        v8 = 0;
        v5 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v6 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        do {
            v9 = *(uint128_t *)(a3 + v8);
            v8 = v8 + 16;
            v5 = v_fmin_x86_32x4(v5, v9);
            v6 = v_fmax_x86_32x4(v6, v9);
        } while (v7 != v8);
    }
    *(uint128_t *)a1 = v5;
    *(uint128_t *)((void *)a1 + 16) = v6;
    v10 = v4 / 12;
    v11 = (v3 & 0x7fff) * 3 + (uint64_t)(v10 * 12);
    a1->f0x20_32 = v11;
    if (v2 == NULL) {
        v2 = (void *)sub_144d9c140(16, v11);
        a1->f0x38_8 = a1->f0x38_8 | 1;
        v10 = a1->f0x30_16 / 12;
    }
    a1->f0x28_64 = (uint64_t)v2;
    sub_1455d3ec0(v2, a3, v10);
    if (a4 >= 1) {
        v12 = ((uint32_t)((uint64_t)(a1->f0x30_16 / 12) * 3) << 2) + a1->f0x28_64;
        v13 = 0;
        do {
            *(uint8_t *)(v12 + v13) = *(uint8_t *)(v1 + (v13 << 2));
            v13 = v13 + 1;
        } while ((uint32_t)a4 != v13);
    }
    return;
}
