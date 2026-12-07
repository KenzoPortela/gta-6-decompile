#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145253450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/text/text_140341650.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/peds/peds_1403e3090.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_145253c30.h"
#include "americas/src/sub_story/game/task/ai_145253c90.h"

void sub_145253450(void)
{
    int32_t v1, v3, v4, v16, v17, v22, v23, v29, v30, v34, v35, v39, v42, v43, v45, v47, v53;
    uint32_t v2, v21, v33, v44, v52;
    uint64_t v5, v9, v12, v13, v14, v25, v27, v41, v55;
    struct s_145253450_33 *v6;
    struct s_145253450_32 *v7, *v10, *v15, *v20, *v28, *v32, *v46;
    void *v8, *v18, *v36, *v40, *v48, *v50, *v51, *v54;
    uint8_t v11, v38;
    int64_t v19, v24, v31, v37, v49;
    uint128_t v26;
    uint64_t local_48;

    sub_140004b40(&g_14763b238);
    v1 = *(uint32_u *)&g_14a9523a0;
    if (v1 < 1) {
        sub_144d9dab0(&g_14763b238); return;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = *(uint32_u *)&g_14a952398;
    if (__builtin_expect(!!(v3 < 1), 0)) {
        v4 = v1;
        v5 = 0;
        v6 = (struct s_145253450_33 *)&g_14a952390;
        v7 = NULL;
    } else {
        v8 = *(ptr_u *)&g_14a952390;
        v9 = 0;
        for (;;) {
            v10 = *(ptr_u *)(v8 + (v9 << 3));
            if (v10 == NULL) goto continue_1452534a9;
            local_48 = 0;
            v11 = 0;
            v12 = __clobbered_r8;
            v6 = NULL;
            v7 = NULL;
            v5 = 0;
            v13 = 0;
            do {
                if (__builtin_expect(!!(v2 - v10->f0x118_32 > 3000), 0)) {
                    if (v10->f0x0_64 == *(uint64_u *)&g_14a952bb0 && v10->f0x8_64 == *(uint64_u *)&g_14a952bb8) {
                        v14 = *(uint64_u *)&g_14a952bc0;
                        v11 = (v10->f0x10_64 == v14) | v11;
                    }
                    v15 = (struct s_145253450_32 *)v10->f0x130_64;
                    if (v15 == NULL) {
                        v16 = *(uint32_u *)&g_14a952398;
                        v17 = v9 + 1;
                        if (v17 < v16) {
                            v18 = *(ptr_u *)&g_14a952390;
                            v19 = (int64_t)v17 + 1;
                            for (;;) {
                                v15 = *(ptr_u *)(v18 + (v19 << 3) - 8);
                                if (((v15 == NULL) & (v19 < v16)) != 0) {
                                    v19 = v19 + 1;
                                } else {
                                    break;
                                }
                            }
                            v9 = v19 - 1;
                        }
                    }
                    sub_1403e3090(v10);
                    v10 = v15;
                    v12 = __clobbered_r8;
                } else if ((v11 & 1) != 0) {
                    v20 = (struct s_145253450_32 *)v10->f0x130_64;
                    if (v20 != NULL) {
                        v21 = v9;
                    } else {
                        v22 = *(uint32_u *)&g_14a952398;
                        v23 = v9 + 1;
                        if (__builtin_expect(!!(v23 >= v22), 0)) {
                            v21 = v9;
                        } else {
                            v12 = *(uint64_u *)&g_14a952390;
                            v24 = (int64_t)v23 + 1;
                            for (;;) {
                                v20 = *(ptr_u *)(v12 + (v24 << 3) - 8);
                                if (v20 != NULL) break;
                                if (v24 < v22) {
                                    v24 = v24 + 1;
                                } else {
                                    break;
                                }
                            }
                            v21 = v24 - 1;
                        }
                    }
                    v25 = v10->f0x10_64;
                    *(uint64_u *)&g_14a952bc0 = v25;
                    v13 = (v25 & 0xffffffffffffff00) | 1;
                    v26 = *(uint128_u *)v10;
                    local_48 = v13;
                    *(uint128_u *)&g_14a952bb0 = v26;
                    v5 = (uint32_t)v9;
                    v9 = v21;
                    v11 = 0;
                    v6 = (struct s_145253450_33 *)&g_14a952390;
                    v7 = v10;
                    v10 = v20;
                } else {
                    if (v10->f0x0_64 == *(uint64_u *)&g_14a952bb0 && v10->f0x8_64 == *(uint64_u *)&g_14a952bb8) {
                        v27 = v10->f0x10_64;
                        if (v27 == *(uint64_u *)&g_14a952bc0) {
                            v28 = (struct s_145253450_32 *)v10->f0x130_64;
                            if (v28 == NULL) {
                                v29 = *(uint32_u *)&g_14a952398;
                                v30 = v9 + 1;
                                if (__builtin_expect(!!(v30 < v29), 1)) {
                                    v13 = (v12 & 0xffffffffffffff00) | 1;
                                    local_48 = v13;
                                    v12 = *(uint64_u *)&g_14a952390;
                                    v31 = (int64_t)v30 + 1;
                                    for (;;) {
                                        v32 = *(ptr_u *)(v12 + (v31 << 3) - 8);
                                        if (v32 != NULL) break;
                                        if (v31 < v29) {
                                            v31 = v31 + 1;
                                        } else {
                                            break;
                                        }
                                    }
                                    v33 = v31 - 1;
                                    v5 = (uint32_t)v9;
                                    v9 = v33;
                                    v11 = 0;
                                    v6 = (struct s_145253450_33 *)&g_14a952390;
                                    v7 = v10;
                                    v10 = v32;
                                    continue;
                                }
                                v27 = (uint32_t)v30;
                            }
                            v13 = (v27 & 0xffffffffffffff00) | 1;
                            local_48 = v13;
                            v5 = (uint32_t)v9;
                            v11 = 0;
                            v6 = (struct s_145253450_33 *)&g_14a952390;
                            v7 = v10;
                            v10 = v28;
                            continue;
                        }
                    }
                    v10 = (struct s_145253450_32 *)v10->f0x130_64;
                    if (v10 != NULL) {
                        v11 = 0;
                        continue;
                    }
                    v34 = *(uint32_u *)&g_14a952398;
                    v35 = v9 + 1;
                    if (v35 >= v34) {
                        v11 = 0;
                        continue;
                    }
                    v36 = *(ptr_u *)&g_14a952390;
                    v37 = (int64_t)v35 + 1;
                    for (;;) {
                        v10 = *(ptr_u *)(v36 + (v37 << 3) - 8);
                        v38 = v10 == NULL;
                        v12 = (v12 & 0xffffffffffffff00) | v38;
                        if ((v38 & (v37 < v34)) != 0) {
                            v37 = v37 + 1;
                        } else {
                            break;
                        }
                    }
                    v11 = 0;
                    v9 = v37 - 1;
                }
            } while (v10 != NULL);
            v39 = *(uint32_u *)&g_14a9523a0;
            if (v39 < 1) {
                sub_144d9dab0(&g_14763b238); return;
            }
            if (((uint8_t)v13 & 1) == 0) {
                v5 = *(uint32_u *)&g_14a952398;
                v4 = v39;
                break;
            }
            v4 = v39;
            goto L_b36;
        continue_1452534a9:
            v9 = v9 + 1;
            if ((uint64_t)v3 == v9) {
                v5 = v3;
                v4 = v1;
                break;
            }
        }
        if (__builtin_expect(!!((int32_t)v5 < 1), 0)) {
            v5 = 0;
            v6 = (struct s_145253450_33 *)&g_14a952390;
            v7 = NULL;
        } else {
            v40 = *(ptr_u *)&g_14a952390;
            v41 = 0;
            do {
                v7 = *(ptr_u *)(v40 + (v41 << 3));
                if (v7 != NULL) {
                    v6 = (struct s_145253450_33 *)&g_14a952390;
                    v5 = (uint32_t)v41;
                    goto L_b36;
                }
                v41 = v41 + 1;
            } while ((uint32_t)v5 != v41);
            v6 = (struct s_145253450_33 *)&g_14a952390;
            v7 = NULL;
        }
    }
L_b36:
    v42 = v4 < 30 ? v4 : 30;
    v43 = v42 > 1 ? v42 : 1;
    v44 = 0;
    do {
        v45 = v6->f0x8_32;
        if (v7 != NULL) {
            v46 = (struct s_145253450_32 *)v7->f0x130_64;
            if (v46 == NULL) {
                v47 = v5 + 1;
                if (v47 < v45) {
                    v48 = (void *)v6->f0x0_64;
                    v49 = (int64_t)v47 + 1;
                    for (;;) {
                        v46 = *(ptr_u *)(v48 + (v49 << 3) - 8);
                        if (v46 != NULL) break;
                        if (v49 < v45) {
                            v49 = v49 + 1;
                        } else {
                            break;
                        }
                    }
                    v5 = v49 - 1;
                }
            }
            if (v46 != NULL) goto L_b45;
        }
        if (__builtin_expect(!!(v45 < 1), 0)) {
            v5 = 0;
            v46 = NULL;
        } else {
            v50 = (void *)v6->f0x0_64;
            v5 = 0;
            for (;;) {
                v46 = *(ptr_u *)(v50 + (v5 << 3));
                if (v46 != NULL) break;
                v5 = v5 + 1;
                if (__builtin_expect(!!((uint32_t)v45 == v5), 0)) {
                    v5 = (uint32_t)v45;
                    v46 = NULL;
                    break;
                }
            }
        }
    L_b45:
        v51 = (void *)v7 + 32;
        if (__builtin_expect(!!((uint8_t)sub_1452538b0(v51, v2) != 0), 0)) {
            sub_1403e3090(v7);
        } else {
            if (v7->f0x120_32 != 0) goto continue_b49;
            if ((uint8_t)sub_1452539b0(v51, v2, 0) != 0) {
                v7->f0x120_32 = v2;
            }
        }
    continue_b49:
        v52 = v44 + 1;
        v7 = v46;
        v44 = v52;
    } while (v44 != (uint32_t)v43);
    if (*(int32_u *)&g_14a9523a0 < 1) {
        sub_144d9dab0(&g_14763b238); return;
    }
    if (v46 == NULL) {
        v53 = v6->f0x8_32;
        if (v53 < 1) {
            sub_144d9dab0(&g_14763b238); return;
        }
        v54 = (void *)v6->f0x0_64;
        v55 = 0;
        for (;;) {
            v46 = *(ptr_u *)(v54 + (v55 << 3));
            if (v46 != NULL) break;
            v55 = v55 + 1;
            if ((uint64_t)v53 == v55) {
                sub_144d9dab0(&g_14763b238); return;
            }
        }
    }
    *(uint64_u *)&g_14a952bc0 = v46->f0x10_64;
    *(uint128_u *)&g_14a952bb0 = *(uint128_u *)v46;
    sub_144d9dab0(&g_14763b238); return;
}

int8_t sub_1452538b0(struct s_1452538b0_0 *a1, uint32_t a2)
{
    uint8_t v1, v8;
    uint32_t v2, v5, v6, v7, v11, v12, v13;
    uint64_t v3, v9;
    struct s_1452538b0_32 *v4;
    struct s_1452538b0_33 *v10;

    v1 = 1;
    if (a2 - a1->f0xf8_32 > 3000) {
        return v1;
    }
    v2 = a1->f0xe0_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return v1;
    }
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
    if (v4 == NULL) {
        return v1;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        return v1;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6 || v4->f0x0_64 == 0) {
        return v1;
    }
    v7 = a1->f0xe4_32;
    v8 = 1;
    v9 = (uint64_t)v7 & 0x1ffff;
    if (v9 != 0x1ffff) {
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
        if (v10 != NULL) {
            v11 = v10->f0x30_32;
            v12 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
            v13 = (v12 & v11) ^ v11;
            v8 = (v10->f0x0_64 == 0) | ((((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | v13) != 0);
        }
    }
    return (v7 != 0x1ffff) & v8;
}

int32_t sub_1452539b0(struct s_1452539b0_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_145253c30_1 *rdi;
    uint32_t v1, v5, v6, v7, v8, v12, v13, v14;
    uint64_t v2, v9;
    struct s_1452539b0_33 *v3;
    struct s_1452539b0_32 *v4;
    struct s_145253c30_1 *v10;
    struct s_1452539b0_34 *v11;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v22, v24, v25, v26, v27;
    float v23;
    uint128_t local_88;
    uint8_t local_78[64];

    v1 = a1->f0xe0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v7 = (v6 >> 17) & 0x3ff;
            rdi = (struct s_145253c30_1 *)(uint64_t)v7;
            v3 = (struct s_1452539b0_33 *)((((v1 >> 22) ^ v7) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v8 = a1->f0xe4_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 == 0x1ffff) {
        v10 = NULL;
    } else {
        v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
        if (v11 == NULL) {
            v10 = NULL;
        } else {
            v12 = v11->f0x30_32;
            v13 = *(uint32_u *)(v11->f0x28_64 + (v9 << 2));
            rdi = (struct s_145253c30_1 *)(v11->f0x8_32 * (uint32_t)v9 + v11->f0x0_64);
            v10 = (((v8 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? rdi : NULL;
        }
    }
    v14 = ((uint64_t)rdi & 0xffffffffffffff00) | 1;
    if (a2 - a1->f0xf8_32 > 2000) {
        return v14;
    }
    if (__builtin_expect(!!(((a1->f0xfc_32 == 0) & (a3 ^ 1)) != 0), 0)) {
        return 0;
    }
    sub_145253c90(local_78, v3);
    v15 = *(uint128_t *)&local_78[48];
    v16 = v_fsub32x4(v15, *(uint128_u *)((void *)a1 + 192));
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > 0.25f) {
        return v14;
    }
    if (__builtin_expect(!!(a1->f0x10c_8 == 0), 1)) {
        if ((uint8_t)sub_145253c00(v3->f0x30_8, v3->f0x9c_32) != 0) {
            return v14;
        }
    }
    if (v10 == NULL) {
        v19 = *(uint128_t *)((void *)a1 + 208);
    } else {
        sub_145253c30(&local_88, v10);
        v19 = local_88;
        v20 = v_fsub32x4(v19, *(uint128_u *)((void *)a1 + 208));
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) > 0.25f) {
            return v14;
        }
    }
    v23 = a1->f0x108_f32;
    if (__builtin_expect(!!(1.0f > v23), 0)) {
        v24 = v_fsub32x4(v19, v15);
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))), v24);
        if (f32_fma(as_f32((uint32_t)v_shuffle32x4(v27, v27, 1, 1, 3, 3)), *(float_u *)&local_78[20], as_f32((uint32_t)v27) * *(float_u *)&local_78[16]) > v23) {
            return v14;
        }
    }
    return 0;
}

int8_t sub_145253c00(uint8_t a1, uint32_t a2)
{
    struct s_145253c00_32 *v1;

    if (a1 == 3) {
        v1 = (struct s_145253c00_32 *)sub_1450bd950(a2);
        if (__builtin_expect(!!(v1 != NULL && (v1->f0x11_8 & 0x10) != 0), 0)) {
            return 1;
        }
    }
    return 0;
}
