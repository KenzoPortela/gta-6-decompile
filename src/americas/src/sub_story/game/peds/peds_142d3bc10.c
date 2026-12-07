#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d3bc10.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/task/ai_1420ed340.h"
#include "americas/src/sub_story/game/task/ai_142d2f740.h"
#include "americas/src/sub_story/game/task/ai_142d2fd30.h"
#include "americas/src/sub_story/game/peds/peds_142d3b7d0.h"

int8_t sub_142d3bc10(struct s_142d3bc10_0 *a1, void *a2, struct s_142d3bc10_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_142d3bc10_32 *v1;
    void *v2, *v3, *v4;
    uint32_t v5, v6, v7, v8;
    uint64_t v9;
    uint32_t local_30;
    uint32_t local_2c;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_142d3bc10_32 *)VCALL(a2, 7)(a2);
    *(ptr_u *)a4 = v1;
    if (v1 == NULL) {
        return 0;
    }
    if (!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = (void *)a7;
    v3 = (void *)a5;
    v4 = (void *)a6;
    *(uint8_t *)v2 = 0;
    *(uint8_t *)v2 = v1->f0xed_8 & 1;
    *(uint32_u *)v3 = a1->f0x2c_32;
    sub_142d2f740(a3->f0x0_64, a3->f0x8_32, &local_30, 0x81a9d57d, 0);
    v5 = local_30;
    if (v5 != 0) {
        v6 = v5;
        *(uint32_u *)v3 = v6;
    } else {
        sub_142d2f740(a3->f0x0_64, a3->f0x8_32, &local_2c, 0xb2b34906, 0);
        v7 = local_2c;
        local_30 = v7;
        if (v7 != 0) {
            v8 = v7;
            *(uint32_u *)v3 = v8;
        }
    }
    *(uint32_u *)v4 = a1->f0x28_32;
    v9 = sub_142d2fd30(a3->f0x0_64, a3->f0x8_32, 0xcfd9167a, 0xffffffff);
    if ((uint32_t)v9 <= 3) {
        *(uint32_u *)v4 = v9;
    }
    return 1;
}
