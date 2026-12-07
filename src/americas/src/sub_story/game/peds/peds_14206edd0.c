#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14206edd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1402d9de0.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"

void sub_14206edd0(struct class_146523ca0 *a1)
{
    struct s_14206edd0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9;
    void *v10;
    uint64_t v11, v12;
    uint128_t local_998;
    uint128_t local_988;
    uint128_t local_978;
    uint128_t local_968;
    uint128_t local_958;
    uint8_t local_940[37];
    uint8_t local_918[48];
    uint8_t local_8d8[1584];
    uint8_t local_2a8[572];

    a1->f0x96c_8 = a1->f0x96c_8 & 0xbf;
    v1 = (struct s_14206edd0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_14527f5c0(v1, 0, 0, 1) == 0 || (v1->f0x31_8 & 2) == 0) {
        return;
    }
    local_978 = *(uint128_t *)((void *)v1 + 112);
    ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_978, &local_958, 0);
    sub_145225c60(sub_144fa1020(v1->f0x9c_32), &local_968, 0);
    v2 = local_958;
    v3 = local_968;
    *(uint32_u *)&local_8d8[1552] = 0;
    *(uint128_u *)&local_8d8[1560] = 0;
    *(ptr_u *)&local_8d8[1576] = local_2a8;
    *(uint32_u *)&local_8d8[1568] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    v4 = v_fsub32x4(v3, v2);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fadd32x4(v_fcmp_olt32x4(0, v7) & v_fmul32x4(v_fmul32x4(v4, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8)), v3);
    sub_1409893b0(local_8d8);
    *(v256_u *)&local_918[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_918 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_918[32] = 0xffffffff00000000;
    *(ptr_u *)local_940 = local_918;
    *(uint128_u *)&local_940[8] = 0;
    *(uint16_u *)&local_918[40] = 0xffff;
    *(uint64_u *)&local_940[24] = 0x1ffffffff;
    *(uint32_u *)&local_940[32] = 0;
    *(uint8_t *)&local_940[36] = 0;
    v10 = (void *)sub_144febb80(local_8d8);
    local_998 = v9;
    local_988 = v2;
    sub_1451ae4b0(v10, &local_988, &local_998);
    sub_144f65410(local_8d8, local_940);
    *(uint64_u *)&local_8d8[1136] = 0x20000c4;
    sub_144f64030(local_8d8, a1->f0x10_64, 0);
    *(uint64_u *)&local_8d8[1144] = 2560;
    *(uint64_u *)&local_8d8[1152] = 0;
    v11 = sub_1400d0610(local_8d8, 0);
    a1->f0x96c_8 = (((uint8_t)v11 ^ 1) << 6) | (a1->f0x96c_8 & 0xbf);
    sub_144e510e0(local_940);
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_8d8[1572] = 0;
    v12 = *(uint64_u *)&local_8d8[1576];
    if ((uint64_t)local_2a8 != v12 && v12 != 0) {
        sub_144d9c130(v12);
    }
    *(uint32_u *)&local_8d8[1568] = 6;
    *(uint64_u *)&local_8d8[1576] = 0;
    sub_144f67c80(local_8d8);
    return;
}
