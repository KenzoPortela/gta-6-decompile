#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e9f360.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/script/script_14021ef50.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"
#include "americas/src/sub_story/game/control/control_143e81730.h"
#include "americas/src/sub_story/game/streaming/streaming_143e9f5b0.h"

int32_t sub_143e9f360(void *a1, struct s_143e9f360_1 *a2, void *a3, uint32_t a4, uint32_t a5)
{
    int32_t v1;
    uint32_t v2, v4;
    uint64_t v3;
    void *v5;
    v256_t v6;
    uint32_t local_8c;
    uint8_t local_88[9];
    uint8_t local_78[48];

    v1 = (uint32_t)sub_143e9f430();
    if (__builtin_expect(!!(((a3 == NULL) | (v1 == -1)) != 0), 0)) {
        v2 = 0xffffffff;
    } else {
        local_8c = v1;
        v3 = (int64_t)v1 * 168;
        v4 = a5;
        v5 = (void *)g_1498f7460 + v3;
        *(uint32_u *)(g_1498f74d8 + v3) = v1;
        *(uint8_t *)(g_1498f74dc + v3) = (uint8_t)sub_1407f5c70(v4);
        *(uint64_u *)local_88 = a2->f0x0_64;
        *(uint8_t *)&local_88[8] = a2->f0x8_8;
        v6 = *(v256_u *)(a1 + 16);
        *(v256_u *)local_78 = *(v256_u *)a1;
        *(v256_u *)&local_78[16] = v6;
        sub_143e9f480(v5, local_78, local_88, a4);
        if ((uint8_t)sub_143339c40(v5) == 0) {
            v2 = 0xffffffff;
        } else {
            v2 = local_8c;
            *(uint32_u *)a3 = *(uint16_u *)(g_1498f7468 + v3);
        }
    }
    return v2;
}

int32_t sub_143e9f430(void)
{
    if (*(uint32_u *)&g_1498f74d8 == -1) {
        return 0;
    }
    if (*(uint32_u *)&g_1498f7580 == -1) {
        return 1;
    }
    if (*(uint32_u *)&g_1498f7628 == -1) {
        return 2;
    }
    if (*(uint32_u *)&g_1498f76d0 == -1) {
        return 3;
    }
    return (uint64_t)(*(uint32_u *)&g_1498f7778 == -1) * 5 - 1;
}

void sub_143e9f480(struct s_143e9f480_0 *a1, void *a2, void *a3, uint32_t a4)
{
    v256_t v1, v20;
    uint8_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint64_t v12, v21;
    uint32_t v13, v14, v15, v16, v17, v18, v19;
    uint8_t local_d8[48];
    uint8_t local_a0[15];
    uint8_t local_91[89];

    v1 = *(v256_u *)a2;
    v2 = *(uint8_t *)a3;
    v3 = *(uint8_t *)(a3 + 1);
    v4 = *(uint8_t *)(a3 + 2);
    v5 = *(uint8_t *)(a3 + 3);
    v6 = *(uint8_t *)(a3 + 4);
    v7 = *(uint8_t *)(a3 + 5);
    v8 = *(uint8_t *)(a3 + 6);
    v9 = *(uint8_t *)(a3 + 7);
    v10 = *(uint8_t *)(a3 + 8);
    v11 = a1->f0x7c_8;
    v12 = (uint64_t)local_91 & 0xfffffffffffffff0;
    *(v256_u *)&local_d8[16] = *(v256_u *)(a2 + 16);
    *(v256_u *)local_d8 = v1;
    if (v12 != 0) {
        v13 = v3 == 0 ? (uint32_t)v2 : (uint32_t)((uint64_t)v2 + 2);
        v14 = v4 == 0 ? v13 : v13 + 4;
        v15 = v5 == 0 ? v14 : v14 + 8;
        v16 = v6 == 0 ? v15 : v15 | 0x10;
        v17 = v7 == 0 ? v16 : v16 | 0x20;
        v18 = v8 == 0 ? v17 : v17 | 0x40;
        v19 = v9 == 0 ? v18 : v18 | 0x80;
        *(uint32_u *)v12 = v10 == 0 ? v19 : v19 | 0x100;
        *(uint32_u *)(v12 + 4) = a4;
        v20 = *(v256_u *)&local_d8[16];
        *(v256_u *)(v12 + 8) = *(v256_u *)local_d8;
        *(v256_u *)(v12 + 24) = v20;
        *(uint8_t *)(v12 + 56) = v11;
    }
    *(ptr_u *)&local_91[65] = (void *)sub_143e9f5b0;
    *(ptr_u *)&local_91[73] = (void *)sub_14226c570;
    *(ptr_u *)&local_91[81] = (void *)sub_140004380;
    sub_1433392d0(a1, local_a0);
    v21 = *(uint64_u *)&local_91[81];
    if (v21 != 0) {
        ((fn_t)v21)(v12);
    }
    return;
}
