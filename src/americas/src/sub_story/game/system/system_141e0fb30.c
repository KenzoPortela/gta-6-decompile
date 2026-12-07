#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e0fb30.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b6c390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f90cd0.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/physics/physics_14554d7d0.h"
#include "americas/src/sub_story/game/system/system_1458aacb0.h"
#include "americas/src/sub_story/game/peds/peds_145b94380.h"
#include "americas/src/sub_story/game/peds/peds_145b943c0.h"
#include "americas/src/sub_story/game/vfx/vfx_145c46e90.h"
#include "americas/src/sub_story/game/system/system_145eb1d80.h"

int32_t sub_141e0fb30(struct s_141e0fb30_0 *a1, struct s_141e0fb30_1 *a2)
{
    uint128_t v1;
    uint32_t v2, v5, v6, v9, v13, v14;
    uint8_t v3, v4;
    uint64_t v7, v10, v12;
    struct s_141e0fb30_32 *v8;
    struct s_141e0fb30_33 *v11;
    uint8_t local_68[41];

    a2->f0x170_64 = a1->f0x1f4_64;
    a2->f0x134_32 = (uint32_t)sub_145b943c0(a1);
    a2->f0x138_32 = (uint32_t)sub_145b94380(a1);
    a2->f0x13c_8 = a1->f0x1e8_8;
    v1 = *(uint128_u *)((void *)a1 + 508);
    *(uint128_u *)&a2->f0x114_32 = v_shuffle32x4(v1, v1, 2, 3, 0, 1);
    sub_145eb2460();
    a2->f0x1a3_8 = 0;
    a2->f0x1a4_32 = 0;
    a2->f0x19d_16 = 256;
    if ((uint8_t)sub_1458aad30() == 0) {
        v2 = 2;
    } else if ((uint8_t)sub_141f90cd0() == 0) {
        v2 = 2;
    } else {
        v2 = (uint32_t)sub_141b6c390();
    }
    v3 = (uint8_t)sub_1458aad40(v2);
    a2->f0x124_8 = v3;
    a2->f0x140_32 = (uint32_t)sub_1458aad50(v2);
    v4 = a2->f0x13c_8;
    v5 = *(uint32_u *)&g_14a943928;
    *(uint128_t *)local_68 = *(uint128_u *)&a2->f0x114_32;
    *(uint8_t *)&local_68[16] = v3;
    *(uint64_u *)&local_68[20] = 0;
    v6 = *(uint32_u *)&g_14a94392c;
    *(uint64_u *)&local_68[32] = a2->f0x134_64;
    *(uint8_t *)&local_68[40] = v4;
    *(uint8_t *)&local_68[19] = 0;
    *(uint16_u *)&local_68[17] = 0;
    sub_14554d7d0();
    v7 = *(uint8_t *)&g_1475ddbf0;
    if (*(uint32_u *)(g_1475ddc08 + (v7 << 2)) > v5) {
        v8 = *(ptr_u *)(g_1475ddbe8 + (v7 << 3) + ((uint64_t)v5 << 3) + 16);
        if (v8 != NULL) {
            if (v8->f0x154_32 > v6) {
                v9 = *(uint32_u *)&g_14a94392c;
                v10 = *(uint32_u *)&g_14a943928;
                sub_14554d7d0();
                v11 = *(ptr_u *)(g_1475ddbe8 + ((uint64_t)*(uint8_t *)&g_1475ddbf0 << 3) + (v10 << 3) + 16);
                v12 = sub_145c46e90(v11->f0x154_32 > v9 ? (uint64_t)v11 + (uint64_t)v9 * 320 + 344 : 0, local_68);
                if (v12 != 0) {
                    *(uint128_u *)&a2->f0x114_32 = *(uint128_u *)v12;
                }
            }
        }
    }
    sub_142481e80(255);
    v13 = a1->f0x210_32;
    *(uint32_u *)&g_1498f84ac = f32_to_i64_trunc(1000000.0f / (float)(int32_t)(v13 == 0 ? 1000 : (v13 < 1000 ? v13 : 1000)));
    a2->f0x154_32 = (uint32_t)a1->f0x20c_8 | 2;
    v14 = a2->f0x114_32;
    a2->f0x1a8_f32 = (float)(int64_t)(uint64_t)v14 / (float)(int64_t)(uint64_t)a2->f0x118_32;
    return v14;
}
