#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142072630.h"
#include "americas/src/sub_story/game/task/ai_14005c4d0.h"

int32_t sub_142072630(struct s_142072630_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1;
    void *v2;
    uint64_t v3, v5;
    uint32_t v4, v6;
    uint8_t local_60[56];

    v1 = *(uint128_t *)a4;
    *(uint64_u *)local_60 = 0;
    *(uint16_u *)&local_60[16] = 0;
    *(uint32_u *)&local_60[24] = 0;
    *(uint64_u *)&local_60[32] = 0;
    *(uint8_t *)&local_60[40] = 1;
    *(uint32_u *)&local_60[44] = 0;
    *(uint32_u *)&local_60[47] = 0;
    *(uint32_u *)&local_60[52] = 0xffffffff;
    v2 = (void *)((uint64_t)a2 + 0x1dc810);
    v3 = a1->f0x1bc_64;
    *(uint64_u *)&local_60[8] = v3;
    *(uint32_u *)&local_60[20] = a1->f0x244_32;
    *(uint32_u *)&local_60[28] = a1->f0x23c_32;
    v4 = a1->f0xd0_32;
    *(uint8_t *)&local_60[41] = (uint8_t)(v4 >> 27) & 1;
    *(uint8_t *)&local_60[42] = (a1->f0xdc_8 >> 2) & 1;
    *(uint8_t *)&local_60[45] = !((v4 >> 16) & 1);
    *(uint8_t *)&local_60[46] = (uint8_t)(v4 >> 23) & 1;
    *(uint8_t *)&local_60[47] = (uint8_t)(v4 >> 30) & 1;
    *(uint8_t *)&local_60[43] = 1;
    *(uint8_t *)&local_60[51] = 1;
    v5 = sub_14005c670((uint32_t)v3, v_shuffle32x4((uint128_t)v3, (uint128_t)v3, 1, 1, 3, 3), a2, a3, a4, v2, local_60);
    if (*(uint64_u *)v2 == 0) {
        *(uint128_t *)a4 = v1;
    }
    v6 = (uint32_t)v5 != 9 ? (uint32_t)v5 : 11;
    return v6 != 5 ? v6 : 7;
}
