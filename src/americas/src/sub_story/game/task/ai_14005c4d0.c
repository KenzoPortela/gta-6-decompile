#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14005c4d0.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"

int32_t sub_14005c4d0(struct s_14005c4d0_0 *a1, void *a2, void *a3, uint8_t a4)
{
    struct s_14005c4d0_32 *v1;
    void *v2, *v10;
    uint128_t v3, v4, v5;
    uint8_t v6;
    uint32_t v7, v8, v9, v11, v12;
    struct s_14005c4d0_34 *v13;
    uint8_t local_50[56];

    v1 = (struct s_14005c4d0_32 *)a1->f0x0_64;
    v2 = (void *)a1->f0x8_64;
    v3 = v_fsub32x4(*(uint128_t *)((void *)v1 + 288), *(uint128_u *)((void *)v1 + 256));
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = *(uint8_t *)(*(uint64_u *)a2 + 16) & 4;
    *(uint16_u *)&local_50[16] = 0;
    *(uint32_u *)&local_50[24] = 0;
    *(uint8_t *)&local_50[40] = 1;
    *(uint64_u *)&local_50[41] = 0;
    *(uint16_u *)&local_50[49] = 0;
    *(uint64_u *)local_50 = v6 != 0 ? 0 : (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 0.0f ? 0 : (uint64_t)v1 + 424);
    *(uint64_u *)&local_50[8] = v1->f0x1b4_64;
    if (a4 == 0) {
        v7 = 0;
    } else {
        v7 = v1->f0x240_32;
    }
    *(uint32_u *)&local_50[20] = v7;
    *(uint32_u *)&local_50[28] = v1->f0x238_32;
    *(ptr_u *)&local_50[32] = (void *)v1 + 480;
    v8 = v1->f0xdc_32;
    *(uint8_t *)&local_50[44] = ((uint8_t)v8 >> 3) & 1;
    *(uint32_u *)&local_50[52] = v1->f0x254_32;
    v9 = v1->f0xd0_32;
    *(uint8_t *)&local_50[45] = !((v9 >> 16) & 1);
    v10 = (void *)((uint64_t)v2 + 0x1dc808);
    *(uint32_u *)&local_50[46] = (uint32_t)insert128(insert128(insert128((uint128_t)(v9 >> 23), (uint8_t)(v9 >> 30), 8, 8), (uint8_t)v8 >> 4, 16, 8), (uint8_t)(v8 >> 23), 24, 8) & 0x1010101;
    *(uint8_t *)&local_50[51] = 1;
    v11 = (uint32_t)sub_14005c670(v1->f0x1bc_32, v1->f0x1c0_32, v2, a2, a3, v10, local_50);
    if (v11 != 0) {
        if (v11 == 9) {
            v12 = 10;
        } else {
            v12 = v11 != 5 ? v11 : 6;
        }
    } else if ((*(uint8_t *)(a1->f0x0_64 + 211) & 0x20) != 0) {
        v13 = *(ptr_u *)v10;
        if (v13 == NULL) {
            v12 = 0;
        } else {
            v12 = ((uint32_t)(int8_t)v13->f0x8_8 >> 7) & 0xc;
        }
    } else {
        v12 = 0;
    }
    return v12;
}

int32_t sub_14005c670(float a1, float a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;
    uint8_t v4;
    uint64_t v5;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)a7;
    v2 = (void *)a5;
    v3 = (void *)a6;
    local_40 = (uint64_t)a3;
    v4 = (*(uint8_t *)(*(uint64_u *)a4 + 16) >> 2) & 1;
    *(uint8_t *)(v1 + 40) = a1 >= a2;
    *(uint8_t *)(v1 + 16) = v4;
    *(uint8_t *)(v1 + 17) = 1;
    local_28 = *(uint128_t *)v2;
    local_38 = *(uint128_t *)v2;
    v5 = sub_14005c700(&local_40, &local_38, a4, v3, &local_28, v1);
    *(uint128_t *)v2 = local_28;
    return v5;
}
