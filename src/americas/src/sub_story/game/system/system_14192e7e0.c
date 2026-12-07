#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14192e7e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14193f3d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_14192e7e0(struct s_14192e7e0_0 *a1)
{
    uint64_t rax;
    struct s_14192e8c0_0 *v1;
    uint64_t v2, v4, v6;
    void *v3;
    uint8_t v5;

    if (__builtin_expect(!!(a1->f0x143_8 == 1), 0)) {
        v1 = (struct s_14192e8c0_0 *)a1->f0x40_64;
        if (v1 == NULL) {
            v2 = (rax & 0xffffffffffffff00) | 1;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v3 = (void *)*(uint64_t __seg_gs *)0x58;
                v4 = *(uint64_u *)v3 + 5003;
                v5 = *(uint8_t *)v4;
                if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003;
                v5 = *(uint8_t *)v4;
            }
            *(uint8_t *)v4 = 1;
            v2 = sub_14192e8c0(v1);
            a1->f0x143_8 = v2;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &v6);
                v2 = (v6 & 0xffffffffffffff00) | a1->f0x143_8;
            }
            *(uint8_t *)v4 = v5;
        }
    } else {
        v2 = 0;
    }
    return (uint8_t)v2 & 1;
}

int8_t sub_14192e8c0(struct s_14192e8c0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v9, v10, v13, v14, v16, v18, v19, v20, v25, v28, v30, v33, v34, v35,
        v36, v39, v40, v44, v45, v46, v47, v48;
    void *v2, *v17, *v29;
    uint64_t v6, v7, v11, v15, v21, v22, v23, v24, v26, v27, v31, v38, v42, v43, v49;
    struct s_14192e8c0_32 *v12;
    struct s_14192e8c0_33 *v32;
    struct s_14192ed70_1 *v37;
    struct s_14192ed70_1 *v41;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;

    v1 = a1->f0x10_32;
    v2 = (void *)a1->f0x18_64;
    v3 = v1 << 4;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 272) {
        return a1->f0x14_32 != 0;
    }
    v7 = v6 + 16 + (uint64_t)v2;
    v8 = v1;
    v9 = v3;
    do {
        v10 = *(uint32_u *)v7;
        v11 = (uint64_t)v10 & 0x1ffff;
        if (__builtin_expect(!!(v11 != 0x1ffff), 1)) {
            v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
            if (__builtin_expect(!!(v12 != NULL), 1)) {
                v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                if (((v13 >> 17) & 0x3ff) == v10 >> 22) {
                    v14 = v12->f0x30_32;
                    if ((v13 & v14) == v14) {
                        v15 = v12->f0x0_64;
                        if (v15 != 0) {
                            v16 = a1->f0x7d0_32;
                            v17 = (void *)a1->f0x7d8_64;
                            v18 = v16 << 4;
                            if (v18 == 0) {
                                v19 = 0;
                            } else {
                                v19 = 0;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)(v19 >> 4) * 7184 + (v19 & 0xf)))) break;
                                    v20 = v19 + 1;
                                    if (__builtin_expect(!!(v18 == v20), 1)) {
                                        v19 = v18;
                                        break;
                                    }
                                    v19 = v20;
                                }
                            }
                            v21 = (uint64_t)(v16 & 0xfffffff) * 7184;
                            v23 = v15 + (uint32_t)v11 * v12->f0x8_32;
                            v22 = (v19 & 0xf) * 448;
                            local_70 = v23;
                            v24 = (uint64_t)(v19 >> 4) * 7184 + v22;
                            if (v24 == v21) {
                                v25 = (v22 & 0xffffffffffffff00) | 1;
                            } else {
                                v26 = v21 + 16;
                                v27 = v24 + 16;
                                v28 = (v22 & 0xffffffffffffff00) | 1;
                                for (;;) {
                                    v29 = v17 + v27;
                                    v30 = *(uint32_u *)(v29 + 16);
                                    local_74 = v28;
                                    if (__builtin_expect(!!(v30 == 0x1ffff), 0)) {
                                        v31 = 0;
                                    } else {
                                        v32 = *(ptr_u *)&g_14abb6918;
                                        v33 = v30 & 0x1ffff;
                                        v34 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2));
                                        if ((~v34 & v32->f0x30_32) != 0 || (v34 & 0x7fe0000) != (v30 & 0xfffe0000)) {
                                            v31 = 0;
                                        } else {
                                            v31 = v33 * v32->f0x8_32 + v32->f0x0_64;
                                        }
                                    }
                                    if (v31 == v23) {
                                        v25 = 0;
                                        break;
                                    }
                                    v35 = *(uint32_u *)(v29 + 36);
                                    if (v35 == 0) {
                                        v36 = v28;
                                    } else {
                                        v37 = *(ptr_u *)(v29 + 40);
                                        local_68 = v26;
                                        local_60 = (uint64_t)a1;
                                        v38 = ((uint64_t)v35 << 7) + ((uint64_t)v35 << 8);
                                        for (;;) {
                                            local_58 = v38;
                                            if (__builtin_expect(!!((uint8_t)sub_14192ed70(v23, v37) != 0), 1)) {
                                                local_74 = 0;
                                                v36 = 0;
                                                break;
                                            }
                                            if (__builtin_expect(!!(v38 == 384), 1)) {
                                                v36 = v28;
                                                break;
                                            }
                                            v38 = v38 - 384;
                                            v37 = (void *)v37 + 384;
                                        }
                                    }
                                    if (__builtin_expect(!!(v19 == v18), 1)) {
                                        v39 = v18;
                                    } else {
                                        v39 = v19 + 1;
                                        for (;;) {
                                            if (__builtin_expect(!!(v39 >= v18), 0)) {
                                                if (v39 == v18) {
                                                    v39 = v18;
                                                    break;
                                                }
                                            } else if (!sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)(v39 >> 4) * 7184 + (v39 & 0xf)))) break;
                                            v39 = v39 + 1;
                                        }
                                    }
                                    v27 = (uint64_t)(v39 >> 4) * 7184 + (v39 & 0xf) * 448 + 16;
                                    if (v27 == v26) {
                                        v25 = v36;
                                        break;
                                    }
                                    v28 = v36;
                                    v19 = v39;
                                }
                            }
                            v40 = a1->f0x34_32;
                            if (v40 != 0) {
                                v41 = (struct s_14192ed70_1 *)a1->f0x38_64;
                                local_74 = v25;
                                v42 = ((uint64_t)v40 << 7) + ((uint64_t)v40 << 8);
                                for (;;) {
                                    if ((uint8_t)sub_14192ed70(v23, v41) != 0) goto L_b35;
                                    v41 = (void *)v41 + 384;
                                    v43 = v42 - 384;
                                    if (v42 == 384) {
                                        v25 = v25;
                                        break;
                                    }
                                    v42 = v43;
                                }
                            }
                            if (((uint8_t)v25 & 1) != 0) goto L_b56;
                        L_b35:
                            if (__builtin_expect(!!(v4 == v9), 1)) {
                                v9 = v4;
                                goto continue_b47;
                            }
                            for (;;) {
                                v44 = v4 + 1;
                                if (v44 >= v9) {
                                    if (v44 == v9) break;
                                    v4 = v44;
                                } else {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v44 >> 4) * 272 + (v44 & 0xf)))) {
                                        v4 = v44;
                                        goto continue_b47;
                                    }
                                    v4 = v44;
                                }
                            }
                            v4 = v9;
                            goto continue_b47;
                        }
                    }
                }
            }
        }
    L_b56:
        if (v4 != v9) {
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) goto L_b59;
                v45 = v4 + 1;
                v4 = v45;
            } while (v9 != v4);
            v4 = v9;
        }
    L_b59:
        sub_141940900((void *)a1 + 16, v4);
        v46 = a1->f0x10_32;
        v2 = (void *)a1->f0x18_64;
        v47 = v46 << 4;
        if (v4 != v47) {
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) {
                    v8 = v46;
                    v9 = v47;
                    break;
                }
                v48 = v4 + 1;
                if (v47 == v48) {
                    v9 = v47;
                    v8 = v46;
                    v4 = v9;
                    break;
                }
                v4 = v48;
            }
        } else {
            v8 = v46;
            v9 = v4;
        }
    continue_b47:
        v49 = (uint8_t)(v4 << 4) + (uint64_t)(v4 >> 4) * 272;
        v7 = (uint64_t)v2 + v49 + 16;
    } while (v49 != (uint64_t)(v8 & 0xfffffff) * 272);
    return a1->f0x14_32 != 0;
}

int8_t sub_14192ed70(uint64_t a1, struct s_14192ed70_1 *a2)
{
    uint32_t v1, v4, v5, v6, v9, v10, v11, v13, v14;
    uint64_t v2, v7;
    struct s_14192ed70_33 *v3;
    struct s_14192ed70_34 *v8;
    struct s_14192ed70_32 *v12;

    if ((a2->f0xe0_8 & 1) == 0) {
        return 0;
    }
    v1 = a2->f0x118_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
                if (__builtin_expect(!!((uint32_t)v2 * v3->f0x8_32 + v3->f0x0_64 == a1), 1)) {
                    return 1;
                }
            }
        }
    }
    v6 = a2->f0x130_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (__builtin_expect(!!(v7 != 0x1ffff), 0)) {
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
        if (v8 != NULL) {
            v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            if (((v9 >> 17) & 0x3ff) == v6 >> 22 && (v10 = v8->f0x30_32, (v9 & v10) == v10)) {
                if ((uint32_t)v7 * v8->f0x8_32 + v8->f0x0_64 == a1) {
                    return 1;
                }
            }
        }
    }
    v11 = a2->f0x100_32;
    if (v11 != 0x1ffff) {
        v12 = *(ptr_u *)&g_14abb6918;
        v13 = v11 & 0x1ffff;
        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
        if ((~v14 & v12->f0x30_32) == 0 && (v14 & 0x7fe0000) == (v11 & 0xfffe0000)) {
            if (v13 * v12->f0x8_32 + v12->f0x0_64 == a1) {
                return 1;
            }
        }
    }
    return 0;
}
