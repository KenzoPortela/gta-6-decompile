#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145cb57a0.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/streaming/streaming_140313580.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/system/system_144e9e0a0.h"
#include "americas/src/sub_story/game/peds/peds_1456b25c0.h"

int32_t sub_145cb57a0(void)
{
    uint64_t rbx;
    void *v1;
    uint64_t v2, v3, v8;
    v256_t v4, v5, v6, v11, v12, v14, v15;
    uint32_t v7, v16;
    uint128_t v9, v10;
    int32_t v13;
    uint8_t local_438[32];
    uint8_t local_418[32];
    uint8_t local_3f8[32];
    uint8_t local_3d8[44];
    uint64_t local_3ac;
    uint128_t local_3a4;
    uint32_t local_394;
    uint8_t local_388[400];
    uint8_t local_1f8[160];
    uint32_t local_158;
    uint8_t local_154[255];

    if (*(uint32_u *)&g_147667184 != 0) {
        *(v256_u *)local_438 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
        v1 = (void *)&g_147667454;
        v2 = (rbx & 0xffffffffffffff00) | 1;
        v3 = 0;
        for (;;) {
            v4 = *(v256_u *)(v1 - 676);
            v5 = *(v256_u *)(v1 - 644);
            v6 = *(v256_u *)(v1 - 708);
            v7 = *(uint32_u *)(v1 - 576);
            *(v256_u *)&local_3d8[12] = *(v256_u *)(v1 - 632);
            *(v256_u *)local_3d8 = v5;
            *(v256_u *)local_3f8 = v4;
            v8 = *(uint64_u *)(v1 - 600);
            v9 = *(uint128_u *)(v1 - 592);
            *(v256_u *)local_418 = v6;
            local_3ac = v8;
            local_394 = v7;
            local_3a4 = v9;
            memcpy(local_388, v1 - 564, 320);
            v10 = *(uint128_t *)(v1 - 228);
            v11 = *(v256_u *)(v1 - 196);
            v12 = *(v256_u *)(v1 - 212);
            v13 = *(uint32_u *)(v1 - 68);
            *(uint128_t *)&local_388[320] = *(uint128_t *)(v1 - 244);
            *(uint128_t *)&local_388[336] = v10;
            *(v256_u *)&local_388[368] = v11;
            v14 = *(v256_u *)local_438;
            *(v256_u *)&local_388[352] = v12;
            *(v256_u *)local_1f8 = v14;
            *(v256_u *)&local_1f8[32] = v14;
            *(v256_u *)&local_1f8[64] = v14;
            *(uint32_u *)&local_1f8[96] = v13;
            if (v13 != 0) {
                memcpy(local_1f8, v1 - 164, (int64_t)v13 << 2);
            }
            v15 = *(v256_u *)(v1 - 64);
            *(v256_u *)&local_1f8[128] = *(v256_u *)(v1 - 36);
            *(v256_u *)&local_1f8[100] = v15;
            local_158 = 0x80000000;
            sub_144e9e0a0(&local_158, v1 - 4);
            memcpy(local_154, v1, 264);
            if (*(int8_t *)&local_154[254] > -1) goto continue_b6;
            v16 = (uint32_t)sub_1456b25c0(*(uint64_u *)&local_154[124]);
            if (v16 != -1) {
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & *(uint8_t *)((uint64_t)(v16 & 0xf) * 152 + ((uint64_t)(v16 >> 4) * 2448 + *(uint64_u *)&g_147669018) + 162));
            }
        continue_b6:
            sub_144e3af50(&local_158);
            v3 = v3 + 1;
            if (v3 >= *(uint32_u *)&g_147667184) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v1 = v1 + 976;
        }
    }
    v2 = (rbx & 0xffffffffffffff00) | 1;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
