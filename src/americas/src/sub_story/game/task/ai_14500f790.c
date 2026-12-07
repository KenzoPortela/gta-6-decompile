#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14500f790.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/script/script_1421c39c0.h"
#include "americas/src/sub_story/game/task/ai_14257f820.h"

void sub_14500f790(struct s_14500f790_0 *a1)
{
    struct s_14500f790_32 *v1;
    int16_t v2, v22, v47;
    uint32_t v3, v4, v5, v7, v9, v11, v12, v14, v16, v18, v25, v26, v29, v31, v32, v36, v37, v39, v40,
        v41, v45, v49, v50, v51, v52, v54, v55, v56, v57, v58, v59, v60, v61, v62, v64, v68;
    struct s_14500f790_33 *v6, *v21, *v69;
    float v8;
    uint64_t v10, v15, v24, v30, v65, v66;
    int32_t v13, v20, v27, v28, v33, v34, v38, v42, v43, v44, v67, v70;
    uint8_t v17, v19;
    bool v23, v53;
    void *v35, *v46, *v48, *v63;
    uint8_t local_90[8];
    uint8_t local_80[8];
    uint8_t local_70[8];

    v1 = (struct s_14500f790_32 *)a1->f0x158_64;
    v2 = a1->f0x20_16;
    v3 = v1->f0x0_32;
    v4 = v1->f0x10_32;
    v5 = a1->f0xf8_32;
    if ((((uint32_t)v2 ^ 1) | v5) == 0) {
        v6 = (struct s_14500f790_33 *)a1->f0x18_64;
        if (__builtin_expect(!!(v6->f0x8_16 != 0), 1)) {
            a1->f0x18a_32 = 0x10000;
            v6->f0x10_f32 = (float)(int64_t)(uint64_t)v4 * 0.001f;
            v6->f0x14_32 = v3;
            return;
        }
    } else {
        v7 = a1->f0x170_32;
        v8 = f32_fma(*(float_u *)&g_1468afbb8 + -1.0f, a1->f0x19c_f32, 1.0f);
        if (__builtin_expect(!!(a1->f0x120_32 != v7), 1)) {
            sub_14500fdb0((void *)a1 + 284, v7, (void *)a1 + 248, v8);
            v9 = a1->f0xf8_32;
        } else {
            v9 = v5;
        }
        v10 = a1->f0x178_16;
        v11 = f32_to_i64_trunc(v8 * (float)(int64_t)(uint64_t)a1->f0xfc_32);
        v12 = f32_to_i64_trunc(v8 * (float)(int64_t)(uint64_t)v9);
        if (__builtin_expect(!!(v2 == 0), 0)) {
            v13 = a1->f0x170_32 * v4 / a1->f0x11c_32;
            v14 = a1->f0x16c_32;
            v15 = v10;
            v16 = 0;
            v17 = 1;
            v18 = 0xffffffff;
            v19 = 0;
            v20 = 0;
        } else {
            v21 = (struct s_14500f790_33 *)a1->f0x18_64;
            v22 = a1->f0x10a_16;
            v23 = v22 == 0;
            if (__builtin_expect(!!(v23), 0)) {
                v24 = v10;
                v25 = 0xffffffff;
                v26 = v2;
                for (;;) {
                    v27 = v24 + 1;
                    v28 = v27 >= v2 ? 0 : v27;
                    v29 = *(uint32_u *)((void *)v21 + ((uint64_t)(uint32_t)v24 << 5) + 20);
                    if (__builtin_expect(!!(v29 == 0), 0)) {
                        v24 = v25;
                    } else if (v3 < v29 + v12) break;
                    v25 = v24;
                    if (v26 == 1) break;
                    v26 = v26 - 1;
                    v24 = (uint32_t)v28;
                }
            } else {
                v30 = v10;
                v31 = 0;
                v25 = 0xffffffff;
                v32 = v2;
                do {
                    v33 = v30 + 1;
                    v34 = v33 >= v2 ? 0 : v33;
                    v35 = (void *)v21 + ((uint64_t)(uint32_t)v30 << 5);
                    v36 = *(uint32_u *)(v35 + 20);
                    if (v36 == 0) {
                        v30 = v25;
                    } else if (v3 < v36 + v12 || v31 >= v22) break;
                    v25 = v30;
                    v30 = (uint32_t)v34;
                    v31 = v31 + *(uint16_u *)(v35 + 8);
                    v32 = v32 - 1;
                } while (v32 != 0);
            }
            v37 = a1->f0x11c_32;
            v13 = a1->f0x170_32 * v4 / v37;
            v38 = 0xffffffff;
            v39 = a1->f0x16c_32;
            v40 = 0;
            v16 = 0;
            v41 = 0;
            v42 = 0;
            v20 = 0;
            v43 = 0;
            for (;;) {
                v18 = v38;
                v15 = (uint32_t)v10;
                v14 = v39;
                v44 = (uint32_t)v10 + 1;
                v45 = v44 >= v2 ? 0 : v44;
                v46 = (void *)v21 + (v15 << 5);
                v47 = *(uint16_u *)(v46 + 8);
                if (!v23 && v40 >= v22) {
                    v39 = v22;
                    break;
                }
                if (__builtin_expect(!!((int32_t)v25 < 0), 1)) {
                    v48 = v46 + 20;
                    v49 = *(uint32_u *)v48;
                    if (__builtin_expect(!!(v49 == 0), 0)) {
                        if (__builtin_expect(!!(v41 != 0 && (int32_t)v41 >= v13), 1)) {
                            v39 = v49;
                            break;
                        }
                        v50 = v3 > v39 ? v3 : v39;
                        *(uint32_u *)v48 = v50;
                        v51 = v4 > v11 ? v4 : v11;
                        v52 = v50;
                        goto continue_b16;
                    }
                    if (v3 < v11 + v49) {
                        v39 = v49;
                        break;
                    }
                    v53 = v16 == 0;
                    if (v53 || v41 >= a1->f0x108_16) {
                        v54 = v3 - v49;
                        if (v53 || *(uint8_t *)(v46 + 26) == 1) {
                            *(uint64_u *)local_80 = v54;
                            *(uint32_u *)local_70 = (uint32_t)*(uint64_u *)local_80 + v4;
                            v55 = *(uint32_u *)local_70;
                            *(uint32_u *)local_90 = ((uint64_t)v55 & 0xffffffffffffff00) | (uint8_t)(v55 > v12);
                            if ((uint32_t)*(uint64_u *)local_80 < v37) {
                                if (*(uint32_u *)local_70 > v12) goto L_14500fa58;
                                v39 = v49;
                                break;
                            }
                        } else {
                            if (v54 < v37) {
                                v39 = v49;
                                break;
                            }
                            *(uint32_u *)local_90 = 0;
                        }
                        if (__builtin_expect(!!(v41 != 0 && (int32_t)v41 >= v13 && *(uint8_t *)local_90 == 0), 0)) {
                            v39 = v49;
                            break;
                        }
                    }
                L_14500fa58:
                    v56 = v3 > v39 ? v3 : v39;
                    v57 = v49;
                } else {
                    v58 = *(uint32_u *)(v46 + 20);
                    v20 = v20 + (uint32_t)v47 + (v47 == 0);
                    v43 = v43 + 1;
                    if (v58 == 0) {
                        v51 = v4 > v11 ? v4 : v11;
                        v52 = 0;
                        v42 = v42 + 1;
                        goto continue_b16;
                    }
                    v56 = v3 > v39 ? v3 : v39;
                    v57 = v58;
                }
                v59 = v56 - v57;
                v60 = v59 >= v12 ? v12 : v59;
                v61 = v60 <= v4 ? v4 : v60;
                v62 = v57 + v61;
                v63 = v46 + 20;
                *(uint32_u *)v63 = v62;
                if (__builtin_expect(!!((uint32_t)v10 == v25), 1)) {
                    if (v42 < 1) {
                        v52 = v62;
                        v25 = 0xffffffff;
                    } else {
                        *(uint64_u *)local_90 = v15;
                        v64 = v62;
                        do {
                            v65 = (*(int32_u *)local_90 > 0 ? *(uint32_u *)local_90 : (uint32_t)a1->f0x20_16) - 1;
                            *(uint64_u *)local_90 = v65;
                            v66 = v65 << 5;
                            *(uint64_u *)local_70 = v66;
                            *(uint32_u *)local_80 = *(uint32_u *)((void *)v21 + v66 + 20);
                            if (*(uint32_u *)local_80 != 0) {
                                v67 = v42;
                                v64 = *(uint32_u *)local_80;
                            } else {
                                *(uint32_u *)((void *)v21 + *(uint64_u *)local_70 + 20) = v64;
                                v67 = v42 - 1;
                            }
                            v42 = v67;
                        } while (v42 > 0);
                        v52 = *(uint32_u *)v63;
                        v25 = 0xffffffff;
                        v42 = 0;
                    }
                } else {
                    v52 = v62;
                }
                v51 = v61;
            continue_b16:
                v39 = v39 > v52 ? v39 : v52;
                v40 = v40 + v47;
                v41 = v41 + (v47 > 1 ? (uint32_t)v47 : 1);
                v38 = v38 > -1 ? (uint32_t)v38 : (uint32_t)v10;
                v68 = v16 + 1;
                *(float_u *)(v46 + 16) = (float)(int64_t)(uint64_t)v51 * 0.001f;
                *(uint8_t *)(v46 + 26) = 0;
                if (v68 == v2) {
                    v14 = v39;
                    v15 = v45;
                    v16 = v2;
                    v18 = v38;
                    break;
                }
                v10 = v45;
                v16 = v68;
            }
            v17 = v43 < 2;
            v19 = v40 != 0;
        }
        a1->f0x16c_32 = v14;
        a1->f0x178_16 = v15;
        if (__builtin_expect(!!(v16 != 0 && v17 == 0 && v12 - v11 >= v4), 0)) {
            v69 = (struct s_14500f790_33 *)a1->f0x18_64;
            v70 = a1->f0x108_16;
            if (v20 >= (int32_t)((v13 > v70 ? v13 : v70) + (uint32_t)v69->f0xa_16)) {
                *(uint8_t *)((void *)v69 + ((uint64_t)v18 << 5) + 26) = 1;
            }
        }
        if (__builtin_expect(!!(((v16 != 0) & v19) == 1), 0)) {
            a1->f0x18a_16 = v18;
            a1->f0x18c_16 = v16;
            return;
        }
    }
    a1->f0x18a_32 = 0;
    return;
}

void sub_14500fdb0(struct s_14500fdb0_0 *a1, int32_t a2, struct s_14500fdb0_2 *a3, float a4)
{
    uint32_t v1, v2, v3, v4, v5;

    a1->f0x4_32 = a2;
    v1 = f32_to_i64_trunc((float)(int64_t)(uint64_t)a3->f0x0_32 * a4);
    v2 = f32_to_i64_trunc((float)(int64_t)(uint64_t)a3->f0x8_32 * a4);
    v3 = f32_to_i32_trunc(f32_round_floor(f32_max_x86((float)a2, 1.0f) * (float)(int64_t)(uint64_t)(v1 > v2 ? v1 : v2) / (float)(int64_t)(uint64_t)a3->f0xc_32 + 0.5f));
    v4 = f32_to_i64_trunc((float)(int64_t)(uint64_t)a3->f0x4_32 * a4);
    v5 = v3 < v4 ? v4 : (v3 < v1 ? v3 : v1);
    a1->f0x0_32 = v5 <= v2 ? v2 : v5;
    return;
}
