#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14573d950.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113e780.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_14573d950(struct s_14573d970_0 *a1)
{
    return sub_14573d970(a1);
}

void sub_14573d960(uint32_t a1, void *a2)
{
    sub_14113e780(a1, a2); return;
}

int32_t sub_14573d970(struct s_14573d970_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v3;
    float v4;
    uint8_t local_4708[688];
    uint8_t local_4458[425];

    __chkstk();
    *(uint128_t *)local_4458 = *(uint128_t *)((void *)a1 + 64);
    v1 = a1->f0x50_64;
    *(uint64_u *)&local_4458[16] = v1;
    v2 = a1->f0x60_32;
    *(uint32_u *)&local_4458[420] = v2 < 32 ? v2 : 32;
    *(uint8_t *)&local_4458[424] = a1->f0x64_8;
    *(uint32_u *)&local_4458[24] = a1->f0x58_32;
    *(uint8_t *)&local_4458[28] = a1->f0x5c_8;
    v3 = a1->f0x38_32;
    *(uint32_u *)&local_4708[648] = 0;
    *(uint32_u *)local_4708 = 0;
    *(uint32_u *)&local_4708[40] = 0xbf800000;
    *(uint64_u *)&local_4708[48] = 0x1300000000;
    *(uint8_t *)&local_4708[60] = 0;
    *(uint64_u *)&local_4708[84] = 0;
    *(uint8_t *)&local_4708[82] = 0;
    *(uint16_u *)&local_4708[80] = 0;
    *(uint128_t *)&local_4708[96] = 0;
    *(uint64_u *)&local_4708[112] = 0xbf80000000000000;
    *(v256_u *)&local_4708[656] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_4708[44] = (uint32_t)(v1 >> 32);
    *(uint128_t *)&local_4708[16] = *(uint128_t *)((void *)a1 + 16);
    v4 = a1->f0x20_f32;
    *(uint32_u *)&local_4708[36] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v4), (uint128_t)as_u32(v4), u128(0x461c4000461c4000, 0x461c4000461c4000));
    *(uint32_u *)&local_4708[56] = 1;
    *(uint64_u *)&local_4708[128] = a1->f0x0_64;
    *(uint64_u *)&local_4708[64] = (uint64_t)(((uint32_t)((int8_t)v3 > -1) << 26) | ((v3 & 0x40) << 19)) ^ 0x2000000;
    *(uint64_u *)&local_4708[72] = a1->f0x2c_64;
    *(uint8_t *)&local_4708[81] = ((uint8_t)v3 >> 5) & 1;
    *(ptr_u *)&local_4708[120] = local_4458;
    *(uint32_u *)&local_4708[32] = a1->f0x68_32;
    *(uint8_t *)&local_4708[82] = 1;
    return sub_1402b64e0(local_4708);
}
