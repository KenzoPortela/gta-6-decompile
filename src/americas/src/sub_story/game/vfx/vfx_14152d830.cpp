#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14152d830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/task/ai_1406b7ae0.h"
#include "americas/src/sub_story/game/peds/peds_140a5bdf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b79aa0.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14152d9b0.h"
#include "americas/src/sub_story/game/task/ai_1454f9dd0.h"

void sub_14152d830(struct s_14152d830_0 *a1, struct s_140b79f20_1 *a2, struct s_140b79d70_0 *a3, struct s_14152d830_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint32_t a11, uint8_t a12)
{
    uint32_t v1, v2;
    uint64_t v3, v4;
    uint8_t v5;
    struct s_140b7a1c0_1 *v6;
    struct s_14122a6b0_1 *v7;
    struct s_140b79f80_2 *v8;
    uint128_t local_88;
    uint8_t local_78[24];
    uint8_t local_58[24];

    v1 = a5;
    v2 = a11;
    v3 = a10;
    v4 = a8;
    v5 = a12;
    v6 = (struct s_140b7a1c0_1 *)a9;
    v7 = (struct s_14122a6b0_1 *)a7;
    local_88 = *(uint128_t *)a6;
    *(uint128_t *)local_58 = *(uint128_u *)a4;
    *(uint64_u *)&local_58[16] = a4->f0x10_64;
    sub_14152d9b0(a1, a2, a3, ((struct s_140001830_35 *)(local_58)), v1, ((uint64_t)(&local_88)), v4, v3);
    sub_14152d950(a1, v7);
    sub_140b7a1c0(a1, v6);
    v8 = (struct s_140b79f80_2 *)a1->f0x48_64;
    *(uint64_u *)&local_78[16] = a4->f0x10_64;
    *(uint128_t *)local_78 = *(uint128_u *)a4;
    sub_140b79f80(((struct s_140b79f80_0 *)(a1)), ((struct s_1401d85a0_41 *)(local_78)), v8);
    a1->f0x1fc_32 = v2;
    a1->f0x160_8 = (a1->f0x160_8 & 0xef) | (v5 << 4);
    a1->f0x80_8 = a1->f0x80_8 | 1;
    return;
}

uint64_t sub_14152d950(struct s_14152d950_0 *a1, struct s_14122a6b0_1 *a2)
{
    uint64_t rax;
    uint8_t v1, v3;
    struct s_1454f9dd0_0 *v2;
    uint8_t local_188[376];

    v1 = a1->f0x230_8;
    if (a2 != NULL) {
        a1->f0x230_8 = v1 | 0x10;
        ((struct class_14641c978 *)((struct class_14641c978 *)local_188))->ctor_4(a2);
        v2 = (struct s_1454f9dd0_0 *)sub_1454f9dd0(((struct s_1406b7ae0_0 *)(((char *)((void *)a1)) + 576)), ((struct s_1454f9dd0_1 *)(local_188)));
    } else {
        v3 = v1 & 0xef;
        a1->f0x230_8 = v3;
        v2 = (struct s_1454f9dd0_0 *)((rax & 0xffffffffffffff00) | v3);
    }
    return (uint64_t)v2;
}
