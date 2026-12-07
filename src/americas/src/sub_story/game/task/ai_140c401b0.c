#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140c401b0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_145022ff0.h"

struct s_140c401b0_0 *sub_140c401b0(struct s_140c401b0_0 *a1, uint64_t a2, struct s_140c40470_1 *a3, uint8_t a4)
{
    void *v1, *v2, *v3, *v7, *v9, *v14, *v15, *v16;
    uint32_t v4;
    struct s_140c401b0_32 *v5;
    uint64_t v6, v8, v13;
    uint128_t v10, v11, v12, v17, v18, v19;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[12];
    uint64_t local_80;
    uint8_t local_78[48];

    a1->f0x0_64 = a2;
    a1->f0x8_64 = (uint64_t)a3;
    a1->f0x10_8 = a4;
    v1 = (void *)a1 + 32;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v2 = (void *)a1 + 64;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    v3 = (void *)a1 + 96;
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    sub_140c40470((void *)a1 + 128, a3);
    v4 = a1->f0x0_32;
    v5 = *(ptr_u *)&g_14abbf348;
    v6 = v5->f0x28_64 + ((uint32_t)(uint16_t)v4 << 4);
    if (*(uint16_u *)(v6 + 8) != (uint16_t)(v4 >> 16)) {
        return a1;
    }
    if (*(uint64_u *)v6 == 0 || a1->f0x10_8 == 0) {
        return a1;
    }
    v7 = (void *)a1 + 48;
    sub_144e43930(a1->f0x8_64, &local_80);
    v8 = local_80;
    v9 = *(ptr_u *)(*(uint64_u *)(v5->f0x28_64 + ((uint32_t)(uint16_t)v8 << 4)) + 32);
    if (v9 == NULL) {
        *(uint128_t *)v2 = 0;
        *(uint128_t *)v7 = *(uint128_t *)v2;
        *(uint128_t *)v1 = *(uint128_t *)v2;
    } else {
        VCALL(v9, 2)(v9, local_78, v8, 0);
        VCALL(v9, 17)(v9, local_98, v8);
        v10 = *(uint32_u *)local_98;
        v11 = *(uint32_u *)&local_98[4];
        v12 = *(uint32_u *)&local_98[8];
        *(uint128_t *)v7 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)&local_78[32], v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)&local_78[16], v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)local_78)));
        VCALL(v9, 16)(v9, &local_b8, v8);
        VCALL(v9, 36)(v9, &local_a8, v8, 0);
        *(uint128_t *)v1 = v_fmul32x4(local_b8, local_a8);
        VCALL(v9, 34)(v9, &local_b8, v8);
        *(uint128_t *)v2 = local_b8;
        v5 = *(ptr_u *)&g_14abbf348;
    }
    v13 = a1->f0x0_64;
    v14 = (void *)a1 + 80;
    v15 = (void *)a1 + 112;
    v16 = *(ptr_u *)(*(uint64_u *)(v5->f0x28_64 + ((uint32_t)(uint16_t)v13 << 4)) + 32);
    if (v16 == NULL) {
        *(uint128_t *)v15 = 0;
        *(uint128_t *)v3 = *(uint128_t *)v15;
        *(uint128_t *)v14 = *(uint128_t *)v15;
    } else {
        VCALL(v16, 2)(v16, local_78, v13, 0);
        VCALL(v16, 17)(v16, local_98, v13);
        v17 = *(uint32_u *)local_98;
        v18 = *(uint32_u *)&local_98[4];
        v19 = *(uint32_u *)&local_98[8];
        *(uint128_t *)v3 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)&local_78[32], v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)&local_78[16], v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)local_78)));
        VCALL(v16, 16)(v16, &local_b8, v13);
        VCALL(v16, 36)(v16, &local_a8, v13, 0);
        *(uint128_t *)v14 = v_fmul32x4(local_b8, local_a8);
        VCALL(v16, 34)(v16, &local_b8, v13);
        *(uint128_t *)v15 = local_b8;
    }
    return a1;
}

struct s_140c40470_0 *sub_140c40470(struct s_140c40470_0 *a1, struct s_140c40470_1 *a2)
{
    void *v1, *v3, *v6, *v9;
    uint8_t v2, v4, v12;
    uint32_t v5, v13;
    uint64_t v7, v8, v14;
    uint128_t v10, v11;
    uint64_t local_48;

    a1->f0x0_64 = 32;
    v1 = (void *)a2->f0x20_64;
    if (v1 == NULL) {
        return a1;
    }
    if ((*(uint8_t *)(v1 + 622) & 2) == 0) {
        a1->f0x4_32 = 1;
        a1->f0x10_64 = 0xffffffff00000000;
        sub_144e43930(a2, &local_48);
        a1->f0x10_64 = local_48;
        *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)(v1 + 208);
        *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)(v1 + 224);
    } else {
        v2 = *(uint8_t *)(v1 + 780);
        if (v2 == 0) {
            return a1;
        }
        v3 = (void *)a1 + 16;
        v4 = 0;
        do {
            v5 = a1->f0x4_32;
            a1->f0x4_32 = v5 + 1;
            v6 = v3 + (uint64_t)v5 * 48;
            *(uint64_u *)v6 = 0xffffffff00000000;
            sub_145022ff0(v1, &local_48, v4);
            *(uint64_u *)v6 = local_48;
            v7 = v4;
            v8 = (uint64_t)v1 + (v7 << 3) + 784;
            v9 = *(ptr_u *)v8;
            v10 = *(uint128_t *)(v9 + 48);
            v11 = *(uint128_t *)(v9 + 224);
            *(uint128_t *)(v6 + 16) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7)), v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_shuffle32x4(v10, v10, 2, 0, 5, 7), *(uint128_u *)(v9 + 208)));
            v12 = v4 + 1;
            v13 = v12 <= v2 ? (uint32_t)v2 : (uint32_t)v12;
            *(uint128_t *)(v6 + 32) = *(uint128_t *)(*(uint64_u *)v8 + 224);
            v14 = v7 + 1;
            for (;;) {
                if ((uint8_t)v14 >= v2) {
                    v4 = v13;
                    break;
                }
                v4 = v4 + 1;
                if (*(uint16_u *)(*(uint64_u *)(v1 + ((uint64_t)(uint8_t)v14 << 3) + 784) + 474) != 0xffff) break;
                if ((uint8_t)v14 != 0) {
                    v14 = v14 + 1;
                } else {
                    break;
                }
            }
        } while (v4 != v2);
    }
    return a1;
}
