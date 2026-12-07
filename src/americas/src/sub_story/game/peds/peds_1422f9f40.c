#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1422f9f40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f76b0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/peds/peds_140ba5050.h"
#include "americas/src/sub_story/game/script/script_14100ae30.h"

uint64_t sub_1422f9f40(struct s_1422f9f40_0 *a1, struct s_1422f9f40_1 *a2)
{
    uint32_t v1, v2, v8, v10;
    struct s_1422f9f40_32 *v3;
    struct s_1422f9f40_34 *v4;
    uint64_t v5, v7, v13;
    struct s_1422f9f40_33 *v6;
    void *v9, *v11;
    uint128_t v12;
    uint8_t local_60[8];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    v3 = (struct s_1422f9f40_32 *)a1->f0x0_64;
    if (v3->f0x0_32 != v1) {
        v4 = (struct s_1422f9f40_34 *)a1->f0x8_64;
        *(uint32_u *)local_60 = v1;
        *(uint32_u *)&local_60[4] = v2;
        v5 = sub_1422fa000(v4->f0x10_64, local_60);
    } else {
        v6 = (struct s_1422f9f40_33 *)a1->f0x18_64;
        v7 = a1->f0x10_64;
        v8 = v6->f0x20_32;
        v9 = (void *)v6->f0x28_64;
        local_38 = insert128((uint128_t)v1, v3->f0x4_32, 32, 32);
        sub_14100ae30(v8, v9, v7, &local_38, v1, v2);
        v10 = v6->f0x30_32;
        v11 = (void *)v6->f0x38_64;
        v12 = *(uint64_u *)a1->f0x0_64;
        v13 = *(uint64_u *)(a1->f0x8_64 + 24);
        local_58 = insert128((uint128_t)v1, v2, 32, 32);
        local_48 = v12;
        v5 = sub_140ba5050(v10, v11, &local_48, &local_58, v13);
    }
    return v5;
}

void *sub_1422fa000(struct s_1422fa000_0 *a1, struct s_1422fa000_1 *a2)
{
    uint32_t v1;
    void *v2, *v3;

    v1 = a1->f0x4_32;
    v2 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v1 + 1;
    if (v2 != NULL) {
        v3 = v2 + ((uint64_t)v1 << 3);
        *(uint32_u *)v3 = a2->f0x0_32;
        *(uint32_u *)(v3 + 4) = a2->f0x4_32;
    }
    return v2;
}
