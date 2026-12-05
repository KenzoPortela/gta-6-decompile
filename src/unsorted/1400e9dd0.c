#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400e9dd0.h"
#include "unsorted/140006180.h"
#include "unsorted/1400e9cb0.h"

void sub_1400e9dd0(void)
{
    uint64_t v1, v12;
    uint32_t v2, v3, v4, v5, v7, v8, v13;
    bool v6, v11, v14, v15, v18;
    int64_t v9, v10, v16, v17;
    uint64_t local_30;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2848;
    v2 = *(uint32_u *)v1;
    *(uint32_u *)v1 = v2 - 1;
    if (v2 != 1) {
        return;
    }
    v3 = *(uint32_u *)&g_14929cf00 - 1;
    *(uint32_u *)&g_14929cf00 = v3;
    if ((uint8_t)v3 != 0) {
        return;
    }
    if ((v3 & 0xff0000) == 0) {
        if ((v3 & 0xff00) == 0) {
            return;
        }
        v4 = *(uint32_u *)&g_14929cf00;
        for (;;) {
            v5 = *(uint32_u *)&g_14929cf00;
            v6 = v4 == v5;
            *(uint32_u *)&g_14929cf00 = v6 ? v4 & 0xffff00ff : v5;
            v7 = v6 ? (uint64_t)v4 : (uint64_t)v5;
            if (v4 != v5) {
                v4 = v7;
            } else {
                break;
            }
        }
        v8 = (v7 >> 8) & 0xff;
        if (v8 == 0) {
            return;
        }
        v9 = *(uint64_u *)&g_14929cf08;
        local_30 = v9;
        for (;;) {
            if (v9 < 0) {
                if ((uint8_t)sub_1400062d0(&g_14929cf08, v8, &local_30) != 0) break;
                v9 = local_30;
            } else {
                v10 = *(uint64_u *)&g_14929cf08;
                v11 = v9 == v10;
                *(uint64_u *)&g_14929cf08 = v11 ? v9 + ((uint64_t)v8 << 32) : (uint64_t)v10;
                v9 = v11 ? v9 : v10;
                if (local_30 == (uint64_t)v9) break;
                local_30 = v9;
            }
        }
    } else {
        v12 = v3;
        do {
            if (((uint32_t)v12 & 0xff0000) == 0) {
                return;
            }
            v13 = *(uint32_u *)&g_14929cf00;
            v14 = (uint32_t)v12 == v13;
            *(uint32_u *)&g_14929cf00 = v14 ? (uint32_t)(v12 - 0x10000) : v13;
            v15 = (uint32_t)v12 != v13;
            if (v15) {
                v12 = v14 ? (uint64_t)(uint32_t)v12 : (uint64_t)v13;
            } else {
                v16 = *(uint64_u *)&g_14929cf10;
                for (;;) {
                    local_30 = v16;
                    for (;;) {
                        if (v16 > -1) {
                            v17 = *(uint64_u *)&g_14929cf10;
                            v18 = v16 == v17;
                            *(uint64_u *)&g_14929cf10 = v18 ? v16 + 4294967296 : v17;
                            v16 = v18 ? v16 : v17;
                            if (local_30 == (uint64_t)v16) goto break_b15;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(&g_14929cf10, 1, &local_30) != 0) goto break_b15;
                        v16 = local_30;
                    }
                }
            }
        break_b15:;
        } while (v15);
    }
    return;
}
