#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140250010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140250010(struct s_140250010_0 *a1)
{
    uint32_t v1, v3, v4, v5, v12, v13, v20, v23, v26, v30, v32;
    uint64_t v2, v6, v7, v8, v9, v15, v16, v17, v22, v24, v25, v28, v33, v34;
    struct s_140250010_35 *v10;
    void *v11, *v19, *v29;
    bool v14, v21, v31;
    struct s_140250010_36 *v18;
    struct s_140250010_37 *v27;
    struct s_140250010_38 *v35;
    uint8_t local_78[72];

    if (a1->f0x440_32 != 8) {
        a1->f0x468_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    *(uint64_u *)&local_78[48] = 0x7ffffffffff;
    v1 = a1->f0x4d0_32;
    v2 = a1->f0x4e0_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)((v4 & 0xf) + ((uint64_t)(v4 >> 4) * 272 + v2)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = v1 & 0xfffffff;
    *(uint64_u *)&local_78[56] = v2;
    *(uint32_u *)&local_78[64] = v3;
    *(uint32_u *)&local_78[68] = v4;
    v7 = v4 >> 4;
    v8 = v7 * 272;
    v9 = v8 + (uint8_t)(v4 << 4);
    if (v9 != v6 * 272) {
        v10 = (struct s_140250010_35 *)(v9 + 16 + v2);
        for (;;) {
            v11 = (void *)v10->f0x8_64;
            v12 = ((uint32_t (*)(FD_ANYARGS))VCALL(v11, 6))(v11, v8, v10, v9);
            if ((*(uint32_u *)(local_78 + ((uint64_t)(v12 >> 5) << 2) + 48) >> (v12 & 0x1f)) & 1) break;
            if (v4 == v3) {
                v13 = v3;
                goto continue_b23;
            }
            v13 = v4 + 1;
            for (;;) {
                v14 = v13 == v3;
                if (v13 >= v3) {
                    if (v14) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)((v13 & 0xf) + ((uint64_t)(v13 >> 4) * 272 + v2)))) goto continue_b23;
                v13 = v13 + 1;
            }
            v13 = v3;
        continue_b23:
            *(uint32_u *)&local_78[68] = v13;
            v7 = v13 >> 4;
            v8 = a1->f0x4e0_64;
            v9 = (v13 & 0xf) << 4;
            v6 = a1->f0x4d0_32 & 0xfffffff;
            v15 = v9 + (v7 * 272 + v2);
            if (v15 == v6 * 272 + v8) goto L_b26;
            v10 = (struct s_140250010_35 *)(v15 + 16);
            v4 = v13;
        }
        v7 = v4 >> 4;
        v6 = a1->f0x4d0_32 & 0xfffffff;
        v13 = v4;
        v8 = a1->f0x4e0_64;
    } else {
        v13 = v4;
        v8 = v2;
    }
L_b26:
    v16 = (v13 & 0xf) << 4;
    v17 = v7 * 272 + v2 + v16;
    if (v17 != v6 * 272 + v8) {
        v18 = (struct s_140250010_36 *)(v17 + 16);
        do {
            v19 = (void *)v18->f0x8_64;
            if (v19 == NULL) break;
            VCALL(v19, 8)(v19, v8, v16, v18);
            if (v13 == v3) {
                v20 = v3;
            } else {
                v20 = v13 + 1;
                for (;;) {
                    v21 = v20 == v3;
                    if (v20 >= v3) {
                        if (v21) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)((v20 & 0xf) + ((uint64_t)(v20 >> 4) * 272 + v2)))) goto L_b37;
                    v20 = v20 + 1;
                }
                v20 = v3;
            }
        L_b37:
            *(uint32_u *)&local_78[68] = v20;
            v22 = v20 >> 4;
            v8 = a1->f0x4e0_64;
            v23 = v20 & 0xf;
            v24 = a1->f0x4d0_32 & 0xfffffff;
            v25 = v22 * 272 + v2 + (v23 << 4);
            if (v25 == v24 * 272 + v8) {
                v26 = v23;
                goto continue_b51;
            }
            v27 = (struct s_140250010_37 *)(v25 + 16);
            v28 = v23;
            for (;;) {
                v29 = (void *)v27->f0x8_64;
                v30 = ((uint32_t (*)(FD_ANYARGS))VCALL(v29, 6))(v29, v8, v28, v22);
                if ((*(uint32_u *)(local_78 + ((uint64_t)(v30 >> 5) << 2) + 48) >> (v30 & 0x1f)) & 1) break;
                if (v20 == v3) {
                    v20 = v3;
                    goto continue_b48;
                }
                v20 = v20 + 1;
                for (;;) {
                    v31 = v20 == v3;
                    if (v20 >= v3) {
                        if (v31) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)((v20 & 0xf) + ((uint64_t)(v20 >> 4) * 272 + v2)))) goto continue_b48;
                    v20 = v20 + 1;
                }
                v20 = v3;
            continue_b48:
                *(uint32_u *)&local_78[68] = v20;
                v22 = v20 >> 4;
                v8 = a1->f0x4e0_64;
                v32 = v20 & 0xf;
                v24 = a1->f0x4d0_32 & 0xfffffff;
                v33 = (v32 << 4) + (v22 * 272 + v2);
                if (v33 == v24 * 272 + v8) {
                    v26 = v32;
                    goto continue_b51;
                }
                v27 = (struct s_140250010_37 *)(v33 + 16);
                v28 = v32;
            }
            v22 = v20 >> 4;
            v24 = a1->f0x4d0_32 & 0xfffffff;
            v26 = v20 & 0xf;
            v20 = v20;
            v8 = a1->f0x4e0_64;
        continue_b51:
            v16 = v26 << 4;
            v34 = v16 + (v22 * 272 + v2);
            v18 = (struct s_140250010_36 *)(v34 + 16);
            v13 = v20;
        } while (v34 != v24 * 272 + v8);
    }
    v35 = (struct s_140250010_38 *)a1->f0x8_64;
    if (v35 != NULL && (v35->f0x158_8 & 2) != 0) {
        *(uint8_t *)&g_148004560 = 1;
    }
    return;
}
