#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402503c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1402503c0(struct s_1402503c0_0 *a1)
{
    struct s_1402503c0_33 *v1;
    uint32_t v2, v4, v5, v6, v11, v14, v21, v23, v26, v29, v31, v33;
    uint64_t v3, v7, v8, v9, v10, v16, v17, v18, v22, v24, v25, v28, v34, v35;
    struct s_1402503c0_35 *v12;
    void *v13, *v20, *v30;
    bool v15, v32;
    struct s_1402503c0_36 *v19;
    struct s_1402503c0_37 *v27;
    uint8_t local_78[72];

    v1 = (struct s_1402503c0_33 *)a1->f0x8_64;
    if (v1 != NULL) {
        if (__builtin_expect(!!((v1->f0x158_8 & 2) != 0), 0)) {
            *(uint8_t *)&g_148004560 = 0;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    *(uint64_u *)&local_78[48] = 0x7ffffffffff;
    v2 = a1->f0x4d0_32;
    v4 = v2 << 4;
    v3 = a1->f0x4e0_64;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)((v5 & 0xf) + ((uint64_t)(v5 >> 4) * 272 + v3)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = v2 & 0xfffffff;
    *(uint64_u *)&local_78[56] = v3;
    *(uint32_u *)&local_78[64] = v4;
    *(uint32_u *)&local_78[68] = v5;
    v8 = v5 >> 4;
    v9 = v8 * 272;
    v10 = v9 + (uint8_t)(v5 << 4);
    if (__builtin_expect(!!(v10 == v7 * 272), 1)) {
        v11 = v5;
        v9 = v3;
    } else {
        v12 = (struct s_1402503c0_35 *)(v10 + 16 + v3);
        for (;;) {
            v13 = (void *)v12->f0x8_64;
            v14 = ((uint32_t (*)(FD_ANYARGS))VCALL(v13, 6))(v13, v9, v12, v10);
            if ((*(uint32_u *)(local_78 + ((uint64_t)(v14 >> 5) << 2) + 48) >> (v14 & 0x1f)) & 1) break;
            if (__builtin_expect(!!(v5 == v4), 1)) {
                v11 = v4;
                goto continue_b45;
            }
            v11 = v5 + 1;
            for (;;) {
                v15 = v11 == v4;
                if (v11 >= v4) {
                    if (v15) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)((v11 & 0xf) + ((uint64_t)(v11 >> 4) * 272 + v3)))) goto continue_b45;
                v11 = v11 + 1;
            }
            v11 = v4;
        continue_b45:
            *(uint32_u *)&local_78[68] = v11;
            v8 = v11 >> 4;
            v9 = a1->f0x4e0_64;
            v10 = (v11 & 0xf) << 4;
            v16 = v10 + (v8 * 272 + v3);
            v7 = a1->f0x4d0_32 & 0xfffffff;
            if (v16 == v7 * 272 + v9) goto L_b10;
            v12 = (struct s_1402503c0_35 *)(v16 + 16);
            v5 = v11;
        }
        v8 = v5 >> 4;
        v7 = a1->f0x4d0_32 & 0xfffffff;
        v11 = v5;
        v9 = a1->f0x4e0_64;
    }
L_b10:
    v17 = (v11 & 0xf) << 4;
    v18 = v8 * 272 + v3 + v17;
    if (v18 == v7 * 272 + v9) {
        return;
    }
    v19 = (struct s_1402503c0_36 *)(v18 + 16);
    do {
        v20 = (void *)v19->f0x8_64;
        if (v20 == NULL) {
            return;
        }
        VCALL(v20, 9)(v20, v9, v17, v19);
        if (v11 == v4) {
            v21 = v4;
        } else {
            v21 = v11 + 1;
            for (;;) {
                if (v21 >= v4) {
                    if (__builtin_expect(!!(v21 == v4), 1)) {
                        v21 = v4;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)((v21 & 0xf) + ((uint64_t)(v21 >> 4) * 272 + v3)))) break;
                v21 = v21 + 1;
            }
        }
        *(uint32_u *)&local_78[68] = v21;
        v22 = v21 >> 4;
        v9 = a1->f0x4e0_64;
        v23 = v21 & 0xf;
        v24 = a1->f0x4d0_32 & 0xfffffff;
        v25 = v22 * 272 + v3 + (v23 << 4);
        if (v25 == v24 * 272 + v9) {
            v26 = v23;
            goto continue_b22;
        }
        v27 = (struct s_1402503c0_37 *)(v25 + 16);
        v28 = v23;
        v29 = v21;
        for (;;) {
            v30 = (void *)v27->f0x8_64;
            v31 = ((uint32_t (*)(FD_ANYARGS))VCALL(v30, 6))(v30, v9, v28, v22);
            if ((*(uint32_u *)(local_78 + ((uint64_t)(v31 >> 5) << 2) + 48) >> (v31 & 0x1f)) & 1) break;
            if (__builtin_expect(!!(v29 == v4), 1)) {
                v21 = v4;
                goto continue_b28;
            }
            v21 = v29 + 1;
            for (;;) {
                v32 = v21 == v4;
                if (__builtin_expect(!!(v21 >= v4), 0)) {
                    if (v32) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)((v21 & 0xf) + ((uint64_t)(v21 >> 4) * 272 + v3)))) goto continue_b28;
                v21 = v21 + 1;
            }
            v21 = v4;
        continue_b28:
            *(uint32_u *)&local_78[68] = v21;
            v22 = v21 >> 4;
            v9 = a1->f0x4e0_64;
            v33 = v21 & 0xf;
            v24 = a1->f0x4d0_32 & 0xfffffff;
            v34 = (v33 << 4) + (v22 * 272 + v3);
            if (v34 == v24 * 272 + v9) {
                v26 = v33;
                goto continue_b22;
            }
            v27 = (struct s_1402503c0_37 *)(v34 + 16);
            v28 = v33;
            v29 = v21;
        }
        v22 = v29 >> 4;
        v24 = a1->f0x4d0_32 & 0xfffffff;
        v26 = v29 & 0xf;
        v21 = v29;
        v9 = a1->f0x4e0_64;
    continue_b22:
        v17 = v26 << 4;
        v35 = v17 + (v22 * 272 + v3);
        v19 = (struct s_1402503c0_36 *)(v35 + 16);
        v11 = v21;
    } while (v35 != v24 * 272 + v9);
    return;
}
