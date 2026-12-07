#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141b11230.h"
#include "americas/src/sub_story/game/scene/scene_1404a57c0.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/peds/peds_140a58480.h"
#include "americas/src/sub_story/game/frontend/frontend_140a585f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140ef6950.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec740.h"
#include "americas/src/sub_story/game/renderer/renderer_14198d350.h"
#include "americas/src/sub_story/game/frontend/frontend_1443672a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_14583d7a0.h"

int8_t sub_141b11230(struct s_141b11230_0 *a1, struct s_141b112f0_1 *a2, void *a3)
{
    void *v1;
    uint32_t v2, v3;
    struct s_141b11230_33 *v4, *v7;
    uint128_t v5;
    struct s_141b11230_34 *v6;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0x18_32;
    v3 = a1->f0x20_32;
    if (a1->f0x1c_32 == 1) {
        v4 = (struct s_141b11230_33 *)sub_1412eed20(a1, 0);
        v5 = (uint128_t)as_u32(v4->f0x160_f32 + v4->f0x140_f32);
    } else if ((*(uint8_t *)(sub_1412eed10(a1, 1) + 228) & 2) != 0) {
        v6 = (struct s_141b11230_34 *)sub_1412eed20(a1, 1);
        v5 = (uint128_t)as_u32(f32_fma(v6->f0xa4_f32, v6->f0x140_f32, v6->f0x160_f32));
    } else {
        v7 = (struct s_141b11230_33 *)sub_1412eed20(a1, 0);
        v5 = (uint128_t)as_u32(v7->f0x160_f32 + v7->f0x140_f32);
    }
    return sub_141b112f0(a1, a2, *(uint32_u *)(v1 + (uint64_t)(v2 % v3) * 368 + 352), insert128(v5, as_u32(as_f32((uint32_t)v5) * 0.95f), 0, 32), a3);
}

int8_t sub_141b112f0(struct s_141b112f0_0 *a1, struct s_141b112f0_1 *a2, uint128_t a3, float a4, uint64_t a5)
{
    struct s_14583d7a0_2 *v1;
    uint32_t v2;
    struct s_141b112f0_33 *v3;
    uint64_t v4, v5, v6, v8, v9, v10;
    uint16_t v7, v15;
    void *v11, *v12;
    uint8_t v13, v14;

    v1 = (struct s_14583d7a0_2 *)a5;
    v2 = f32_to_i64_trunc(f32_round_ceil(a4 / f32_max_x86(0.04f, *(float_u *)(a1->f0x0_64 + 72))));
    if (v2 < 2) {
        return v2 > 1;
    }
    v3 = (struct s_141b112f0_33 *)sub_140ef6950(56);
    if (v3 != NULL) {
        sub_14583d7a0(v3, v2, v1, a3);
    }
    sub_141b11410(a1->f0x8_64);
    a1->f0x8_64 = (uint64_t)v3;
    if (a2->f0xa_8 != 0) {
        v4 = 0;
        do {
            v5 = v4 + 1;
            v6 = *(uint64_u *)((void *)a2 + (v4 << 3) + 16) + 8;
            v7 = atomic_add16(v6, 1);
            v4 = v5;
        } while (v4 < a2->f0xa_8);
    }
    v8 = 0;
    v9 = 0;
    do {
        v10 = *(uint64_u *)(a1->f0x8_64 + 8) + v8;
        *(ptr_u *)v10 = (void *)sub_144367510;
        *(uint32_u *)(v10 + 8) = 0;
        v11 = (void *)(v10 + 12);
        *(uint16_u *)v11 = 4096;
        *(ptr_u *)(v10 + 24) = a1;
        *(uint32_u *)(v10 + 32) = v9;
        v9 = v9 + 1;
        *(uint8_t *)v11 = a2->f0xc_8;
        v12 = (void *)(v10 + 10);
        v13 = atomic_add8((uint64_t)v12, 1);
        v14 = v13 + 1;
        *(ptr_u *)(v10 + ((uint64_t)v14 << 3) + 8) = a2;
        v15 = atomic_add16((uint64_t)&a2->f0x8_16, 1);
        v8 = v8 + 40;
    } while (v2 != v9);
    return v2 > 1;
}

void sub_141b11410(struct s_141b11410_0 *a1)
{
    uint64_t v1, v2;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = a1->f0x0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    sub_1404a57c0(a1); return;
}
