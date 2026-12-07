#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140c8c030.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/peds/peds_140c8c270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140c8c030(void)
{
    uint64_t v1, v2, v4, v5, v6, v8, v9, v14, v15, v16, v17, v20, v21, v24, v25;
    void *v3, *v22, *v23;
    struct s_140c8c030_32 *v7, *v13, *v18;
    struct s_140c8c030_33 *v10, *v11, *v12;
    uint32_t v19;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[166];

    if (*(uint32_u *)&g_1498f6ae4 != 0) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)&g_1498f6af0;
            sub_140c8c270(local_f8);
            v4 = v2 + (uint64_t)v3;
            memcpy(local_f8, v4 + 112, 160);
            *(uint32_u *)&local_f8[160] = *(uint32_u *)(v4 + 280);
            *(uint8_t *)&local_f8[165] = *(uint8_t *)(v4 + 284);
            *(uint8_t *)&local_f8[164] = *(uint8_t *)(v4 + 285);
            ((fn_t)*(uint64_u *)(v4 + 80))((v4 + 15) & 0xfffffffffffffff0, local_f8);
            v5 = *(uint32_u *)&g_1498f6ae4;
            v6 = v1 + 1;
            v2 = v2 + 288;
            if (__builtin_expect(!!(((v1 < 3) & (v6 < v5)) != 0), 0)) {
                v1 = v6;
            } else {
                break;
            }
        }
        v7 = *(ptr_u *)&g_1498f6af0;
        v8 = (uint32_t)v6;
        v9 = v5 * 288 + (uint64_t)v7;
        v10 = (void *)v7 + v8 * 288;
        v11 = (struct s_140c8c030_33 *)((((-v8 << 3) - v8) << 5) + v9);
        v12 = (uint64_t)v11 >= (uint64_t)v10 ? v11 : v10;
        if (__builtin_expect(!!((uint64_t)v12 != v9), 0)) {
            v13 = v7;
            do {
                if ((void *)v13 == v12) goto continue_140c8c213;
                v14 = v13->f0x60_64;
                if (v14 != 0) {
                    ((fn_t)v14)(v13);
                }
                v15 = v12->f0x58_64;
                local_108 = v15;
                if (v15 != 0) {
                    ((fn_t)local_108)(v13, v12);
                }
                v16 = local_108;
                v13->f0x58_64 = v16;
                v13->f0x50_64 = v12->f0x50_64;
                v13->f0x60_64 = v12->f0x60_64;
            continue_140c8c213:
                local_100 = (uint64_t)v12 + 288;
                local_108 = (uint64_t)v13 + 288;
                memcpy((void *)v13 + 104, (void *)v12 + 104, 182);
                v12 = (struct s_140c8c030_33 *)local_100;
                v13 = (struct s_140c8c030_32 *)local_108;
            } while ((uint64_t)v12 != v9);
            v17 = *(uint32_u *)&g_1498f6ae4;
            v18 = *(ptr_u *)&g_1498f6af0;
            v19 = v17;
        } else {
            v17 = v5;
            v18 = v7;
            v19 = v5;
        }
        v20 = v17 * 288 + (uint64_t)v18;
        if ((uint64_t)v11 != v20) {
            v21 = (v5 << 5) + (v5 << 8);
            v22 = (void *)v7 - v2;
            do {
                v23 = v22 + v21;
                v24 = *(uint64_u *)(v23 + 96);
                if (v24 != 0) {
                    ((fn_t)v24)(v23);
                }
                v22 = v22 + 288;
            } while ((uint64_t)v23 + 288 != v20);
            v19 = *(uint32_u *)&g_1498f6ae4;
        }
        *(uint32_u *)&g_1498f6ae4 = v19 - (uint32_t)v6;
        if (v19 != (uint32_t)v6) {
            return;
        }
    }
    *(uint32_u *)&g_1498f6ae4 = 0;
    v25 = *(uint64_u *)&g_1498f6af0;
    if (__builtin_expect(!!(v25 != (uint64_t)&g_1498f6b00 && v25 != 0), 0)) {
        sub_144d9c130(v25);
    }
    *(ptr_u *)&g_1498f6af0 = (void *)&g_1498f6b00;
    *(uint32_u *)&g_1498f6ae0 = 4;
    return;
}
