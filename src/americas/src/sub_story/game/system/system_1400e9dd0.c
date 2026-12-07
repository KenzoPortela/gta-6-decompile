#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1400e9dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_1400e9cb0.h"

uint64_t sub_1400e9dd0(void)
{
    struct s_1400e9dd0_33 *v1;
    uint32_t v2, v3, v4, v5, v6, v8, v13;
    bool v7, v11, v14, v15, v17;
    uint64_t v9, v12;
    int64_t v10, v16;
    uint64_t local_30;

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v2 = v1->f0xb20_32;
    v1->f0xb20_32 = v2 - 1;
    if (v2 != 1) {
        return (uint64_t)v1;
    }
    v3 = atomic_add32((uint64_t)&g_14929cf00, 0xffffffff);
    v4 = v3 - 1;
    if ((uint8_t)v4 != 0) {
        return (uint64_t)v1;
    }
    if ((v4 & 0xff0000) == 0) {
        if ((v4 & 0xff00) == 0) {
            return (uint64_t)v1;
        }
        v5 = *(uint32_u *)&g_14929cf00;
        for (;;) {
            v6 = atomic_cas32((uint64_t)&g_14929cf00, v5, v5 & 0xffff00ff);
            v7 = v5 == v6;
            v1 = (struct s_1400e9dd0_33 *)(v7 ? (uint64_t)v5 : (uint64_t)v6);
            if (v5 != v6) {
                v5 = (uint32_t)(uint64_t)v1;
            } else {
                break;
            }
        }
        v8 = ((uint32_t)(uint64_t)v1 >> 8) & 0xff;
        if (v8 == 0) {
            return (uint64_t)v1;
        }
        v1 = *(ptr_u *)&g_14929cf08;
        v9 = (uint64_t)v8 << 32;
        local_30 = (uint64_t)v1;
        for (;;) {
            if ((int64_t)v1 < 0) {
                v1 = (struct s_1400e9dd0_33 *)sub_1400062d0(&g_14929cf08, v8, &local_30);
                if ((uint8_t)(uint64_t)v1 != 0) break;
                v1 = (struct s_1400e9dd0_33 *)local_30;
            } else {
                v10 = atomic_cas64((uint64_t)&g_14929cf08, (uint64_t)v1, (uint64_t)v1 + v9);
                v11 = (uint64_t)v1 == (uint64_t)v10;
                v1 = (struct s_1400e9dd0_33 *)(v11 ? (uint64_t)v1 : (uint64_t)v10);
                if (local_30 == (uint64_t)v1) break;
                local_30 = (uint64_t)v1;
            }
        }
    } else {
        v12 = v4;
        do {
            if (((uint32_t)v12 & 0xff0000) == 0) {
                return (uint64_t)v1;
            }
            v13 = atomic_cas32((uint64_t)&g_14929cf00, (uint32_t)v12, (uint32_t)(v12 - 0x10000));
            v14 = (uint32_t)v12 == v13;
            v1 = (struct s_1400e9dd0_33 *)(v14 ? (uint64_t)(uint32_t)v12 : (uint64_t)v13);
            v15 = (uint32_t)v12 != v13;
            if (v15) {
                v12 = (uint64_t)v1;
            } else {
                v1 = *(ptr_u *)&g_14929cf10;
                for (;;) {
                    local_30 = (uint64_t)v1;
                    for (;;) {
                        if ((int64_t)v1 > -1) {
                            v16 = atomic_cas64((uint64_t)&g_14929cf10, (uint64_t)v1, (uint64_t)v1 + 0x100000000);
                            v17 = (uint64_t)v1 == (uint64_t)v16;
                            v1 = (struct s_1400e9dd0_33 *)(v17 ? (uint64_t)v1 : (uint64_t)v16);
                            if (local_30 == (uint64_t)v1) goto break_b15;
                            break;
                        }
                        v1 = (struct s_1400e9dd0_33 *)sub_1400062d0(&g_14929cf10, 1, &local_30);
                        if ((uint8_t)(uint64_t)v1 != 0) goto break_b15;
                        v1 = (struct s_1400e9dd0_33 *)local_30;
                    }
                }
            }
        break_b15:;
        } while (v15);
    }
    return (uint64_t)v1;
}
