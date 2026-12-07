#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1419aa820.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/network/network_1416430a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_1419aa820(struct s_1419aa830_0 *a1)
{
    return sub_1419aa830(a1);
}

int32_t sub_1419aa830(struct s_1419aa830_0 *a1)
{
    uint32_t v1, v2;
    uint8_t v3;
    uint128_t v4;
    uint8_t local_4708[688];
    uint8_t local_4458[6];

    __chkstk();
    *(uint32_u *)local_4458 = a1->f0x44_32;
    v1 = a1->f0x38_32;
    v2 = (uint8_t)v1;
    *(uint8_t *)&local_4458[4] = ((uint8_t)v1 >> 6) & 1;
    v3 = a1->f0x39_8 & 1;
    *(uint8_t *)&local_4458[5] = v3;
    *(uint32_u *)&local_4708[52] = 17;
    *(uint32_u *)&local_4708[648] = 0;
    *(uint32_u *)local_4708 = 0;
    *(uint64_u *)&local_4708[44] = 0;
    *(uint8_t *)&local_4708[60] = 0;
    *(uint64_u *)&local_4708[84] = 0;
    *(uint8_t *)&local_4708[82] = 0;
    *(uint16_u *)&local_4708[80] = 0;
    *(uint128_t *)&local_4708[96] = 0;
    *(uint64_u *)&local_4708[112] = 0xbf80000000000000;
    *(v256_u *)&local_4708[656] = v256(0, 0, 0, 0);
    *(uint128_t *)&local_4708[16] = *(uint128_t *)((void *)a1 + 16);
    v4 = v_shuffle32x4(*(uint128_t *)((void *)a1 + 32), (uint128_t)a1->f0x40_32, 0, 4, 2, 3);
    *(uint64_u *)&local_4708[36] = v_select32x4(v_fcmp_olt32x4(0, v4), v4, 0xbf800000461c4000);
    *(uint32_u *)&local_4708[56] = v3 == 0 ? 0 : (v2 >> 5) & 2;
    *(uint64_u *)&local_4708[128] = a1->f0x0_64;
    *(uint64_u *)&local_4708[64] = (uint64_t)(((uint32_t)((int8_t)v1 > -1) << 26) | ((v1 & 0x40) << 19)) ^ 0x2000000;
    *(uint64_u *)&local_4708[72] = a1->f0x2c_64;
    *(uint8_t *)&local_4708[81] = (uint8_t)(v2 >> 5) & 1;
    *(ptr_u *)&local_4708[120] = local_4458;
    *(uint32_u *)&local_4708[32] = a1->f0x34_32;
    return sub_1402b64e0(local_4708);
}
