#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404696d0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/animation/animation_1407cca10.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/audio/audio_144f29860.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"

float sub_1404696d0(void)
{
    return *(float_u *)&g_1468b6ce0;
}

int32_t sub_1404696e0(uint32_t a1, struct s_1435ad9b0_1 *a2)
{
    return sub_1435ad9b0(a1, a2, 0xc1d502f3);
}

int8_t sub_1404696f0(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    return (v_fcmp_olt32x4(u128(0x3f80000000000000, 0x0), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(a1, a2, 0, 4, 2, 3), a3, 0, 1, 4, 3), a4, 0, 1, 2, 4)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
}

void sub_140469720(struct s_140469720_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_140469720_32 *v1, *v21;
    void *v2, *v10, *v13, *v16, *v18, *v22;
    struct s_140469720_33 *v3;
    uint64_t v4, v5, v6, v7, v11, v14, v17, v19, v23;
    uint8_t v8;
    uint128_t v9, v12, v15, v20;
    uint64_t local_80;

    v1 = (struct s_140469720_32 *)a1->f0x0_64;
    local_80 = (uint64_t)a4;
    v2 = (void *)v1->f0xc98_64;
    if (sub_144f42240(v2 + 8, 0xb2f22a43) != 0) {
        *(uint8_t *)a2 = 1;
        v1 = (struct s_140469720_32 *)a1->f0x0_64;
        v2 = (void *)v1->f0xc98_64;
    }
    if (sub_144f42240(v2 + 8, 0x7454293e) != 0) {
        *(uint8_t *)a3 = 1;
        v1 = (struct s_140469720_32 *)a1->f0x0_64;
    }
    v3 = (struct s_140469720_33 *)v1->f0x0_64;
    v4 = sub_144f29860(v3, 0x4f0f4ea6, 3);
    v5 = sub_144f29860(v3, 0x1bf16d8, 3);
    v6 = sub_144f29860(v3, 0xc971c02f, 3);
    v7 = sub_144f29860(v3, 0xfdb5d5a7, 3);
    v8 = (uint8_t)sub_144f29860(v3, 0xc6df96b, 3);
    if (((uint8_t)v6 | (uint8_t)v7 | ((uint8_t)v5 | (uint8_t)v4) | v8) == 0) {
        return;
    }
    if ((uint8_t)v4 == 0) {
        v9 = 0;
    } else {
        v10 = (void *)v1->f0xc88_64;
        v11 = v3->f0x50_64 + ((uint32_t)(uint8_t)v4 << 4);
        v9 = *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)*(uint16_u *)(v11 - 8) << 3)) + *(uint16_u *)(v10 + (uint64_t)*(uint16_u *)v10 * 24 + (uint64_t)*(uint16_u *)(v11 - 6) * 24 + 12));
    }
    if ((uint8_t)v5 == 0) {
        v12 = 0;
    } else {
        v13 = (void *)v1->f0xc88_64;
        v14 = v3->f0x50_64 + ((uint32_t)(uint8_t)v5 << 4);
        v12 = *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)*(uint16_u *)(v14 - 8) << 3)) + *(uint16_u *)(v13 + (uint64_t)*(uint16_u *)v13 * 24 + (uint64_t)*(uint16_u *)(v14 - 6) * 24 + 12));
    }
    if ((uint8_t)v7 == 0) {
        v15 = 0x3f800000;
    } else {
        v16 = (void *)v1->f0xc88_64;
        v17 = v3->f0x50_64 + ((uint32_t)(uint8_t)v7 << 4);
        v15 = *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)*(uint16_u *)(v17 - 8) << 3)) + *(uint16_u *)(v16 + (uint64_t)*(uint16_u *)v16 * 24 + (uint64_t)*(uint16_u *)(v17 - 6) * 24 + 12));
    }
    if (v8 != 0) {
        v18 = (void *)v1->f0xc88_64;
        v19 = v3->f0x50_64 + ((uint32_t)v8 << 4);
        if (*(float_u *)(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)*(uint16_u *)(v19 - 8) << 3)) + *(uint16_u *)(v18 + (uint64_t)*(uint16_u *)v18 * 24 + (uint64_t)*(uint16_u *)(v19 - 6) * 24 + 12)) > 0.0f) goto L_b15;
    }
    if (as_f32((uint32_t)v9) > as_f32((uint32_t)sub_1404696d0())) {
    L_b15:
        *(uint8_t *)a4 = 1;
    }
    if ((uint8_t)v6 == 0) {
        v20 = 0;
    } else {
        v21 = (struct s_140469720_32 *)a1->f0x0_64;
        v22 = (void *)v21->f0xc88_64;
        v23 = *(uint64_u *)(v21->f0x0_64 + 80) + ((uint32_t)(uint8_t)v6 << 4);
        v20 = *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)*(uint16_u *)(v23 - 8) << 3)) + *(uint16_u *)(v22 + (uint64_t)*(uint16_u *)v22 * 24 + (uint64_t)*(uint16_u *)(v23 - 6) * 24 + 12));
    }
    if ((uint8_t)sub_1404696f0(v9, v12, v20, v15) != 0) {
        *(uint8_t *)a2 = 1;
    }
    return;
}
