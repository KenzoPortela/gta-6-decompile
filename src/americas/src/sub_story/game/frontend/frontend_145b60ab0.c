#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b60ab0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e160.h"
#include "americas/src/sub_story/game/animation/RSPXPVZZZ.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b40.h"
#include "americas/src/sub_story/game/control/control_14044ed60.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14407c850.h"
#include "americas/src/sub_story/game/peds/peds_145059ca0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145b60ab0(struct s_145b60ab0_0 *a1, struct s_145b60ab0_1 *a2)
{
    uint32_t v1, v3, v4, v6, v7, v11, v14;
    int32_t v2, v8, v9;
    uint8_t v5, v13;
    void *v10, *v12;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        a2->f0x48_32 = 0;
    } else {
        v2 = 0;
        v3 = 0;
        v4 = 0;
        do {
            v5 = *(uint8_t *)((void *)a1 + *(uint32_u *)((void *)a1 + ((int64_t)v2 << 3) + 16));
            if (v5 != 0) {
                if (v5 == 1) {
                    v4 = v4 + 1;
                }
            } else {
                v3 = v3 + 1;
            }
            v6 = v2 + 1;
            v2 = v6;
        } while (v1 != (uint32_t)v2);
        a2->f0x48_16 = v3;
        if ((uint16_t)v3 != 0) {
            sub_140788840((void *)a2 + 40, (uint16_t)v3);
        }
        a2->f0x4a_16 = v4;
        if (__builtin_expect(!!((uint16_t)v4 != 0), 0)) {
            sub_140788730((void *)a2 + 48, (uint16_t)v4);
        }
    }
    if (a1->f0x8_32 == 0) {
        return;
    }
    v7 = 0;
    v8 = 0;
    v9 = 0;
    do {
        v10 = (void *)a1 + ((int64_t)(int32_t)v7 << 3);
        v11 = *(uint32_u *)(v10 + 12);
        v12 = (void *)a1 + *(uint32_u *)(v10 + 16);
        v13 = *(uint8_t *)v12;
        if (v13 != 0) {
            if (v13 == 1) {
                sub_14407f250(v12, v11, (int64_t)v9 * 24 + a2->f0x30_64);
                v9 = v9 + 1;
            }
        } else {
            sub_145b60ba0(v12, v11, ((int64_t)v8 << 5) + a2->f0x28_64);
            v8 = v8 + 1;
        }
        v14 = v7 + 1;
        v7 = v14;
    } while (v7 < a1->f0x8_32);
    return;
}

void sub_145b60ba0(struct s_145b60ba0_0 *a1, uint32_t a2, struct s_145b60ba0_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint16_t v1, v3, v11;
    uint64_t v2, v5, v8, v9, v12, v13, v16, v19, v21, v22, v23, v25, v28, v29, v30;
    void *v4, *v14, *v15, *v18, *v20, *v27, *v33, *v34, *v35;
    struct s_145b60ba0_32 *v6;
    int32_t v7, v10, v32;
    uint8_t v17, v26, v31;
    int32_t v24;
    uint8_t local_58[24];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    a3->f0x0_32 = a2;
    a3->f0x4_32 = 0;
    a3->f0x8_8 = a1->f0x1_8;
    a3->f0x18_32 = a1->f0x4_32;
    a3->f0x1c_16 = a1->f0x8_16;
    v1 = a1->f0x2_16;
    a3->f0x1e_16 = v1;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = 1;
    } else {
        sub_1407885c0((void *)a3 + 16, v1);
        v3 = a3->f0x1e_16;
        *(ptr_u *)&local_58[16] = (void *)a3 + 16;
        if (v3 == 0) {
            v2 = 8;
        } else {
            v4 = (void *)a3->f0x10_64;
            *(ptr_u *)&local_58[8] = a1;
            v5 = 0;
            v2 = 1;
            v6 = (void *)a1 + 12;
            v7 = 0xffffffff;
            v8 = 0;
            do {
                sub_145b60e90(v6, *(uint64_u *)&local_58[8], v4 + v5);
                v4 = *(ptr_u *)*(uint64_u *)&local_58[16];
                v9 = sub_140294b40(*(uint8_t *)(v4 + v5 + 8));
                v2 = v2 > v9 ? v2 : v9;
                if (v6->f0x0_32 >= 4096) {
                    v10 = v6->f0x6_16 | ((uint32_t)v6->f0x5_8 >> 6 << 16);
                    v7 = v7 >= v10 ? v10 : v7;
                }
                v8 = v8 + 1;
                v5 = v5 + 16;
                v6 = (void *)v6 + 12;
            } while (v8 < a3->f0x1e_16);
            if (v7 > 7) {
                v2 = v2 < 9 ? 8 : v2;
            }
            a1 = *(ptr_u *)&local_58[8];
        }
        v11 = a1->f0x2_16;
        v12 = (uint32_t)((uint64_t)v11 + 15) & 0xfffffff0;
        __chkstk();
        v13 = (uint64_t)local_58 - v12;
        if (v11 != 0) {
            memset(v13, 0, v11);
            v14 = (void *)a1 + 12;
            v15 = (void *)a1 + 22;
            v16 = 0;
            v17 = 0;
            do {
                v18 = v15 + v16 * 12;
                for (;;) {
                    if (*(uint8_t *)(v18 - 6) != 15) goto continue_b12;
                    v19 = (uint64_t)*(uint16_u *)v18 & 0xfff;
                    if (v19 == 4095) goto continue_b12;
                    v20 = v14 + v19 * 12;
                    if (*(uint32_u *)v20 - 256 <= 3071 && *(uint8_t *)(v20 + 4) == 14) break;
                continue_b12:
                    v16 = v16 + 1;
                    if (v11 == v16) {
                        if ((v17 & 1) != 0) goto break_b21;
                        goto L_b15;
                    }
                    v18 = v18 + 12;
                }
                v16 = v16 + 1;
                *(uint8_t *)(v13 + v19) = 1;
                v17 = 1;
            } while (v16 != v11);
        break_b21:
            v21 = (uint32_t)(((uint64_t)v11 << 1) + 15) & 0xfffffff0;
            __chkstk();
            v22 = v13 - v21;
            v23 = 0;
            v24 = 0;
            v25 = 0;
            do {
                v26 = *(uint8_t *)(v13 + v23);
                *(uint16_u *)(v22 + (v23 << 1)) = v24;
                if (v26 == 0) {
                    v27 = *(ptr_u *)*(uint64_u *)&local_58[16];
                    *(uint128_u *)(v27 + ((int64_t)v24 << 4)) = *(uint128_u *)(v27 + v25);
                    v24 = v24 + 1;
                }
                v23 = v23 + 1;
                v25 = v25 + 16;
            } while (v11 != v23);
            a3->f0x1e_16 = v24;
            if ((uint16_t)v24 != 0) {
                v28 = 14;
                v29 = 0;
                do {
                    v30 = *(uint64_u *)*(uint64_u *)&local_58[16] + v28;
                    v31 = *(uint8_t *)(v30 - 6);
                    v32 = (uint32_t)v31 >> 4;
                    if (v32 == 7) {
                        v33 = (void *)(v30 - 2);
                        *(uint16_u *)v33 = *(uint16_u *)(v22 + ((uint64_t)*(uint16_u *)v33 << 1));
                        *(uint16_u *)v30 = *(uint16_u *)(v22 + ((uint64_t)*(uint16_u *)v30 << 1));
                    } else {
                        if (v32 != 5) goto continue_b32;
                        v34 = (void *)(v30 - 4);
                        *(uint16_u *)v34 = *(uint16_u *)(v22 + ((uint64_t)*(uint16_u *)v34 << 1));
                        if (__builtin_expect(!!((uint8_t)(v31 - 89) <= 1), 0)) {
                            v35 = (void *)(v30 - 2);
                            *(uint16_u *)v35 = *(uint16_u *)(v22 + ((uint64_t)*(uint16_u *)v35 << 1));
                        }
                    }
                continue_b32:
                    v29 = v29 + 1;
                    v28 = v28 + 16;
                } while (v29 < a3->f0x1e_16);
            }
        }
    }
L_b15:
    a3->f0x9_8 = (uint8_t)sub_14044ede0(v2);
    return;
}

void sub_145b60e90(struct s_145b60e90_0 *a1, struct s_145b60e90_1 *a2, struct s_145b60e90_2 *a3)
{
    uint8_t v1, v2, v10;
    uint32_t v3, v4;
    uint16_t v5, v6, v9;
    void *v7;
    uint64_t v8, v11;
    uint8_t local_21;

    a3->f0x0_32 = a1->f0x0_32;
    v1 = a1->f0x5_8;
    a3->f0x4_32 = a1->f0x6_16 | ((uint32_t)v1 >> 6 << 16);
    sub_1402948a0(&local_21, a1->f0x4_8, v1 & 0x3f);
    v2 = local_21;
    a3->f0x8_8 = v2;
    v3 = (uint32_t)v2 >> 4;
    if (v3 > 8) {
        return;
    }
    switch ((uint64_t)v3) {
    case 0:
        if (v2 == 5) {
            v4 = a1->f0x8_32;
            a3->f0xc_32 = v4;
        }
        break;
    case 1: case 2: case 3:
        break;
    case 4: case 8:
        a3->f0xc_32 = a1->f0x8_16;
        a3->f0x9_8 = a1->f0xa_8;
        break;
    case 5:
        a3->f0x9_8 = (uint8_t)((uint32_t)a1->f0xa_16 >> 12);
        a3->f0xa_16 = a1->f0xa_16 & 0xfff;
        v5 = a1->f0x8_16;
        if (!((uint8_t)(v2 - 89) < 2)) {
            v4 = v5;
            a3->f0xc_32 = v4;
        } else {
            v6 = a2->f0x2_16;
            if (v6 == 0) {
                return;
            }
            v7 = (void *)a2 + 18;
            v8 = 0;
            v9 = v6;
            do {
                if (*(uint32_u *)(v7 - 6) <= 4095) goto continue_b15;
                v10 = *(uint8_t *)(v7 - 2);
                if (v10 <= 32 && ((uint64_t)0x100000054 >> ((uint64_t)v10 & 0x3f)) & 1 && (*(uint16_u *)v7 | ((uint32_t)*(uint8_t *)(v7 - 1) >> 6 << 16)) == v5) {
                    a3->f0xc_16 = v8;
                    v9 = a2->f0x2_16;
                }
            continue_b15:
                v8 = v8 + 1;
                v7 = v7 + 12;
            } while (v8 < v9);
        }
        break;
    case 6:
        if ((uint8_t)(v2 - 99) > 5) {
            v4 = a1->f0x8_32;
            a3->f0xc_32 = v4;
            return;
        }
        a3->f0xa_16 = a1->f0x8_16;
        v11 = (uint64_t)a1->f0xa_16 & 0xfff;
        if (v11 != 4095) {
            v4 = *(uint32_u *)((void *)a2 + v11 * 12 + 20);
            a3->f0xc_32 = v4;
            return;
        }
        a3->f0xc_32 = 0;
        break;
    case 7:
        a3->f0xc_16 = a1->f0x8_16;
        a3->f0xe_16 = a1->f0xa_16;
        break;
    default:
        __unreachable();
    }
    return;
}
