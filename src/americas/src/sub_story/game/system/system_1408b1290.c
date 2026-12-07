#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408b1290.h"
#include "americas/src/sub_story/game/system/system_1408b1620.h"
#include "americas/src/sub_story/game/system/system_1408b1670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145224170.h"
#include "americas/src/sub_story/game/control/control_145285440.h"

void sub_1408b1290(struct s_1408b1290_0 *a1)
{
    bool v1;
    uint64_t v2, v6, v7, v13, v14;
    uint32_t v3, v4, v11, v12;
    void *v5;
    v256_t v8, v9, v10;
    uint8_t local_758[216];
    uint8_t local_680[120];
    uint8_t local_608[304];
    uint8_t local_4d8[216];
    uint8_t local_3f8[709];
    uint8_t local_128[256];

    memset(local_758, 0, 1840);
    sub_145285ab0(local_758);
    memcpy(a1, local_758, 136);
    a1->f0x88_64 = *(uint64_u *)&local_758[136];
    a1->f0x90_32 = *(uint32_u *)&local_758[144];
    a1->f0x94_8 = *(uint8_t *)&local_758[148];
    *(uint128_u *)((void *)a1 + 152) = *(uint128_u *)&local_758[152];
    a1->f0xa8_32 = *(uint32_u *)&local_758[168];
    *(uint128_u *)((void *)a1 + 172) = *(uint128_u *)&local_758[172];
    *(uint128_u *)((void *)a1 + 184) = *(uint128_u *)&local_758[184];
    v1 = (void *)local_758 == a1;
    if (!v1) {
        a1->f0xcc_32 = 0;
        v2 = a1->f0xd0_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v3 = *(uint32_u *)&local_758[204];
        v4 = *(uint32_u *)&local_758[200];
        if (((v4 != 0) | (v3 == 0)) != 1) {
            a1->f0xd0_64 = 0;
            a1->f0xc8_32 = 0;
            v5 = (void *)sub_144d9c140(4, (uint64_t)v3 << 2);
            a1->f0xd0_64 = (uint64_t)v5;
            if (v5 == NULL) {
                __trap("bp");
            }
            a1->f0xc8_32 = v3;
            memcpy(v5, *(uint64_u *)&local_758[208], (uint64_t)*(uint32_u *)&local_758[204] << 2);
            v6 = a1->f0xd0_64;
            v7 = *(uint64_u *)&local_758[200];
            *(uint32_u *)&local_758[200] = 0;
            a1->f0xc8_64 = v7;
            *(uint32_u *)&local_758[204] = 0;
            if (v6 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 0);
            }
        } else {
            a1->f0xc8_32 = v4;
            a1->f0xcc_32 = v3;
            *(uint32_u *)&local_758[204] = 0;
        }
        a1->f0xd0_64 = *(uint64_u *)&local_758[208];
        *(uint64_u *)&local_758[208] = 0;
        *(uint32_u *)&local_758[200] = 0;
    }
    sub_145288b90((void *)a1 + 216, local_680);
    sub_1408b1670((void *)a1 + 336, local_608);
    a1->f0x264_32 = *(uint32_u *)&local_608[276];
    *(uint128_t *)((void *)a1 + 624) = *(uint128_t *)&local_608[288];
    sub_1408b1620((void *)a1 + 640, local_4d8);
    v8 = *(v256_u *)&local_4d8[80];
    v9 = *(v256_u *)&local_4d8[112];
    v10 = *(v256_u *)&local_4d8[144];
    *(v256_u *)((void *)a1 + 804) = *(v256_u *)&local_4d8[164];
    *(v256_u *)((void *)a1 + 784) = v10;
    *(v256_u *)((void *)a1 + 752) = v9;
    *(v256_u *)((void *)a1 + 720) = v8;
    if (!v1) {
        v11 = *(uint32_u *)&local_4d8[212];
        v12 = *(uint32_u *)&local_4d8[208];
        if (((v12 > 22) | (v11 == 0)) == 0) {
            memcpy((void *)a1 + 864, local_3f8, (uint64_t)v11 << 5);
        }
        a1->f0x350_32 = v12;
        a1->f0x354_32 = v11;
    }
    a1->f0x624_8 = *(uint8_t *)&local_3f8[708];
    a1->f0x620_32 = *(uint32_u *)&local_3f8[704];
    memcpy((void *)a1 + 1584, local_128, 242);
    *(uint64_u *)&local_4d8[208] = 22;
    sub_1452858a0(local_4d8);
    *(uint64_u *)&local_608[8] = 16;
    *(uint32_u *)&local_680[108] = 0;
    v13 = *(uint64_u *)&local_680[112];
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    *(uint32_u *)&local_680[104] = 0;
    *(uint64_u *)&local_680[112] = 0;
    sub_145224170(*(uint64_u *)&local_680[88]);
    *(uint32_u *)&local_758[204] = 0;
    v14 = *(uint64_u *)&local_758[208];
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    a1->f0x6c7_8 = 1;
    return;
}
