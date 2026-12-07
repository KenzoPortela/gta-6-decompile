#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140fb0a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/peds/peds_140239ef0.h"

void sub_140fb0a10(void)
{
    uint8_t v1;
    uint32_t v2, v3, v5, v6, v7, v9, v10, v16;
    bool v4, v8, v14, v17, v19, v22;
    int64_t v11, v13, v20, v21;
    uint64_t v12, v15, v18;
    uint64_t local_30;

    v1 = *(uint8_t *)&g_14a95df08;
    *(uint8_t *)&g_14a95df08 = v1 - 1;
    if (v1 != 1) {
        return;
    }
    *(uint64_u *)&g_14a95df00 = 0xffffffffffffffff;
    v2 = *(uint32_u *)&g_14a95dee8;
    for (;;) {
        v3 = atomic_cas32((uint64_t)&g_14a95dee8, v2, v2 & 0xfeffffff);
        v4 = v2 == v3;
        v5 = v4 ? (uint64_t)v2 : (uint64_t)v3;
        if (v2 != v3) {
            v2 = v5;
        } else {
            break;
        }
    }
    if ((v5 & 0xff0000) == 0) {
        if ((v5 & 0xff00) == 0) {
            return;
        }
        v6 = *(uint32_u *)&g_14a95dee8;
        for (;;) {
            v7 = atomic_cas32((uint64_t)&g_14a95dee8, v6, v6 & 0xffff00ff);
            v8 = v6 == v7;
            v9 = v8 ? (uint64_t)v6 : (uint64_t)v7;
            if (v6 != v7) {
                v6 = v9;
            } else {
                break;
            }
        }
        v10 = (v9 >> 8) & 0xff;
        if (v10 == 0) {
            return;
        }
        v11 = *(uint64_u *)&g_14a95def0;
        v12 = (uint64_t)v10 << 32;
        local_30 = v11;
        for (;;) {
            if (v11 < 0) {
                if ((uint8_t)sub_1400062d0(&g_14a95def0, v10, &local_30) != 0) break;
                v11 = local_30;
            } else {
                v13 = atomic_cas64((uint64_t)&g_14a95def0, (uint64_t)v11, v11 + v12);
                v14 = v11 == v13;
                v11 = v14 ? v11 : v13;
                if (local_30 == (uint64_t)v11) break;
                local_30 = v11;
            }
        }
    } else {
        v15 = v5 & 0xfeffffff;
        do {
            if (((uint32_t)v15 & 0xff0000) == 0) {
                return;
            }
            v16 = atomic_cas32((uint64_t)&g_14a95dee8, (uint32_t)v15, (uint32_t)(v15 - 0x10000));
            v17 = (uint32_t)v15 == v16;
            v18 = v17 ? (uint64_t)(uint32_t)v15 : (uint64_t)v16;
            v19 = (uint32_t)v15 != v16;
            if (v19) {
                v15 = v18;
            } else {
                v20 = *(uint64_u *)&g_14a95def8;
                for (;;) {
                    local_30 = v20;
                    for (;;) {
                        if (v20 > -1) {
                            v21 = atomic_cas64((uint64_t)&g_14a95def8, (uint64_t)v20, (uint64_t)(v20 + 4294967296));
                            v22 = v20 == v21;
                            v20 = v22 ? v20 : v21;
                            if (local_30 == (uint64_t)v20) goto break_b16;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(&g_14a95def8, 1, &local_30) != 0) goto break_b16;
                        v20 = local_30;
                    }
                }
            }
        break_b16:;
        } while (v19);
    }
    return;
}
