#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406fd8c0.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140054df0.h"
#include "unsorted/1404dfad0.h"
#include "unsorted/1406fd720.h"
#include "unsorted/142363360.h"

uint64_t sub_1406fd8c0(void)
{
    uint64_t v1, v14;
    struct s_1406fd8c0_33 *v2;
    int64_t v3, v12, v18;
    uint8_t v4;
    uint32_t v5, v6, v8, v9, v11, v15;
    bool v7, v10, v13, v16, v17, v19;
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
        v6 = *(uint32_u *)&g_1474fc280;
        v7 = v5 == v6;
        *(uint32_u *)&g_1474fc280 = v7 ? v5 & 0xfeffffff : v6;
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
            v9 = *(uint32_u *)&g_1474fc280;
            v10 = v8 == v9;
            *(uint32_u *)&g_1474fc280 = v10 ? v8 & 0xffff00ff : v9;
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
        local_30 = v3;
        for (;;) {
            if (v3 < 0) {
                v3 = sub_1400062d0(&g_1474fc288, v11, &local_30);
                if ((uint8_t)v3 != 0) break;
                v3 = local_30;
            } else {
                v12 = *(uint64_u *)&g_1474fc288;
                v13 = v3 == v12;
                *(uint64_u *)&g_1474fc288 = v13 ? v3 + ((uint64_t)v11 << 32) : (uint64_t)v12;
                v3 = v13 ? v3 : v12;
                if (local_30 == (uint64_t)v3) break;
                local_30 = v3;
            }
        }
    } else {
        v14 = (uint32_t)v3 & 0xfeffffff;
        do {
            if (((uint32_t)v14 & 0xff0000) == 0) {
                return v3;
            }
            v15 = *(uint32_u *)&g_1474fc280;
            v16 = (uint32_t)v14 == v15;
            *(uint32_u *)&g_1474fc280 = v16 ? (uint32_t)(v14 - 0x10000) : v15;
            v3 = v16 ? (uint64_t)(uint32_t)v14 : (uint64_t)v15;
            v17 = (uint32_t)v14 != v15;
            if (v17) {
                v14 = v3;
            } else {
                v3 = *(uint64_u *)&g_1474fc290;
                for (;;) {
                    local_30 = v3;
                    for (;;) {
                        if (v3 > -1) {
                            v18 = *(uint64_u *)&g_1474fc290;
                            v19 = v3 == v18;
                            *(uint64_u *)&g_1474fc290 = v19 ? v3 + 4294967296 : v18;
                            v3 = v19 ? v3 : v18;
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
        } while (v17);
    }
    return v3;
}
