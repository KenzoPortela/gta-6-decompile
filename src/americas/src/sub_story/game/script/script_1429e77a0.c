#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429e77a0.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/peds/peds_1408dcb10.h"
#include "americas/src/sub_story/game/streaming/streaming_14298b0e0.h"

uint64_t sub_1429e77a0(int32_t a1)
{
    uint16_t v1, v11;
    bool v2;
    void *v3, *v4, *v9, *v12, *v13;
    uint64_t v5, v6, v7, v8, v14, v16, v18;
    int32_t v10, v15;
    struct s_1429e77a0_32 *v17;

    v2 = *(uint8_t *)&g_147bc4f38 == 0;
    v1 = *(uint16_u *)&g_147bc4f48;
    if (__builtin_expect(!!(v2), 0)) {
        if (v1 == 0) {
            return v1;
        }
        v3 = *(ptr_u *)&g_147bc4f40;
        v4 = v3;
        v5 = 0;
        while (*(uint32_u *)v4 != (uint32_t)a1) {
            v5 = v5 + 1;
            if (v1 == v5) {
                return v1;
            }
            v4 = v4 + 12;
        }
    } else {
        if (v1 == 0) {
            return v1;
        }
        v3 = *(ptr_u *)&g_147bc4f40;
        v6 = v1;
        v7 = (uint64_t)v3;
        do {
            v8 = v6 >> 1;
            v9 = (void *)(v7 + ((v8 + (v6 & 0xfffffffffffffffe)) << 2));
            v10 = *(uint32_u *)v9;
            v6 = v10 >= a1 ? v8 : ~v8 + v6;
            v7 = v10 < a1 ? (uint64_t)v9 + 12 : v7;
        } while ((int64_t)v6 > 0);
        if (v7 == (uint64_t)v3 + (uint64_t)v1 * 12 || *(uint32_u *)v7 != (uint32_t)a1) {
            return v1;
        }
        v5 = (v7 - (uint64_t)v3) / 12;
    }
    if ((int32_t)v5 < 0) {
        return v1;
    }
    if (v2) {
        v11 = v1 - 1;
        *(uint16_u *)&g_147bc4f48 = v11;
        v12 = v3 + (uint64_t)v11 * 12;
        v13 = v3 + (uint64_t)(uint16_t)v5 * 12;
        *(uint32_u *)(v13 + 8) = *(uint32_u *)(v12 + 8);
        v14 = *(uint64_u *)v12;
        *(uint64_u *)v13 = v14;
        return v14;
    }
    v15 = (uint32_t)v1 - 1;
    if (v15 > (uint16_t)v5) {
        v16 = (uint16_t)v5;
        v17 = v3 + v16 * 12;
        v18 = (uint32_t)v15 - v16;
        do {
            v17->f0x8_32 = v17->f0x14_32;
            v17->f0x0_64 = v17->f0xc_64;
            v17 = (void *)v17 + 12;
            v18 = v18 - 1;
        } while (v18 != 0);
    }
    *(uint16_u *)&g_147bc4f48 = v15;
    return (uint32_t)v15;
}
