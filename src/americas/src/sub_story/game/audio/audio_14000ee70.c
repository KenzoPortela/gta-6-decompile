#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14000ee70.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/audio/audio_1443b0230.h"
#include "americas/src/sub_story/game/peds/peds_1455cbff0.h"

int8_t sub_14000ee70(int32_t a1, struct s_14000ee70_1 *a2, struct s_14000ee70_2 *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1, v7, v9, v10, v13, v18, v29, v30;
    void *v2, *v6, *v37, *v39, *v40, *v45, *v47, *v48;
    struct s_14000ee70_33 *v3;
    uint64_t v4, v16, v21, v25, v33, v36, v38, v44, v46;
    struct s_14000ee70_32 *v5, *v11, *v27;
    float v8;
    uint128_t v12, v15, v20, v24, v28, v32;
    uint8_t v14, v19, v23, v31, v41, v42, v49, v50;
    uint16_t v17, v22, v26, v34, v35, v43;

    v1 = a5;
    v2 = (void *)a7;
    v3 = (struct s_14000ee70_33 *)a6;
    v4 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)(a3 != NULL);
    v3->f0xc_32 = 0;
    v3->f0x0_32 = 0;
    v5 = (struct s_14000ee70_32 *)(uint64_t)(a2 != NULL);
    v6 = (void *)((uint64_t)a3 | (uint64_t)a2);
    if (v6 == NULL) {
        return (uint64_t)v5;
    }
    v7 = v1;
    v8 = (float)a1;
    v9 = a4;
    do {
        if (v7 != 0) {
            if (v8 >= 0.0f) {
                if (((uint8_t)v4 & 1) == 0) {
                    v10 = a2->f0x14_32;
                    if (v7 >= v10) {
                        v11 = (struct s_14000ee70_32 *)a2->f0x0_64;
                        ((__regs_t (*)(FD_ANYARGS))sub_1443b1060)(v11, __noarg, v2,   &v5,   &v12);
                        if (!(v8 >= as_f32((uint32_t)v12))) {
                            v6 = v2;
                        } else {
                            v13 = v10;
                            for (;;) {
                                if (__builtin_expect(!!(v11 == NULL), 0)) {
                                    v6 = v2;
                                    break;
                                }
                                v14 = v11->f0xc_8;
                                v4 = (v4 & 0xffffffffffffff00) | v14;
                                ((void (*)(FD_ANYARGS))sub_1455cbff0)(__noarg, v14, v2,   &v5,   &v15);
                                if (v11->f0x10_32 != 0) goto continue_b25;
                                if (v9 < v13) {
                                    v6 = v2;
                                    break;
                                }
                                v17 = v11->f0x4_16;
                                v16 = v3->f0xc_16;
                                v4 = v16 + 1;
                                v3->f0xc_16 = v4;
                                *(uint16_u *)((void *)v3 + (v16 << 1) + 18) = v17;
                                v9 = v9 - 1;
                                v13 = v13 - 1;
                                v5 = (struct s_14000ee70_32 *)(uint64_t)v17;
                            continue_b25:
                                v3->f0x0_f32 = as_f32((uint32_t)v15) + v3->f0x0_f32;
                                v11 = (struct s_14000ee70_32 *)v11->f0x18_64;
                                v8 = v8 - as_f32((uint32_t)v15);
                                v7 = v7 - 1;
                            }
                        }
                    }
                    a3 = NULL;
                    a2 = (struct s_14000ee70_1 *)a2->f0x18_64;
                    goto continue_b53;
                }
                v18 = a3->f0x0_32;
                if (v18 == -1) {
                    v8 = -1.0f;
                    goto continue_b53;
                }
                if (((uint8_t)(uint64_t)v5 & 1) == 0) {
                    v19 = a3->f0xc_8;
                    v4 = (v4 & 0xffffffffffffff00) | v19;
                    ((void (*)(FD_ANYARGS))sub_1455cbff0)(__noarg, v19, v2,   &v5,   &v20);
                    if (a3->f0x10_32 == 0) {
                        if (v9 == 0) {
                            a3 = (struct s_14000ee70_2 *)a3->f0x18_64;
                            v7 = v7 - 1;
                            v6 = v2;
                            a2 = NULL;
                            goto continue_b53;
                        }
                        if (!(v8 >= as_f32((uint32_t)v20))) {
                            a3 = (struct s_14000ee70_2 *)a3->f0x18_64;
                            v7 = v7 - 1;
                            v6 = v2;
                            a2 = NULL;
                            goto continue_b53;
                        }
                        v22 = a3->f0x4_16;
                        v21 = v3->f0xc_16;
                        v4 = v21 + 1;
                        v3->f0xc_16 = v4;
                        *(uint16_u *)((void *)v3 + (v21 << 1) + 18) = v22;
                        v5 = (struct s_14000ee70_32 *)(uint64_t)v22;
                        v9 = v9 - 1;
                        v3->f0x0_f32 = as_f32((uint32_t)v20) + v3->f0x0_f32;
                        v8 = v8 - as_f32((uint32_t)v20);
                    } else {
                        v3->f0x0_f32 = as_f32((uint32_t)v20) + v3->f0x0_f32;
                        v8 = v8 - as_f32((uint32_t)v20);
                    }
                    a3 = (struct s_14000ee70_2 *)a3->f0x18_64;
                    v7 = v7 - 1;
                    v6 = v2;
                    a2 = NULL;
                    goto continue_b53;
                }
                if (v18 < a2->f0x8_32) {
                    v23 = a3->f0xc_8;
                    v4 = (v4 & 0xffffffffffffff00) | v23;
                    ((void (*)(FD_ANYARGS))sub_1455cbff0)(__noarg, v23, v2,   &v5,   &v24);
                    if (a3->f0x10_32 == 0) {
                        if (v9 == 0) {
                            a3 = (struct s_14000ee70_2 *)a3->f0x18_64;
                            v7 = v7 - 1;
                            v6 = v2;
                            goto continue_b53;
                        }
                        if (__builtin_expect(!!(!(v8 >= as_f32((uint32_t)v24))), 1)) {
                            a3 = (struct s_14000ee70_2 *)a3->f0x18_64;
                            v7 = v7 - 1;
                            v6 = v2;
                            goto continue_b53;
                        }
                        v25 = v3->f0xc_16;
                        v26 = a3->f0x4_16;
                        v4 = v25 + 1;
                        v3->f0xc_16 = v4;
                        *(uint16_u *)((void *)v3 + (v25 << 1) + 18) = v26;
                        v5 = (struct s_14000ee70_32 *)(uint64_t)v26;
                        v9 = v9 - 1;
                        v3->f0x0_f32 = as_f32((uint32_t)v24) + v3->f0x0_f32;
                        v8 = v8 - as_f32((uint32_t)v24);
                    } else {
                        v3->f0x0_f32 = as_f32((uint32_t)v24) + v3->f0x0_f32;
                        v8 = v8 - as_f32((uint32_t)v24);
                    }
                    a3 = (struct s_14000ee70_2 *)a3->f0x18_64;
                    v7 = v7 - 1;
                    v6 = v2;
                    goto continue_b53;
                }
                v27 = (struct s_14000ee70_32 *)a2->f0x0_64;
                ((__regs_t (*)(FD_ANYARGS))sub_1443b1060)(v27, __noarg, v2,   &v5,   &v28);
                v29 = a2->f0x14_32;
                if (v7 < v29) {
                    v6 = v2;
                    a2 = (struct s_14000ee70_1 *)a2->f0x18_64;
                    goto continue_b53;
                }
                if (!(v8 >= as_f32((uint32_t)v28))) {
                    v6 = v2;
                    a2 = (struct s_14000ee70_1 *)a2->f0x18_64;
                    goto continue_b53;
                }
                v30 = v29;
                while (v27 != NULL) {
                    v31 = v27->f0xc_8;
                    v4 = (v4 & 0xffffffffffffff00) | v31;
                    ((void (*)(FD_ANYARGS))sub_1455cbff0)(__noarg, v31, v2,   &v5,   &v32);
                    if (v27->f0x10_32 != 0) goto continue_b51;
                    if (v9 < v30) {
                        v6 = v2;
                        a2 = (struct s_14000ee70_1 *)a2->f0x18_64;
                        goto continue_b53;
                    }
                    v34 = v27->f0x4_16;
                    v33 = v3->f0xc_16;
                    v4 = v33 + 1;
                    v3->f0xc_16 = v4;
                    *(uint16_u *)((void *)v3 + (v33 << 1) + 18) = v34;
                    v9 = v9 - 1;
                    v30 = v30 - 1;
                    v5 = (struct s_14000ee70_32 *)(uint64_t)v34;
                continue_b51:
                    v3->f0x0_f32 = as_f32((uint32_t)v32) + v3->f0x0_f32;
                    v27 = (struct s_14000ee70_32 *)v27->f0x18_64;
                    v8 = v8 - as_f32((uint32_t)v32);
                    v7 = v7 - 1;
                }
                v6 = v2;
                a2 = (struct s_14000ee70_1 *)a2->f0x18_64;
                goto continue_b53;
            }
        }
        if (((uint8_t)v4 & 1) == 0) {
            a3 = NULL;
        } else {
            v35 = a3->f0x4_16;
            if (a3->f0x10_32 == 2) {
                v36 = v3->f0xe_16;
                v6 = (void *)(v36 + 1);
                v3->f0xe_16 = (uint16_t)(uint64_t)v6;
                *(uint16_u *)((void *)v3 + (v36 << 1) + 528) = v35;
            }
            v37 = *(ptr_u *)&g_149ce1160;
            if (v37 == NULL) {
                v4 = v35;
            } else {
                v38 = (uint64_t)v35 * 1472;
                v39 = v37 + v38;
                v40 = v39 + 1465;
                v41 = *(uint8_t *)v40;
                if ((v41 & 2) != 0) {
                    v6 = NULL;
                } else {
                    v6 = (void *)(((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(v39 + 1284) != -1) << 5));
                }
                v42 = (v41 & 0xdf) | (uint8_t)(uint64_t)v6;
                *(uint8_t *)v40 = v42;
                v4 = (v38 & 0xffffffffffffff00) | v42;
            }
            a3 = (struct s_14000ee70_2 *)a3->f0x18_64;
        }
        if (__builtin_expect(!!(((uint8_t)(uint64_t)v5 & 1) == 0), 0)) {
            a2 = NULL;
        } else {
            v5 = (struct s_14000ee70_32 *)a2->f0x0_64;
            for (; v5 != NULL; v5 = v5->f0x18_64) {
                v43 = v5->f0x4_16;
                if (v5->f0x10_32 == 2) {
                    v44 = v3->f0xe_16;
                    v6 = (void *)(v44 + 1);
                    v3->f0xe_16 = (uint16_t)(uint64_t)v6;
                    *(uint16_u *)((void *)v3 + (v44 << 1) + 528) = v43;
                }
                v45 = *(ptr_u *)&g_149ce1160;
                if (v45 == NULL) {
                    v4 = v43;
                    continue;
                }
                v46 = (uint64_t)v43 * 1472;
                v47 = v45 + v46;
                v48 = v47 + 1465;
                v49 = *(uint8_t *)v48;
                if ((v49 & 2) != 0) {
                    v6 = NULL;
                } else {
                    v6 = (void *)(((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(v47 + 1284) != -1) << 5));
                }
                v50 = (v49 & 0xdf) | (uint8_t)(uint64_t)v6;
                *(uint8_t *)v48 = v50;
                v4 = (v46 & 0xffffffffffffff00) | v50;
            }
            a2 = (struct s_14000ee70_1 *)a2->f0x18_64;
        }
    continue_b53:
        v5 = (struct s_14000ee70_32 *)(((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)(a2 != NULL));
        v4 = (v4 & 0xffffffffffffff00) | (uint8_t)(a3 != NULL);
    } while (((uint64_t)a3 | (uint64_t)a2) != 0);
    return (uint64_t)v5;
}
