#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ecfff0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_1401377e0.h"

int32_t sub_140ecfff0(struct s_140ecfff0_0 *a1, uint32_t a2, struct s_140ecfff0_2 *a3, void *a4)
{
    uint32_t v1, v4, v11, v13, v15, v17, v19, v21;
    uint64_t v2, v6, v7, v8, v9, v10, v14, v18;
    struct s_140ecfff0_32 *v3;
    void *v5;
    struct s_140ecfff0_34 *v12;
    struct s_140ecfff0_35 *v16;
    struct s_140ecfff0_36 *v20;
    struct s_140ecfff0_33 *v22;
    uint8_t local_48[12];

    if (a1->f0xc_32 != 0) {
        if (a1->f0x14_8 != 8 && a1->f0x15_8 != 8) {
            return 0;
        }
    }
    v1 = a1->f0x8_32;
    if (v1 <= a2) {
        return 0;
    }
    v2 = a1->f0x18_64;
    if (v2 == 0) {
        v3 = (struct s_140ecfff0_32 *)sub_1401377e0(&g_1484db7d8, 56);
        v4 = v1 >> 1;
        *(uint128_u *)v3 = 0;
        v3->f0xe_64 = 0;
        a1->f0x18_64 = (uint64_t)v3;
        v3->f0x0_64 = a1->f0x0_64;
        v3->f0x8_32 = v4;
        *(v256_u *)((void *)v3 + 24) = v256(0, 0, 0, 0);
        v3->f0xc_64 = 0;
        v3->f0x14_16 = 0;
        if (v4 == a2) {
            v5 = (void *)a1 + 24;
            v6 = v4;
            goto L_b15;
        }
        v2 = a1->f0x18_64;
        v7 = v4;
    } else {
        v7 = v1;
    }
    v8 = a2;
    *(uint32_u *)&local_48[8] = a3->f0x8_32;
    *(uint64_u *)local_48 = a3->f0x0_64;
    v9 = sub_140ecfff0(v2, v8, local_48, a4);
    v6 = (v7 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v9 != 0) {
        return v6;
    }
    v10 = a1->f0x20_64;
    if (v10 == 0) {
        v11 = a1->f0x8_32;
        v12 = (struct s_140ecfff0_34 *)sub_1401377e0(&g_1484db7d8, 56);
        v13 = v11 >> 1;
        *(uint128_u *)v12 = 0;
        v12->f0xe_64 = 0;
        a1->f0x20_64 = (uint64_t)v12;
        v12->f0x0_64 = ((uint64_t)a1->f0x4_32 << 32) | (a1->f0x0_32 + v13);
        v12->f0x8_32 = v13;
        *(v256_u *)((void *)v12 + 24) = v256(0, 0, 0, 0);
        v12->f0xc_64 = 0;
        v12->f0x14_16 = 0;
        if (v13 == a2) {
            v5 = (void *)a1 + 32;
            goto L_b15;
        }
        v10 = a1->f0x20_64;
    }
    *(uint32_u *)&local_48[8] = a3->f0x8_32;
    *(uint64_u *)local_48 = a3->f0x0_64;
    if ((uint8_t)sub_140ecfff0(v10, v8, local_48, a4)   != 0) {
        return v6;
    }
    v14 = a1->f0x28_64;
    if (v14 == 0) {
        v15 = a1->f0x8_32;
        v16 = (struct s_140ecfff0_35 *)sub_1401377e0(&g_1484db7d8, 56);
        v17 = v15 >> 1;
        *(uint128_u *)v16 = 0;
        v16->f0xe_64 = 0;
        a1->f0x28_64 = (uint64_t)v16;
        v16->f0x0_64 = ((uint64_t)(a1->f0x4_32 + v17) << 32) | a1->f0x0_32;
        v16->f0x8_32 = v17;
        *(v256_u *)((void *)v16 + 24) = v256(0, 0, 0, 0);
        v16->f0xc_64 = 0;
        v16->f0x14_16 = 0;
        if (v17 == a2) {
            v5 = (void *)a1 + 40;
            goto L_b15;
        }
        v14 = a1->f0x28_64;
    }
    *(uint32_u *)&local_48[8] = a3->f0x8_32;
    *(uint64_u *)local_48 = a3->f0x0_64;
    if ((uint8_t)sub_140ecfff0(v14, v8, local_48, a4)   != 0) {
        return v6;
    }
    v18 = a1->f0x30_64;
    if (v18 == 0) {
        v19 = a1->f0x8_32;
        v20 = (struct s_140ecfff0_36 *)sub_1401377e0(&g_1484db7d8, 56);
        v21 = v19 >> 1;
        *(uint128_u *)v20 = 0;
        v20->f0xe_64 = 0;
        a1->f0x30_64 = (uint64_t)v20;
        v20->f0x0_64 = ((uint64_t)(a1->f0x4_32 + v21) << 32) | (a1->f0x0_32 + v21);
        v20->f0x8_32 = v21;
        *(v256_u *)((void *)v20 + 24) = v256(0, 0, 0, 0);
        v20->f0xc_64 = 0;
        v20->f0x14_16 = 0;
        if (v21 == a2) {
            v5 = (void *)a1 + 48;
            v6 = v21;
            goto L_b15;
        }
        v18 = a1->f0x30_64;
    }
    *(uint32_u *)&local_48[8] = a3->f0x8_32;
    *(uint64_u *)local_48 = a3->f0x0_64;
    v6 = (uint32_t)sub_140ecfff0(v18, v8, local_48, a4);
    return v6;
L_b15:
    *(uint64_u *)a4 = *(uint64_u *)*(uint64_u *)v5;
    v22 = *(ptr_u *)v5;
    v22->f0x14_32 = a3->f0x8_32;
    v22->f0xc_64 = a3->f0x0_64;
    return (v6 & 0xffffffffffffff00) | 1;
}
