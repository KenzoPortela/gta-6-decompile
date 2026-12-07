#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436849b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/peds/peds_140a03670.h"
#include "americas/src/sub_story/game/stats/stats_143684530.h"

void sub_1436849b0(struct s_1436849b0_0 *a1, uint32_t a2)
{
    void *v1, *v11;
    uint16_t v2, v7;
    bool v3;
    struct s_1436849b0_32 *v4, *v5, *v9, *v22;
    uint64_t v6, v8, v10, v18, v20;
    uint32_t v12, v13, v16;
    int32_t v14, v15, v17, v19, v21;

    v1 = (void *)sub_143684b40(a1, a2);
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1);
    v2 = a1->f0xc8_16;
    v3 = a1->f0xb8_8 == 0;
    if (v3) {
        if (v2 == 0) {
            a1->f0xb8_8 = 1;
            return;
        }
        v4 = (struct s_1436849b0_32 *)a1->f0xc0_64;
        v5 = v4;
        v6 = 0;
        while (v5->f0x0_32 != a2) {
            v6 = v6 + 1;
            if (v2 == v6) {
                v7 = v2;
                goto L_b20;
            }
            v5 = (void *)v5 + 16;
        }
    } else {
        if (v2 == 0) {
            a1->f0xb8_8 = 1;
            return;
        }
        v4 = (struct s_1436849b0_32 *)a1->f0xc0_64;
        v8 = v2;
        v9 = v4;
        do {
            v10 = v8 >> 1;
            v11 = (void *)v9 + (v10 << 4);
            v12 = *(uint32_u *)v11;
            v8 = v12 >= a2 ? v10 : ~v10 + v8;
            v9 = (struct s_1436849b0_32 *)(v12 < a2 ? (uint64_t)v11 + 16 : (uint64_t)v9);
        } while ((int64_t)v8 > 0);
        if ((uint64_t)v9 == ((uint32_t)v2 << 4) + (uint64_t)v4 || v9->f0x0_32 != a2) {
            v7 = v2;
            goto L_b20;
        }
        v6 = ((uint64_t)v9 - (uint64_t)v4) >> 4;
    }
    if ((int32_t)v6 < 0) {
        v7 = v2;
    } else if (v3) {
        v13 = (uint32_t)v2 - 1;
        a1->f0xc8_16 = v13;
        *(uint128_u *)((void *)v4 + (((uint32_t)v6 & 0xffff) << 4)) = *(uint128_u *)((void *)v4 + ((v13 & 0xffff) << 4));
        v7 = a1->f0xc8_16;
    } else {
        v14 = (uint16_t)v6;
        v15 = (uint32_t)v2 - 1;
        if (v15 <= v14) {
            v16 = v15;
        } else {
            v17 = (uint16_t)v6;
            v18 = (uint64_t)(uint32_t)(v14 << 4) + 16;
            do {
                v19 = v17 + 1;
                v20 = a1->f0xc0_64 + v18;
                *(uint128_u *)(v20 - 16) = *(uint128_u *)v20;
                v21 = (uint32_t)a1->f0xc8_16 - 1;
                v17 = v19;
                v18 = v18 + 16;
            } while (v21 > v17);
            v16 = v21;
        }
        a1->f0xc8_16 = v16;
        v7 = v16;
    }
L_b20:
    a1->f0xb8_8 = 0;
    if (v7 != 0) {
        v22 = (struct s_1436849b0_32 *)a1->f0xc0_64;
        sub_140a03670(v22, (void *)v22 + ((uint32_t)v7 << 4), v7);
    }
    a1->f0xb8_8 = 1;
    return;
}

void *sub_143684b40(struct s_143684b40_0 *a1, uint32_t a2)
{
    void *v1, *v5;
    uint64_t v2, v4;
    struct s_143684b40_32 *v3;
    uint32_t v6;

    if ((uint8_t)sub_143684730(a1, a2) == 0) {
        v1 = NULL;
    } else {
        v2 = a1->f0xc8_16;
        v3 = (struct s_143684b40_32 *)a1->f0xc0_64;
        do {
            v4 = v2 >> 1;
            v5 = (void *)v3 + (v4 << 4);
            v6 = *(uint32_u *)v5;
            v2 = v6 >= a2 ? v4 : ~v4 + v2;
            v3 = (struct s_143684b40_32 *)(v6 < a2 ? (uint64_t)v5 + 16 : (uint64_t)v3);
        } while ((int64_t)v2 > 0);
        v1 = (void *)v3->f0x8_64;
    }
    return v1;
}
