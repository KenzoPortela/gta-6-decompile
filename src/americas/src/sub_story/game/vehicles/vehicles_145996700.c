#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145996700.h"
#include "americas/src/sub_story/game/vfx/vfx_140984280.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4ee70.h"
#include "americas/src/sub_story/game/system/system_141e81850.h"
#include "americas/src/sub_story/game/task/ai_143e974a0.h"
#include "americas/src/sub_story/game/physics/physics_145434ae0.h"
#include "americas/src/sub_story/game/network/network_145996880.h"

void sub_145996700(void *a1)
{
    uint64_t v1, v6, v8, v9;
    uint32_t v2, v7, v10, v11;
    void *v3;
    uint16_t v4, v5, v12;
    uint32_t local_7c;
    uint32_t local_78;
    uint8_t local_68[32];

    v1 = *(uint64_u *)&g_1498f7820;
    v2 = *(uint32_u *)&g_1498f7818;
    v3 = (void *)(v1 + (uint64_t)((v2 - 1) & ((uint32_t)(((uint64_t)a1 - v1 + 24) >> 3) * 0xaaaaaaab)) * 24);
    v4 = *(uint16_u *)v3;
    if (v4 != 0xffff) {
        v5 = v4;
        v6 = v2;
        for (;;) {
            local_7c = v5;
            *(v256_u *)local_68 = v256(0, 0, 0, 0);
            sub_145434ae0(local_68, &local_7c, 4);
            sub_140985590(local_68, &local_78);
            v7 = v6 - 1;
            v8 = (uint32_t)v6;
            v9 = v1 + (uint64_t)(local_78 & v7) * 24;
            if ((uint32_t)(((uint64_t)a1 + ((uint64_t)a1 < v9 ? v8 : 0) * 24 - v9) >> 3) * 0xaaaaaaab >= (uint32_t)(((uint64_t)v3 + ((uint64_t)v3 >= v9 ? 0 : v8) * 24 - v9) >> 3) * 0xaaaaaaab) {
                v10 = v7;
            } else {
                sub_141d4ee70(a1, v3);
                sub_143e97de0(a1 + 8, v3 + 8);
                v11 = *(uint32_u *)&g_1498f7818;
                v1 = *(uint64_u *)&g_1498f7820;
                v10 = v11 - 1;
                a1 = v3;
                v6 = v11;
            }
            v3 = (void *)(v1 + (uint64_t)(v10 & ((uint32_t)(((uint64_t)v3 - v1 + 24) >> 3) * 0xaaaaaaab)) * 24);
            v12 = *(uint16_u *)v3;
            if (v12 == 0xffff) break;
            v5 = v12;
        }
    }
    *(uint32_u *)a1 = 0xffff;
    sub_145996880(a1 + 8);
    *(uint32_u *)&g_1498f781c = *(uint32_u *)&g_1498f781c - 1;
    return;
}
