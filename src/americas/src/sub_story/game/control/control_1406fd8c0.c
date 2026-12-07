#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1406fd8c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/network/network_1404dfad0.h"
#include "americas/src/sub_story/game/control/control_1406fd720.h"
#include "americas/src/sub_story/game/task/ai_142363360.h"

uint64_t sub_1406fd8c0(void)
{
    uint64_t v1, v12, v15;
    struct s_1406fd8c0_33 *v2;
    int64_t v3, v13, v19;
    uint8_t v4;
    uint32_t v5, v6, v8, v9, v11, v16;
    bool v7, v10, v14, v17, v18, v20;
    uint64_t local_30;

    v1 = *(uint64_u *)&g_1474fc298;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v2->f0x1440_8 = 1;
        v3 = sub_1400063f0();
        v2->f0x1438_64 = v3;
    } else {
        v3 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if ((uint64_t)v3 != v1) {
        return sub_142363360(&g_1474fc280);
    }
    v4 = *(uint8_t *)&g_1474fc2a0;
    *(uint8_t *)&g_1474fc2a0 = v4 - 1;
    if (v4 != 1) {
        return v3;
    }
    *(uint64_u *)&g_1474fc298 = 0xffffffffffffffff;
    v5 = *(uint32_u *)&g_1474fc280;
    for (;;) {
        v6 = atomic_cas32((uint64_t)&g_1474fc280, v5, v5 & 0xfeffffff);
        v7 = v5 == v6;
        v3 = v7 ? (uint64_t)v5 : (uint64_t)v6;
        if (v5 != v6) {
            v5 = v3;
        } else {
            break;
        }
    }
    if (((uint32_t)v3 & 0xff0000) == 0) {
        if (((uint32_t)v3 & 0xff00) == 0) {
            return v3;
        }
        v8 = *(uint32_u *)&g_1474fc280;
        for (;;) {
            v9 = atomic_cas32((uint64_t)&g_1474fc280, v8, v8 & 0xffff00ff);
            v10 = v8 == v9;
            v3 = v10 ? (uint64_t)v8 : (uint64_t)v9;
            if (v8 != v9) {
                v8 = v3;
            } else {
                break;
            }
        }
        v11 = ((uint32_t)v3 >> 8) & 0xff;
        if (v11 == 0) {
            return v3;
        }
        v3 = *(uint64_u *)&g_1474fc288;
        v12 = (uint64_t)v11 << 32;
        local_30 = v3;
        for (;;) {
            if (v3 < 0) {
                v3 = sub_1400062d0(&g_1474fc288, v11, &local_30);
                if ((uint8_t)v3 != 0) break;
                v3 = local_30;
            } else {
                v13 = atomic_cas64((uint64_t)&g_1474fc288, (uint64_t)v3, v3 + v12);
                v14 = v3 == v13;
                v3 = v14 ? v3 : v13;
                if (local_30 == (uint64_t)v3) break;
                local_30 = v3;
            }
        }
    } else {
        v15 = (uint32_t)v3 & 0xfeffffff;
        do {
            if (((uint32_t)v15 & 0xff0000) == 0) {
                return v3;
            }
            v16 = atomic_cas32((uint64_t)&g_1474fc280, (uint32_t)v15, (uint32_t)(v15 - 0x10000));
            v17 = (uint32_t)v15 == v16;
            v3 = v17 ? (uint64_t)(uint32_t)v15 : (uint64_t)v16;
            v18 = (uint32_t)v15 != v16;
            if (v18) {
                v15 = v3;
            } else {
                v3 = *(uint64_u *)&g_1474fc290;
                for (;;) {
                    local_30 = v3;
                    for (;;) {
                        if (v3 > -1) {
                            v19 = atomic_cas64((uint64_t)&g_1474fc290, (uint64_t)v3, (uint64_t)(v3 + 4294967296));
                            v20 = v3 == v19;
                            v3 = v20 ? v3 : v19;
                            if (local_30 == (uint64_t)v3) goto break_b20;
                            break;
                        }
                        v3 = sub_1400062d0(&g_1474fc290, 1, &local_30);
                        if ((uint8_t)v3 != 0) goto break_b20;
                        v3 = local_30;
                    }
                }
            }
        break_b20:;
        } while (v18);
    }
    return v3;
}
