#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455bcd60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_144fc3390.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1455bcd60(struct s_1455bcd60_0 *a1)
{
    int8_t v1, v18;
    struct s_1455bcd60_35 *v2;
    struct s_1455bcd60_36 *v3;
    uint64_t v4, v7, v9, v16, v19, v20, v23;
    struct s_1455bcd60_37 *v5, *v6;
    void *v8, *v10, *v11, *v12, *v13, *v14, *v15, *v17;
    int16_t v21, v22;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a1->f0x26_8;
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if (v2->f0x1237d_8 != v1) {
        v2->f0x1237d_8 = v1;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123fd_8 != v1) << 18) | (v2->f0x12520_64 & 0xfffffffffffbffff);
    }
    v3 = (struct s_1455bcd60_36 *)a1->f0x18_64;
    if (v2->f0x12330_64 != (uint64_t)v3) {
        v2->f0x12330_64 = (uint64_t)v3;
        if (v2->f0x123b0_64 != (uint64_t)v3) {
            v4 = v2->f0x12520_64;
            if (v3 == NULL) {
                v2->f0x12520_64 = v4 | 0x480b90000;
                goto L_1455bcde8;
            }
            v2->f0x12520_64 = v4 | 0x800000000;
            goto L_1455bce87;
        }
        v2->f0x12520_64 = v2->f0x12520_64 & 0xfffffff37f46ffff;
    }
    if (v3 != NULL) {
    L_1455bce87:
        v5 = (struct s_1455bcd60_37 *)v3->f0x8_64;
        v6 = (struct s_1455bcd60_37 *)v2->f0x12328_64;
        if (v6 != v5) {
            if (__builtin_expect(!!(v6 == NULL), 0)) {
                v7 = 0x700001f0ff;
            } else {
                v8 = (void *)v6->f0x30_64;
                if (v8 == NULL) {
                    v9 = 4113;
                } else {
                    v10 = (void *)v5->f0x30_64;
                    if (v10 == NULL) {
                        v9 = 4113;
                    } else if (*(uint64_u *)v8 != *(uint64_u *)v10) {
                        v9 = 4113;
                    } else if (v5->f0x50_8 != v6->f0x50_8) {
                        v9 = 4113;
                    } else {
                        v9 = 0;
                    }
                }
                v11 = (void *)v6->f0x38_64;
                if (v11 == NULL) {
                    v9 = v9 | 0x2022;
                } else {
                    v12 = (void *)v5->f0x38_64;
                    if (v12 == NULL) {
                        v9 = v9 | 0x2022;
                    } else if (*(uint64_u *)v11 != *(uint64_u *)v12) {
                        v9 = v9 | 0x2022;
                    } else if (v5->f0x51_8 != v6->f0x51_8) {
                        v9 = v9 | 0x2022;
                    }
                }
                v13 = (void *)v6->f0x40_64;
                if (v13 == NULL) {
                    v9 = v9 | 0x4044;
                } else {
                    v14 = (void *)v5->f0x40_64;
                    if (v14 == NULL) {
                        v9 = v9 | 0x4044;
                    } else if (*(uint64_u *)v13 != *(uint64_u *)v14) {
                        v9 = v9 | 0x4044;
                    } else if (v5->f0x52_8 != v6->f0x52_8) {
                        v9 = v9 | 0x4044;
                    }
                }
                v15 = (void *)v6->f0x48_64;
                if (v15 == NULL) {
                    v16 = v9 | 0x8088;
                    v7 = v16 | 0x10000;
                } else {
                    v17 = (void *)v5->f0x48_64;
                    if (v17 == NULL) {
                        v9 = v9 | 0x8088;
                    } else if (*(uint64_u *)v15 != *(uint64_u *)v17) {
                        v9 = v9 | 0x8088;
                    } else if (v5->f0x53_8 != v6->f0x53_8) {
                        v9 = v9 | 0x8088;
                    }
                    v7 = v9 | 0x10000;
                }
            }
            v2->f0x12328_64 = (uint64_t)v5;
            v2->f0x12520_64 = v2->f0x12520_64 | v7;
        }
    }
L_1455bcde8:
    v18 = a1->f0x20_8;
    if (v2->f0x1236c_8 != v18) {
        v2->f0x1236c_8 = v18;
        v19 = v2->f0x12520_64;
        if (__builtin_expect(!!(v2->f0x123ec_8 == v18), 0)) {
            v20 = v19 & 0xfffffffffff7ffff;
        } else {
            v20 = v19 | 0x80000;
        }
        v2->f0x12520_64 = v20;
    }
    v21 = a1->f0x22_16;
    if (v2->f0x1236e_16 != v21) {
        v2->f0x1236e_16 = v21;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123ee_16 != v21) << 20) | (v2->f0x12520_64 & 0xffffffffffefffff);
    }
    v22 = a1->f0x24_16;
    if (v2->f0x12378_16 != v22) {
        v2->f0x12378_16 = v22;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
    }
    v23 = a1->f0x28_64;
    if (v2->f0x12360_64 != v23) {
        v2->f0x12360_64 = v23;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
    }
    return;
}
