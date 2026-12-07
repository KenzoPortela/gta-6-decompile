#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14528a190.h"
#include "americas/src/sub_story/game/renderer/renderer_14003e7a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9cf50.h"
#include "americas/src/sub_story/game/system/system_144ec4dc0.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14528a190(struct s_14528a190_0 *a1, struct s_14528a1f0_1 *a2)
{
    struct s_14528a1f0_0 *v1;
    struct s_14528a1f0_0 *v2;
    struct s_14528a1f0_0 *v3;
    struct s_14528a1f0_0 *v4;

    v1 = (struct s_14528a1f0_0 *)a1->f0x30_64;
    if (v1 != NULL) {
        sub_14528a1f0(v1, a2);
    }
    v2 = (struct s_14528a1f0_0 *)a1->f0x38_64;
    if (v2 != NULL) {
        sub_14528a1f0(v2, a2);
    }
    v3 = (struct s_14528a1f0_0 *)a1->f0x40_64;
    if (v3 != NULL) {
        sub_14528a1f0(v3, a2);
    }
    v4 = (struct s_14528a1f0_0 *)a1->f0x48_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_14528a1f0(v4, a2); return;
    }
    return;
}

void sub_14528a1f0(struct s_14528a1f0_0 *a1, struct s_14528a1f0_1 *a2)
{
    void *v1;
    uint64_t v2;
    struct s_14528a240_0 *v3;

    if (a1->f0x8_16 == 0) {
        return;
    }
    v1 = (void *)a1->f0x0_64;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + (v2 << 3));
        if (v3 != NULL) {
            sub_14528a240(v3, a2->f0x10_64);
            v1 = (void *)a1->f0x0_64;
        }
        v2 = v2 + 1;
    } while (v2 < a1->f0x8_16);
    return;
}

void sub_14528a240(struct s_14528a240_0 *a1, void *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint8_t v1, v2;
    uint16_t v3, v18, v21, v29, v32, v35, v54, v63;
    uint64_t v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v16, v19, v20, v23, v26, v27, v28, v30, v33,
        v34, v37, v40, v42, v45, v46, v47, v48, v49, v50, v52, v56, v57, v58, v59, v60, v64;
    int32_t v6, v22, v36, v39;
    void *v15, *v31, *v51, *v53, *v61, *v62;
    struct s_14528a240_33 *v17;
    struct s_14528a240_37 *v24;
    uint32_t v25, v41, v44, v55;
    struct s_14528a240_35 *v38;
    uint128_t v43;
    uint8_t local_78[56];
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
    a1->f0x31_8 = a1->f0x31_8 & 0xfb;
    v1 = a1->f0x30_8 != 0;
    a1->f0x35_8 = v1;
    v2 = v1;
    v3 = a1->f0x36_16;
    if (__builtin_expect(!!(v3 != 1), 0)) {
        *(uint64_u *)&local_78[40] = (uint32_t)((uint64_t)v3 - 1);
        v4 = (uint32_t)(((uint64_t)v3 << 3) + 15) & 0xfffffff0;
        __chkstk();
        v5 = (uint64_t)local_78 - v4;
        v6 = __clobbered_r10;
        v7 = v6 << 5;
        __chkstk();
        v8 = v5 - v7;
        v9 = (uint32_t)((__clobbered_r10 << 1) + 15) & 0xfffffff0;
        __chkstk();
        v10 = v8 - v9;
        *(uint64_u *)&local_78[48] = v5;
        if (v6 == 0) {
            v11 = 0;
            v12 = v5;
        } else {
            v13 = a1->f0x8_64;
            v14 = a1->f0x20_64;
            v15 = (void *)a1->f0x18_64;
            *(uint64_u *)&local_78[24] = __clobbered_r10 + (__clobbered_r10 == 0);
            *(uint64_u *)&local_78[32] = v13;
            *(uint64_u *)&local_78[16] = v14;
            v16 = 0;
            v11 = 0;
            do {
                v17 = *(ptr_u *)(*(uint64_u *)&local_78[32] + (v16 << 3));
                if (v15 == NULL) {
                    v18 = *(uint16_u *)(*(uint64_u *)&local_78[16] + (v16 << 1));
                    if (__builtin_expect(!!(*(int8_t *)(*(uint64_u *)(a2 + ((uint64_t)v18 << 3)) + 61) >= 0), 1)) {
                        v12 = *(uint64_u *)&local_78[48];
                        v19 = (int32_t)v11;
                        *(ptr_u *)(v12 + (v19 << 3)) = v17;
                        v9 = v19 << 5;
                        v20 = v8 + v9;
                        *(uint64_u *)v20 = 0x7f7fffff7f7fffff;
                        *(uint64_u *)((void *)v20 + 8) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(v20 + 16) = 0xff7fffffff7fffff;
                        *(uint64_u *)((void *)(v20 + 16) + 8) = 0xff7fffffff7fffff;
                        v21 = v18;
                        v11 = (uint32_t)v11 + 1;
                        *(uint16_u *)(v10 + (v19 << 1)) = v21;
                        goto continue_b12;
                    }
                    v22 = (v17->f0x30_32 >> 6) & 3;
                    if (v22 == 1) {
                        v23 = 0;
                        do {
                            if (v16 == v23) goto continue_14528a657;
                            v24 = *(ptr_u *)(*(uint64_u *)&local_78[32] + (v23 << 3));
                            if (v24->f0x2e_16 == v17->f0x2e_16 && (v24->f0x30_32 & 0xc0) == 128) {
                                v25 = *(uint64_u *)&local_78[40];
                                *(ptr_u *)(*(uint64_u *)&local_78[48] + ((int64_t)v25 << 3)) = v24;
                                *(uint16_u *)(v10 + ((int64_t)v25 << 1)) = v18;
                                *(uint64_u *)&local_78[40] = (uint32_t)(v25 - 1);
                                v26 = v8 + ((int64_t)v25 << 5);
                                *(uint64_u *)v26 = 0x7f7fffff7f7fffff;
                                *(uint64_u *)((void *)v26 + 8) = 0x7f7fffff7f7fffff;
                                *(uint64_u *)(v26 + 16) = 0xff7fffffff7fffff;
                                *(uint64_u *)((void *)(v26 + 16) + 8) = 0xff7fffffff7fffff;
                                break;
                            }
                        continue_14528a657:
                            v23 = v23 + 1;
                        } while (*(uint64_u *)&local_78[24] != v23);
                    } else if (v22 == 2) {
                        v12 = *(uint64_u *)&local_78[48];
                        v9 = v22;
                        goto continue_b12;
                    }
                    v27 = *(int32_u *)&local_78[40];
                    v12 = *(uint64_u *)&local_78[48];
                    *(ptr_u *)(v12 + (v27 << 3)) = v17;
                    v28 = v8 + (v27 << 5);
                    *(uint64_u *)v28 = 0x7f7fffff7f7fffff;
                    *(uint64_u *)((void *)v28 + 8) = 0x7f7fffff7f7fffff;
                    *(uint64_u *)(v28 + 16) = 0xff7fffffff7fffff;
                    *(uint64_u *)((void *)(v28 + 16) + 8) = 0xff7fffffff7fffff;
                    v29 = v18;
                    v9 = (uint32_t)(v27 - 1);
                    *(uint64_u *)&local_78[40] = v9;
                } else {
                    v30 = (v16 << 5) + (uint64_t)v15;
                    v31 = (void *)(v30 + 32);
                    v32 = *(uint16_u *)(*(uint64_u *)&local_78[16] + (v16 << 1));
                    if (__builtin_expect(!!(*(int8_t *)(*(uint64_u *)(a2 + ((uint64_t)v32 << 3)) + 61) >= 0), 1)) {
                        v12 = *(uint64_u *)&local_78[48];
                        v33 = (int32_t)v11;
                        *(ptr_u *)(v12 + (v33 << 3)) = v17;
                        v9 = v33 << 5;
                        v34 = v8 + v9;
                        *(uint128_t *)v34 = *(uint128_t *)v31;
                        *(uint128_t *)(v34 + 16) = *(uint128_t *)(v30 + 48);
                        v35 = v32;
                        v11 = (uint32_t)v11 + 1;
                        *(uint16_u *)(v10 + (v33 << 1)) = v35;
                        goto continue_b12;
                    }
                    v36 = (v17->f0x30_32 >> 6) & 3;
                    if (v36 == 2) {
                        v12 = *(uint64_u *)&local_78[48];
                        v9 = v36;
                        goto continue_b12;
                    }
                    *(ptr_u *)local_78 = a2;
                    if (v36 == 1) {
                        v37 = 0;
                        do {
                            if (v16 == v37) goto continue_14528a3c6;
                            v38 = *(ptr_u *)(*(uint64_u *)&local_78[32] + (v37 << 3));
                            if (v38->f0x2e_16 != v17->f0x2e_16) goto continue_14528a3c6;
                            *(ptr_u *)&local_78[8] = v38;
                            v39 = v38->f0x30_32;
                            v40 = *(uint64_u *)&local_78[8];
                            if ((v39 & 0xc0) == 128) {
                                v41 = *(uint32_u *)&local_78[40];
                                v12 = *(uint64_u *)&local_78[48];
                                *(uint64_u *)(v12 + ((int64_t)v41 << 3)) = v40;
                                v42 = v8 + ((int64_t)v41 << 5);
                                *(uint128_t *)v42 = *(uint128_t *)v31;
                                v43 = *(uint128_t *)(v30 + 48);
                                *(uint16_u *)(v10 + ((int64_t)v41 << 1)) = v32;
                                *(uint128_t *)(v42 + 16) = v43;
                                v44 = v41 - 1;
                                goto L_b33;
                            }
                        continue_14528a3c6:
                            v37 = v37 + 1;
                        } while (*(uint64_u *)&local_78[24] != v37);
                        v44 = *(uint64_u *)&local_78[40];
                        v12 = *(uint64_u *)&local_78[48];
                    } else {
                        v44 = *(uint64_u *)&local_78[40];
                        v12 = *(uint64_u *)&local_78[48];
                    }
                L_b33:
                    v27 = v44;
                    a2 = *(ptr_u *)local_78;
                    *(ptr_u *)(v12 + (v27 << 3)) = v17;
                    v45 = v8 + (v27 << 5);
                    *(uint128_t *)v45 = *(uint128_t *)v31;
                    *(uint128_t *)(v45 + 16) = *(uint128_t *)(v30 + 48);
                    v29 = v32;
                    v9 = (uint32_t)(v27 - 1);
                    *(uint64_u *)&local_78[40] = v9;
                }
                *(uint16_u *)(v10 + (v27 << 1)) = v29;
            continue_b12:
                v16 = v16 + 1;
            } while (v16 != __clobbered_r10);
            if (__builtin_expect(!!((int32_t)v11 >= 1), 0)) {
                v46 = v8 + 16;
                v47 = (uint64_t)(uint32_t)v11 << 1;
                v48 = 0;
                v49 = 0;
                do {
                    v50 = v48 << 2;
                    *(uint64_u *)(a1->f0x8_64 + v50) = *(uint64_u *)(v12 + v50);
                    v51 = (void *)a1->f0x18_64;
                    if (v51 != NULL) {
                        v52 = v46 + v49;
                        v53 = v51 + v49;
                        *(uint128_t *)(v53 + 32) = *(uint128_t *)(v52 - 16);
                        *(uint128_t *)(v53 + 48) = *(uint128_t *)v52;
                    }
                    v54 = *(uint16_u *)(v10 + v48);
                    *(uint16_u *)(a1->f0x20_64 + v48) = v54;
                    v48 = v48 + 2;
                    v49 = v49 + 32;
                } while (v47 != v48);
                v9 = v54;
            }
        }
        v55 = ~(uint32_t)*(uint64_u *)&local_78[40] + v6;
        if (v55 > 0) {
            v56 = (uint32_t)v11 + 1;
            v57 = (int64_t)(int32_t)v11 << 1;
            v58 = __clobbered_r10 - 1;
            v59 = 0;
            v60 = v5 - 16;
            for (;;) {
                *(uint64_u *)(a1->f0x8_64 + ((uint64_t)(uint32_t)(v11 + v59) << 3)) = *(uint64_u *)(v12 + (v58 << 3));
                v61 = (void *)a1->f0x18_64;
                if (v61 != NULL) {
                    v62 = v61 + ((int64_t)(int32_t)(v56 + v59) << 5);
                    *(uint128_t *)v62 = *(uint128_t *)(v60 - 16);
                    *(uint128_t *)(v62 + 16) = *(uint128_t *)v60;
                }
                v63 = *(uint16_u *)(v10 + (v58 << 1));
                v12 = *(uint64_u *)&local_78[48];
                v58 = v58 - 1;
                v60 = v60 - 32;
                *(uint16_u *)(a1->f0x20_64 + v57 + (v59 << 1)) = v63;
                v59 = v59 + 1;
                if (__builtin_expect(!!((uint32_t)v55 == v59), 1)) {
                    v9 = v63;
                    break;
                }
            }
        }
        v2 = a1->f0x35_8;
        v64 = (uint32_t)v55;
    } else {
        v64 = (*(uint32_u *)(*(uint64_u *)(a2 + ((uint64_t)*(uint16_u *)a1->f0x20_64 << 3)) + 60) >> 15) & 1;
    }
    if (a1->f0x14_16 == 0 && (v2 & 1) == 0) {
        a1->f0x30_8 = (uint8_t)(v64 >> 7);
    }
    a1->f0x35_8 = (uint8_t)(v64 << 1) | v2;
    a1->f0x16_16 = v64;
    a1->f0x31_8 = a1->f0x31_8 | 4;
    return;
}
