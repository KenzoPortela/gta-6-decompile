#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d59e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/system/system_1407637d0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5f70.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7fb60.h"

void sub_1456d59e0(struct class_146673230 *a1)
{
    uint64_t v1, v7, v10, v11;
    uint32_t v2, v4, v5;
    uint8_t v3, v6;
    void *v8, *v9;
    uint8_t local_1fa;
    uint8_t local_1f9;
    uint8_t local_1f8[228];
    uint8_t local_d8[20];

    if ((a1->f0x160_8 & 2) == 0) {
        local_1f9 = 0;
        local_1fa = 0;
        if (a1->f0x510_32 != 0) {
            sub_145b7fb60(a1, (void *)a1 + 992, &local_1f9, &local_1fa);
        } else {
            sub_1407d1e30(local_1f8);
            *(uint32_u *)&local_d8[16] = 0xc2ea53b5;
            sub_145b7fb60(a1, local_1f8, &local_1f9, &local_1fa);
            sub_1403c9020(local_d8);
            if (*(uint16_u *)&local_1f8[226] != 0) {
                v1 = *(uint64_u *)&local_1f8[216];
                if (v1 != 0) {
                    sub_144d9c130(v1);
                }
            }
        }
        v2 = a1->f0x178_32;
        v3 = local_1f9;
        if ((uint8_t)((v2 & 8) >> 3) == v3) {
            v4 = v2;
        } else {
            v5 = (v2 & 0xfffffff7) + ((uint64_t)v3 << 3);
            a1->f0x178_32 = v5;
            v4 = v5;
        }
        v6 = local_1fa;
        if ((uint8_t)((v4 & 0x10) >> 4) != v6) {
            a1->f0x178_32 = ((uint32_t)v6 << 4) | (v4 & 0xffffffef);
        }
    }
    v7 = a1->f0x10_64;
    v8 = (void *)a1 + 1936;
    v9 = (void *)a1 + 256;
    sub_1453b5f70(v8);
    a1->f0x7a0_16 = 0;
    a1->f0x7b0_64 = v7;
    a1->f0x7a8_64 = (uint64_t)v9;
    if (a1->f0x7a2_16 <= 3) {
        v10 = a1->f0x798_64;
        v11 = sub_144d9c140(4, 16);
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        a1->f0x7a2_16 = 4;
        a1->f0x798_64 = v11;
    }
    sub_140763880(v8, 165);
    sub_140763880(v8, 259);
    sub_140763880(v8, 260);
    sub_140763880(v8, 79);
    return;
}
