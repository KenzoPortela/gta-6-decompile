#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143281770.h"
#include "americas/src/sub_story/game/physics/physics_14010b1d0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117ab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140204900.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/streaming/streaming_141518420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f90d40.h"
#include "americas/src/sub_story/game/system/system_14200ce20.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc4fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc4ff0.h"
#include "americas/src/sub_story/game/physics/physics_1455bbfc0.h"
#include "americas/src/sub_story/game/network/network_1456c88b0.h"

int16_t sub_143281770(void)
{
    return *(uint16_u *)&g_1484a59fc + *(uint16_u *)&g_1484a59fa + *(uint16_u *)&g_1484a59fe;
}

int32_t sub_143281790(void)
{
    uint128_t v1, v2;

    v1 = *(uint64_u *)&g_1484a59f8;
    v2 = v_add16x8(v1, v_shuffle32x4(v1, v1, 1, 1, 1, 1));
    return (uint32_t)v_add16x8(v_shuffle16x8(v2, v2, 0, 2, 4, 6, 8, 10, 12, 14), v_shuffle16x8(v2, v2, 1, 3, 5, 7, 9, 11, 13, 15));
}

void sub_1432817b0(void *a1)
{
    uint32_t v1;
    struct s_1432817b0_32 *v2;
    uint64_t v3, v6, v7;
    int32_t v4;
    uint8_t v5, v8;
    void *v9;
    uint16_t v10;
    uint64_t local_58;
    uint8_t local_50[12];

    sub_141f90d40(*(uint64_u *)&g_14875b5a0, local_50);
    v1 = *(uint32_u *)&local_50[8];
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)local_50;
    v3 = 0;
    do {
        if ((v2->f0x7d_8 & 1) == 0) goto continue_b4;
        v4 = *(uint32_u *)&g_14849bcb0;
        if (v4 >= (int32_t)sub_1455bbfc0()) goto continue_b4;
        local_58 = (uint64_t)a1;
        v5 = (uint8_t)sub_144fc4ff0();
        v6 = ((uint64_t)v5 << 2) + (uint64_t)g_14849bca0;
        *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
        *(uint32_u *)&g_14849bcb0 = v4 + 1;
        if (v5 != 0) {
            v7 = sub_143281770();
            v8 = 1;
        } else {
            v7 = sub_143281790();
            v8 = 0;
        }
        v9 = (void *)g_1484be240 + (uint64_t)(uint32_t)v4 * 752;
        v10 = (uint32_t)v7 - (uint32_t)sub_144fc4fe0(v8);
        sub_1456c88b0(v9, v10, v2, v8);
        a1 = (void *)local_58;
        *(ptr_u *)(a1 + ((int64_t)v4 << 3)) = v2;
    continue_b4:
        v3 = v3 + 1;
        v2 = (void *)v2 + 976;
    } while (v3 < v1);
    return;
}
