#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140355070.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265e560.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8d0.h"
#include "americas/src/sub_story/game/audio/audio_144e93230.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/network/network_145086680.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b3070.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b30a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b30d0.h"

uint64_t sub_140355070(void *a1, struct s_140355070_1 *a2, void *a3, float a4, uint64_t a5, uint64_t a6)
{
    struct s_140355070_32 *v1;
    void *v2, *v11;
    uint32_t v3, v4, v9, v10, v13, v15, v26;
    struct s_142663bd0_0 *v5;
    uint64_t v6, v16, v18, v19, v20, v23, v24, v25;
    uint128_t v7, v8;
    int16_t v12;
    int32_t v14, v17, v22;
    v256_t v21;
    uint8_t local_4d8[56];
    uint32_t local_4a0;
    uint32_t local_49c;
    uint8_t local_498[42];
    uint128_t local_468;
    uint128_t local_458;
    uint8_t local_43c[964];

    v1 = (struct s_140355070_32 *)a6;
    v2 = (void *)a5;
    if (v1 != NULL) {
        v3 = v1->f0xa0_32;
        v4 = v3 >> 16;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v3, v4) != 0) {
            v5 = (struct s_142663bd0_0 *)sub_144f57850(v3);
            if (v5 != NULL) {
                *(uint32_u *)local_43c = 0;
                if (((v3 > 0xfffbffff) | (((uint8_t)(v3 >> 16) & 1) == 0)) != 0) {
                    sub_144d9d8a0((uint16_t)v4, &local_4a0);
                    v6 = sub_142663bd0(v5, local_4a0, local_43c);
                } else {
                    sub_144d9d8d0((uint16_t)v4, &local_49c);
                    v6 = sub_142663c30(v5, local_49c, local_43c);
                }
                if ((uint8_t)v6 != 0) {
                    *(uint32_u *)a3 = *(uint32_u *)local_43c;
                    if (v2 == NULL) {
                        return (v6 & 0xffffffffffffff00) | 1;
                    }
                    *(uint8_t *)v2 = 1;
                    return (v6 & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
    v7 = *(uint128_t *)a2;
    v8 = a2->f0x4_32;
    v9 = (uint32_t)sub_1455b3070(v7);
    v10 = (uint32_t)sub_1455b30a0(v8);
    if (((v9 < 60) & (v10 < 68)) != 0) {
        v11 = a1 + (uint64_t)((uint32_t)((v9 << 6) + ((uint64_t)v9 << 2)) + v10) * 12;
        v12 = *(uint16_u *)(v11 + 320);
        if (v12 < 1) {
            return 0;
        }
        v13 = *(int16_u *)(v11 + 322);
        v14 = v12 + v13;
        v15 = v13;
        do {
            ((void (*)(FD_ANYARGS))sub_1455b30d0)((uint64_t)v15 * 44 + *(uint64_u *)a1, a2->f0x0_32, a2->f0x4_32, a2->f0x8_32, a3, a4, v2,   &v16);
            if ((uint8_t)v16 != 0) {
                return v16;
            }
            v17 = v15 + 1;
            v15 = v17;
        } while ((int32_t)v15 < v14);
        return v16;
    }
    v18 = 0;
    do {
        v19 = (uint64_t)local_4d8 + v18;
        v20 = v19 + 172;
        sub_144e93a10(v20);
        sub_144e93a10(v19 + 180);
        sub_144e93a10(v19 + 188);
        sub_144e93a10(v19 + 196);
        *(uint128_u *)(v19 + 156) = 0;
        sub_144e93a10(local_498);
        v21 = zext256_64(*(uint64_u *)local_498);
        *(v256_u *)v20 = v_shuffle64x4(v21, v21, 0, 0, 0, 0);
        *(uint32_u *)(v19 + 212) = 0;
        *(uint64_u *)(v19 + 204) = 0;
        v18 = v18 + 60;
    } while (v18 != 960);
    *(uint32_u *)&local_43c[960] = 0;
    local_458 = v_fadd32x4(v7, u128(0x3f80000000000000, 0x3f8000003f800000));
    local_468 = v_fadd32x4(v7, u128(0xbf80000080000000, 0xbf800000bf800000));
    sub_145087320(a1 + 0xc07c, &local_468, &local_458, local_43c);
    v22 = *(uint32_u *)&local_43c[960];
    if (v22 < 1) {
        return 0;
    }
    v23 = (int64_t)v22 * 60;
    v24 = 0;
    do {
        v25 = (uint64_t)local_4d8 + v24;
        v26 = *(uint32_u *)(v25 + 212);
        *(uint64_u *)local_498 = pshufb(*(uint128_u *)(v25 + 156), 0xd0c090805040100);
        *(uint32_u *)&local_498[24] = v26;
        *(uint8_t *)&local_498[28] = 0;
        *(uint128_u *)&local_498[8] = 0;
        *(uint8_t *)&local_498[41] = (*(uint8_t *)&local_498[41] & 0xe0) | 4;
        ((void (*)(FD_ANYARGS))sub_1455b30d0)(local_498, a2->f0x0_32, a2->f0x4_32, a2->f0x8_32, a3, a4, v2,   &v6);
        if ((uint8_t)v6 != 0) {
            return (v6 & 0xffffffffffffff00) | 1;
        }
        v24 = v24 + 60;
    } while (v23 != v24);
    return 0;
}
