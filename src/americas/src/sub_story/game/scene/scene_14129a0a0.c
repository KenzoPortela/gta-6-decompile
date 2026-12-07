#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14129a0a0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/frontend/frontend_14129a2e0.h"

struct s_14129a0a0_0 *sub_14129a0a0(struct s_14129a0a0_0 *a1, void *a2, int32_t a3, float a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    uint64_t v1, v9, v11, v12, v14, v16, v19, v20, v21, v23;
    void *v2, *v3, *v7, *v13;
    bool v4;
    int32_t v5;
    uint128_t v6, v10;
    struct s_14129a0a0_32 *v8, *v18;
    struct s_14129a0a0_33 *v15;
    uint32_t v17, v24;
    struct s_14129a0a0_34 *v22;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x18_32 = 0;
    v1 = a3;
    *(uint64_u *)((void *)a1 + 32) = 0;
    *(uint64_u *)((void *)a1 + 40) = 0xffffffff00000000;
    a1->f0x30_64 = 0xffffffff00000000;
    v2 = a2 + 56;
    v3 = *(ptr_u *)v2;
    v4 = a3 != 1;
    v5 = -(a3 - 1);
    local_78 = *(uint128_t *)(v3 + ((int64_t)v5 << 4));
    local_88 = *(uint128_t *)(v3 + (v1 << 4));
    v6 = *(uint128_t *)(v3 + 64);
    if (a3 != 0) {
        v6 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    local_98 = v6;
    v7 = a2 + 48;
    v8 = *(ptr_u *)v7;
    if (lshr32(v8->f0x8c_32, (uint32_t)v4) & 1) {
        v9 = 0xffff000000000000;
    } else {
        v9 = (uint64_t)*(uint16_u *)(v3 + ((int64_t)v5 << 1) + 240) << 48;
    }
    v10 = *(uint128_t *)v3;
    v11 = v1 << 3;
    v12 = (uint64_t)a2 + ((int64_t)v5 << 3) + 32;
    v13 = *(ptr_u *)v12;
    local_a0 = *(uint64_u *)(v3 + v11 + 192);
    v14 = sub_1401c0010(v13, *(uint16_u *)((void *)v8 + ((uint64_t)(uint32_t)v5 << 1) + 40));
    v15 = *(ptr_u *)v12;
    if (v15 == NULL) {
        v16 = 0;
    } else {
        v17 = v15->f0x10_32;
        v16 = v17 + (v17 == 0);
    }
    v18 = *(ptr_u *)v7;
    if (lshr32(v18->f0x8c_32, (uint32_t)(a3 != 0)) & 1) {
        v19 = 0xffff000000000000;
    } else {
        v19 = (uint64_t)*(uint16_u *)(*(uint64_u *)v2 + (v1 << 1) + 240) << 48;
    }
    v20 = (uint64_t)a2 + v11 + 32;
    v21 = sub_1401c0010(*(uint64_u *)v20, *(uint16_u *)((void *)v18 + ((uint64_t)(uint32_t)a3 << 1) + 40));
    v22 = *(ptr_u *)v20;
    if (v22 == NULL) {
        v23 = 0;
    } else {
        v24 = v22->f0x10_32;
        v23 = v24 + (v24 == 0);
    }
    sub_14129a2e0(a1, ((uint64_t)(uint16_t)v21 << 32) | (v23 | v19), v16 | v9 | ((uint64_t)(uint16_t)v14 << 32), local_a0, (uint32_t)(v10 >> 96), a4, &local_98, &local_88, &local_78, a5, 0, a6, a7);
    return a1;
}
