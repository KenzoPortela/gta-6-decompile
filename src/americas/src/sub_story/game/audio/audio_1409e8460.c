#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1409e8460.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_140aca4f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140aca500.h"
#include "americas/src/sub_story/game/audio/audio_144f1c6c0.h"
#include "americas/src/sub_story/game/scene/scene_14537b700.h"

void sub_1409e8460(void *a1, uint128_t a2, uint128_t a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    uint128_t local_18;

    v1 = a5;
    local_18 = *(uint128_t *)a4;
    sub_1409e8490(a1, a2, a3, &local_18, v1);
    return;
}

void sub_1409e8490(void *a1, uint128_t a2, uint128_t a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    uint128_t local_18;

    v1 = a5;
    local_18 = *(uint128_t *)a4;
    sub_1409e84d0(a1 + 0x1a4e0, a2, a3, &local_18, v1);
    return;
}

void sub_1409e84d0(struct s_1409e84d0_0 *a1, uint128_t a2, uint128_t a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_28[12];

    v1 = a5;
    *(uint64_u *)local_28 = *(uint64_u *)a4;
    *(uint32_u *)&local_28[8] = v1;
    v2 = sub_1409e8540(a1, a2, a3, local_28);
    a1->f0x33c3_8 = (uint8_t)v2 == 0 ? (uint32_t)a1->f0x33c3_8 : 1;
    sub_1409e8620((void *)a1 + 2064, a1);
    a1->f0x86c_32 = a3;
    return;
}

int8_t sub_1409e8540(struct s_1409e8540_0 *a1, float a2, float a3, struct s_1409e8540_3 *a4)
{
    struct s_1409e8540_32 *v1;
    float v2;
    uint8_t local_40[34];

    *(uint64_u *)local_40 = a1->f0x730_64;
    *(uint32_u *)&local_40[8] = a1->f0x738_32;
    *(uint128_u *)&local_40[12] = *(uint128_u *)&a1->f0x73c_32;
    *(uint64_u *)&local_40[26] = a1->f0x74a_64;
    v1 = (struct s_1409e8540_32 *)a1->f0x758_64;
    v2 = v1->f0x19a80_f32;
    a1->f0x73c_f32 = f32_max_x86(a2, 0.0001f);
    a1->f0x740_32 = as_u32(a3);
    a1->f0x738_f32 = v2 * a4->f0x8_f32;
    a1->f0x730_64 = a4->f0x0_64;
    sub_140aca500(a1, (void *)a1 + 1840, v1->f0x19a34_32, v1->f0x19a38_32, v1->f0x19a3c_32, v1->f0x19a40_32);
    a1->f0x751_8 = 1;
    a1->f0x754_8 = 1;
    return sub_140aca4f0(local_40, (void *)a1 + 1840);
}

void sub_1409e8620(struct s_1409e8620_0 *a1, struct s_1409e8620_1 *a2)
{
    uint128_t v1, v2, v3, v6, v7, v11, v12, v13, v14, v15, v16, v17;
    float v4, v5;
    v256_t v8, v18;
    void *v9, *v10;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[64];

    a1->f0x50_64 = (uint64_t)a2;
    if (a2 != NULL) {
        v1 = v_fround_rtz32x4(v_fadd32x4((uint128_t)a2->f0x720_64, u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v2 = v_shuffle32x4(v_shuffle32x4(v1, 0x461c4000, 0, 1, 4, 3), v1, 0, 2, 5, 4);
        v3 = v_fmul32x4(v_shuffle32x4(v2, v2, 0, 2, 5, 7), u128(0x3f0000003f000000, 0x3f0000003f000000));
        *(uint128_t *)((void *)a1 + 32) = v3;
        if (a2->f0x714_8 == 1) {
            v4 = a1->f0x0_f32;
            v5 = a1->f0x4_f32;
            v6 = (uint128_t)as_u32(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v4), (uint128_t)as_u32(v4 / as_f32((uint32_t)v3)), 0x3f800000)) * a2->f0x6f0_f32);
            v7 = (uint128_t)as_u32(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v5), (uint128_t)as_u32(v5 / as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3))), 0x3f800000)) * a2->f0x6f4_f32);
            local_88 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
            local_78 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
            sub_14537b700(local_68, (void *)a2 + 192, &local_78, &local_88);
            v8 = *(v256_u *)&local_68[32];
            v9 = (void *)a1 + 160;
            *(v256_u *)v9 = *(v256_u *)local_68;
            v10 = (void *)a1 + 192;
            *(v256_u *)v10 = v8;
            v11 = *(uint128_t *)((void *)a1 + 176);
            v12 = *(uint128_t *)v9;
            v13 = *(uint128_t *)v10;
            v14 = *(uint128_t *)((void *)a1 + 208);
            v15 = v_shuffle32x4(v12, v13, 0, 4, 1, 5);
            v16 = v_shuffle32x4(v12, v13, 2, 6, 3, 7);
            v17 = v_shuffle32x4(v11, v14, 2, 6, 3, 7);
            *(uint128_t *)((void *)a1 + 224) = v_shuffle32x4(v_shuffle32x4(v15, v11, 0, 4, 1, 5) ^ u128(0x8000000080000000, 0x8000000080000000), v14, 0, 1, 2, 4);
            *(uint128_t *)((void *)a1 + 240) = v_shuffle32x4(v_shuffle32x4(v15, v_shuffle32x4(v11, v11, 1, 1, 5, 5), 2, 6, 3, 7) ^ u128(0x8000000080000000, 0x8000000080000000), v14, 0, 1, 2, 5);
            *(uint128_t *)((void *)a1 + 256) = v_shuffle32x4(v_shuffle32x4(v16, v17, 0, 4, 1, 5) ^ u128(0x8000000080000000, 0x8000000080000000), v14, 0, 1, 2, 6);
            *(uint128_t *)((void *)a1 + 272) = v_shuffle32x4(v_shuffle32x4(v16, v17, 2, 6, 3, 7) ^ u128(0x8000000080000000, 0x8000000080000000), v14, 0, 1, 2, 7);
        }
        sub_144f1d350(a2, local_68);
        v18 = *(v256_u *)local_68;
        *(v256_u *)((void *)a1 + 128) = *(v256_u *)&local_68[32];
        *(v256_u *)((void *)a1 + 96) = v18;
    }
    return;
}
