#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1454813e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1403303f0.h"
#include "americas/src/sub_story/game/scene/scene_140950df0.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1454813e0(struct s_1454813e0_0 *a1, struct s_1454813e0_1 *a2)
{
    struct s_1454813e0_33 *v1;
    uint32_t v2, v3, v8, v14, v15, v16, v19, v20, v21, v26, v27, v29, v33, v34, v35;
    void *v4, *v5, *v11, *v18, *v23, *v30;
    uint64_t v6, v7, v12, v13, v17, v24, v25, v31, v32;
    struct s_1454813e0_34 *v9;
    uint32_t v10, v22;
    struct s_1454813e0_36 *v28;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = *(ptr_u *)&g_14a922f28;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = a2->f0x0_32;
        if (v2 != 0) {
            if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
                v3 = v1->f0x14_32;
                if (v3 == 0) goto L_b8;
                v4 = (void *)v1->f0x18_64;
                v5 = *(ptr_u *)&g_14ab83ec0;
                v6 = (uint64_t)v3 << 2;
                v7 = 0;
                for (;;) {
                    v8 = *(uint32_u *)(v4 + v7);
                    v9 = v5 + v8;
                    if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == v2) break;
                    v7 = v7 + 4;
                    if (v6 == v7) goto L_b8;
                }
            } else {
                v10 = v1->f0x14_32 - 1;
                if (v10 < 0) goto L_b8;
                v11 = (void *)v1->f0x18_64;
                v5 = *(ptr_u *)&g_14ab83ec0;
                v12 = 0;
                v13 = (uint32_t)v10;
                for (;;) {
                    v14 = (uint32_t)(v12 + v13) >> 1;
                    v15 = *(uint32_u *)(v11 + ((uint64_t)v14 << 2));
                    v9 = v5 + v15;
                    v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v9 : (uint64_t)v15) + 32);
                    if (v16 == v2) break;
                    if (v16 > v2) {
                        v13 = v14 - 1;
                    } else {
                        v12 = v14 + 1;
                    }
                    if ((int32_t)v12 > (int32_t)v13) goto L_b8;
                }
            }
            if (v9 != NULL) {
                if (v9->f0x19_8 == 1) {
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        sub_1455db994();
                        v1 = *(ptr_u *)&g_14a922f28;
                        v5 = *(ptr_u *)&g_14ab83ec0;
                    }
                    sub_1452891d0(v9, a2);
                    v17 = 8;
                    do {
                        v18 = (void *)a2 + (v17 << 3);
                        v19 = *(uint32_u *)v18;
                        if (((v19 == 0) | (v1 == NULL)) != 0) goto continue_145481507;
                        if (v1->f0x20_8 == 0) {
                            v20 = v1->f0x14_32;
                        } else {
                            v21 = v1->f0x14_32;
                            if (__builtin_expect(!!(v1->f0x21_8 == 1), 0)) {
                                v20 = v21;
                            } else {
                                v22 = v21 - 1;
                                if (v22 < 0) goto continue_145481507;
                                v23 = (void *)v1->f0x18_64;
                                v24 = 0;
                                v25 = (uint32_t)v22;
                                for (;;) {
                                    v26 = (uint32_t)(v24 + v25) >> 1;
                                    v27 = *(uint32_u *)(v23 + ((uint64_t)v26 << 2));
                                    v28 = v5 + v27;
                                    v29 = *(uint32_u *)((v27 != 0 ? (uint64_t)v28 : (uint64_t)v27) + 32);
                                    if (v29 == v19) goto L_b41;
                                    if (v29 > v19) {
                                        v25 = v26 - 1;
                                    } else {
                                        v24 = v26 + 1;
                                    }
                                    if ((int32_t)v24 > (int32_t)v25) goto continue_145481507;
                                }
                            }
                        }
                        if (v20 == 0) goto continue_145481507;
                        v30 = (void *)v1->f0x18_64;
                        v31 = (uint64_t)v20 << 2;
                        v32 = 0;
                        for (;;) {
                            v33 = *(uint32_u *)(v30 + v32);
                            v28 = v5 + v33;
                            if (*(uint32_u *)((v33 != 0 ? (uint64_t)v28 : (uint64_t)v33) + 32) == v19) break;
                            v32 = v32 + 4;
                            if (v31 == v32) goto continue_145481507;
                        }
                    L_b41:
                        if (v28 == NULL || v28->f0x19_8 != 1) goto continue_145481507;
                        v34 = *(uint32_u *)(v28->f0x10_64 + 12);
                        sub_140019da0(v34, &local_44);
                        if (local_44 != 0) {
                            sub_140019da0(v34, &local_48);
                            sub_140019da0(*(uint32_u *)(v9->f0x10_64 + 12), &local_4c);
                            if (local_48 != local_4c) goto continue_145481507;
                        }
                        sub_145481650(v28, &local_50, *(uint32_u *)(v18 + 4));
                        v35 = local_50;
                        a1->f0x0_64 = v35;
                        if (v35 != 0 && v35 != *(uint32_u *)&g_14a04ec18) {
                            return;
                        }
                    continue_145481507:
                        v17 = v17 - 1;
                    } while (v17 != -1);
                }
            }
        }
    }
L_b8:
    a1->f0x0_32 = *(uint32_u *)&g_14a04ec18;
    a1->f0x4_8 = 0;
    return;
}

void sub_145481650(struct s_145481650_0 *a1, void *a2, uint32_t a3)
{
    struct s_145481650_32 *v1;
    struct s_145481650_33 *v2;
    void *v3, *v8, *v15, *v23;
    uint32_t v4, v5, v6, v11, v12, v14, v18, v19, v24, v25;
    uint32_t v7;
    uint64_t v9, v10, v16, v17;
    struct s_145481650_0 *v13;
    struct s_145481650_34 *v20;
    struct s_145481650_35 *v21;
    uint8_t v22;

    v1 = *(ptr_u *)&g_14a922f28;
    if (__builtin_expect(!!(!(v1 == NULL)), 1)) {
        v3 = *(ptr_u *)&g_14ab83ec0;
        for (;;) {
            v2 = (struct s_145481650_33 *)a1->f0x10_64;
            v4 = v2->f0x7c_32;
            if (v4 == 0) break;
            if (v1->f0x20_8 == 0) {
                v5 = v1->f0x14_32;
            } else {
                v6 = v1->f0x14_32;
                if (v1->f0x21_8 == 1) {
                    v5 = v6;
                } else {
                    v7 = v6 - 1;
                    if (v7 < 0) break;
                    v8 = (void *)v1->f0x18_64;
                    v9 = 0;
                    v10 = (uint32_t)v7;
                    for (;;) {
                        v11 = (uint32_t)(v9 + v10) >> 1;
                        v12 = *(uint32_u *)(v8 + ((uint64_t)v11 << 2));
                        v13 = v3 + v12;
                        v14 = *(uint32_u *)((v12 != 0 ? (uint64_t)v13 : (uint64_t)v12) + 32);
                        if (v14 == v4) goto L_b26;
                        if (v14 > v4) {
                            v10 = v11 - 1;
                        } else {
                            v9 = v11 + 1;
                        }
                        if ((int32_t)v9 > (int32_t)v10) goto break_b15;
                    }
                }
            }
            if (v5 == 0) break;
            v15 = (void *)v1->f0x18_64;
            v16 = (uint64_t)v5 << 2;
            v17 = 0;
            for (;;) {
                v18 = *(uint32_u *)(v15 + v17);
                v13 = v3 + v18;
                if (*(uint32_u *)((v18 != 0 ? (uint64_t)v13 : (uint64_t)v18) + 32) == v4) break;
                v17 = v17 + 4;
                if (v16 == v17) goto break_b15;
            }
        L_b26:
            if (v13 == NULL) break;
            if (v13->f0x19_8 == 0) break;
            a1 = v13;
        }
    } else {
        v2 = (struct s_145481650_33 *)a1->f0x10_64;
    }
break_b15:
    v19 = v2->f0x94_32;
    if (__builtin_expect(!!(v19 != 0), 0)) {
        v20 = (struct s_145481650_34 *)a1->f0x28_64;
        if (v20 != NULL) {
            v21 = (struct s_145481650_35 *)v20->f0x10_64;
            v22 = *(uint8_t *)(v2->f0x98_64 + a3 % v19);
            if (v21->f0x14_32 >= v22) {
                v23 = (void *)(((uint64_t)v22 << 2) + v21->f0x18_64);
            } else {
                v23 = (void *)&g_14a04ec18;
            }
            *(uint32_u *)a2 = *(uint32_u *)v23;
            return;
        }
    }
    v24 = v2->f0x84_32;
    if (__builtin_expect(!!(v24 == 0), 0)) {
        v25 = *(uint32_u *)&g_14a04ec18;
    } else {
        v25 = *(uint32_u *)(v2->f0x88_64 + ((uint64_t)(a3 % v24) << 2));
    }
    *(uint32_u *)a2 = v25;
    return;
}
