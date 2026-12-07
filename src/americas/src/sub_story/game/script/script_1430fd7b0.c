#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1430fd7b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/stats/stats_140470af0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145530d30.h"

void sub_1430fd7b0(struct s_1430fd7b0_0 *a1, void *a2, float a3)
{
    int32_t v1;
    uint128_t v2;
    void *v3, *v19;
    float v4, v8;
    uint64_t v5, v6, v9, v10, v12, v13, v14, v16, v17, v18, v21, v22, v25;
    struct s_145530d30_0 *v7;
    uint32_t v11, v20, v23, v24, v26;
    int64_t v15;
    uint8_t local_518[48];
    uint8_t local_4e8[32];
    uint8_t local_4c8[1120];

    v1 = *(uint32_u *)&g_14a951cbc;
    *(uint64_u *)&local_4e8[24] = 70;
    if (v1 < 1) {
        return;
    }
    v2 = *(uint128_t *)a2;
    v3 = *(ptr_u *)&g_14a951cc0;
    v4 = a3 * a3;
    *(ptr_u *)&local_518[40] = a2;
    v5 = 0;
    v6 = 0;
    do {
        v7 = *(ptr_u *)(v3 + (v5 << 3));
        *(uint128_t *)local_4e8 = v2;
        v8 = as_f32((uint32_t)sub_145530d30(v7, local_4e8));
        if (!(v4 > v8)) goto continue_b14;
        if ((uint32_t)v6 == *(uint32_u *)&local_4e8[24]) {
            v9 = (uint64_t)local_4c8 + ((uint64_t)(uint32_t)(v6 - 1) << 4);
            if (v8 >= *(float_u *)(v9 + 8)) goto continue_b14;
            v10 = v9 + 16;
            memmove(v9, v10, local_4c8 + ((uint64_t)(uint32_t)v6 << 4) - v10);
            v11 = *(uint32_u *)&local_4e8[28] - 1;
            *(uint32_u *)&local_4e8[28] = v11;
            v6 = v11;
        }
        v12 = (uint32_t)v6;
        if ((uint32_t)v6 == 0) {
            v13 = (uint64_t)local_4c8;
        } else {
            v14 = v12;
            v13 = (uint64_t)local_4c8;
            v15 = v12;
            do {
                v14 = v14 >> 1;
                v16 = v13 + (v14 << 4);
                if (!(*(float_u *)(v16 + 8) > v8)) {
                    v14 = ~v14 + v15;
                    v13 = v16 + 16;
                }
                v15 = v14;
            } while (v15 > 0);
        }
        v17 = (v12 << 4) + (uint64_t)local_4c8;
        if (v17 != v13) {
            v13 = ((v13 - (uint64_t)local_4c8) & 0xffffffff0) + (uint64_t)local_4c8;
            v18 = v17 - v13 - 16;
            *(uint128_u *)v17 = *(uint128_u *)(local_4c8 + ((uint64_t)((uint32_t)v6 - 1) << 4));
            memmove(v17 - v18, v13, v18);
            v6 = *(uint32_u *)&local_4e8[28];
        }
        v19 = *(ptr_u *)&local_518[40];
        v20 = (uint32_t)v6 + 1;
        *(uint32_u *)&local_4e8[28] = v20;
        *(ptr_u *)v13 = v7;
        *(float_u *)(v13 + 8) = v8;
        v2 = *(uint128_t *)v19;
        v6 = v20;
    continue_b14:
        v5 = v5 + 1;
    } while (v5 != (uint64_t)v1);
    if ((int32_t)v6 >= 1) {
        v21 = (uint64_t)(uint32_t)v6 << 4;
        v22 = 0;
        v23 = a1->f0x4_32;
        do {
            v24 = v23 + 1;
            v25 = v22 + 16;
            v26 = *(uint32_u *)(*(uint64_u *)(local_518 + v22 + 80) + 184);
            a1->f0x4_32 = v24;
            *(uint32_u *)((void *)a1 + ((uint64_t)v23 << 2) + 8) = v26;
            v22 = v25;
            v23 = v24;
        } while (v21 != v22);
    }
    return;
}
