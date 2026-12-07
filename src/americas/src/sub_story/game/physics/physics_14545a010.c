#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14545a010.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/script/script_140e64d40.h"
#include "americas/src/sub_story/game/audio/audio_1412cec70.h"
#include "americas/src/sub_story/game/task/ai_14258b150.h"
#include "americas/src/sub_story/game/animation/animation_1431d2ad0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"

void sub_14545a010(struct s_14545a010_0 *a1)
{
    struct s_14545a010_32 *v1;

    v1 = (struct s_14545a010_32 *)sub_144e371c0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL || (v1->f0x63_8 & 2) == 0) {
        return;
    }
    sub_14545a050((void *)a1 + 64); return;
}

void sub_14545a050(struct s_14545a050_0 *a1)
{
    uint32_t v1, v3, v4, v5, v10, v12, v14, v15, v16, v21, v23, v25, v26, v27, v32, v34, v36, v37, v38,
        v43, v45, v47, v48, v49, v54;
    void *v2, *v13, *v24, *v35, *v46;
    uint64_t v6, v11, v17, v22, v28, v33, v39, v44, v50, v56, v57;
    struct s_14545a050_32 *v7;
    uint8_t v8, v19, v30, v41, v52;
    uint16_t v9, v20, v31, v42, v53;
    struct s_14545a050_33 *v18;
    struct s_14545a050_35 *v29;
    struct s_14545a050_34 *v40;
    struct s_14545a050_36 *v51;
    bool v55;

    v1 = a1->f0x1850_32;
    v3 = v1 << 4;
    v2 = (void *)a1->f0x1860_64;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 208 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 208 + (v4 & 0xf) * 12;
    if (__builtin_expect(!!(v6 != (uint64_t)(v1 & 0xfffffff) * 208), 1)) {
        v7 = v2 + (v6 + 16);
        do {
            v8 = v7->f0x9_8;
            v7->f0x9_8 = v8 & 0xfe;
            v9 = v7->f0xa_16;
            if (__builtin_expect(!!(v9 != 0x8000 && v9 != 0), 0)) {
                v7->f0xa_16 = v9 - 1;
                if (v9 == 1) {
                    v7->f0x9_8 = (v8 & 0xce) + 1;
                }
            }
            if (__builtin_expect(!!(v4 == v3), 0)) {
                v10 = v3;
                goto continue_b8;
            }
            v10 = v4 + 1;
            for (;;) {
                if (__builtin_expect(!!(v10 >= v3), 0)) {
                    if (v10 == v3) {
                        v10 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v10 >> 4) * 208 + (v10 & 0xf)))) break;
                v10 = v10 + 1;
            }
        continue_b8:
            v11 = (uint64_t)(v10 >> 4) * 208 + (uint64_t)v2 + (uint64_t)(v10 & 0xf) * 12;
            v7 = (struct s_14545a050_32 *)(v11 + 16);
            v4 = v10;
        } while (v11 != (uint64_t)(a1->f0x1850_32 & 0xfffffff) * 208 + a1->f0x1860_64);
    }
    v12 = a1->f0x2570_32;
    v14 = v12 << 4;
    v13 = (void *)a1->f0x2580_64;
    if (__builtin_expect(!!(v14 == 0), 0)) {
        v15 = 0;
    } else {
        v15 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v13 + (uint64_t)(v15 >> 4) * 272 + (v15 & 0xf)))) break;
            v16 = v15 + 1;
            if (v14 == v16) {
                v15 = v14;
                break;
            }
            v15 = v16;
        }
    }
    v17 = (uint64_t)(v15 >> 4) * 272 + (uint8_t)(v15 << 4);
    if (__builtin_expect(!!(v17 != (uint64_t)(v12 & 0xfffffff) * 272), 0)) {
        v18 = v13 + (v17 + 16);
        do {
            v19 = v18->f0xc_8;
            v18->f0xc_8 = v19 & 0xfe;
            v20 = v18->f0xe_16;
            if (v20 != 0x8000 && v20 != 0) {
                v18->f0xe_16 = v20 - 1;
                if (__builtin_expect(!!(v20 == 1), 0)) {
                    v18->f0xc_8 = (v19 & 0xce) + 1;
                }
            }
            if (__builtin_expect(!!(v15 == v14), 1)) {
                v21 = v14;
                goto continue_b28;
            }
            v21 = v15 + 1;
            for (;;) {
                if (v21 >= v14) {
                    if (v21 == v14) {
                        v21 = v14;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v13 + (uint64_t)(v21 >> 4) * 272 + (v21 & 0xf)))) break;
                v21 = v21 + 1;
            }
        continue_b28:
            v22 = ((v21 & 0xf) << 4) + ((uint64_t)(v21 >> 4) * 272 + (uint64_t)v13);
            v18 = (struct s_14545a050_33 *)(v22 + 16);
            v15 = v21;
        } while (v22 != (uint64_t)(a1->f0x2570_32 & 0xfffffff) * 272 + a1->f0x2580_64);
    }
    v23 = a1->f0x3690_32;
    v25 = v23 << 4;
    v24 = (void *)a1->f0x36a0_64;
    if (v25 == 0) {
        v26 = 0;
    } else {
        v26 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v26 >> 4) * 400 + (v26 & 0xf)))) break;
            v27 = v26 + 1;
            if (v25 == v27) {
                v26 = v25;
                break;
            }
            v26 = v27;
        }
    }
    v28 = (uint64_t)(v26 >> 4) * 400 + (v26 & 0xf) * 24;
    if (__builtin_expect(!!(v28 != (uint64_t)(v23 & 0xfffffff) * 400), 1)) {
        v29 = v24 + (v28 + 16);
        for (;;) {
            v30 = v29->f0x10_8;
            v29->f0x10_8 = v30 & 0xfe;
            v31 = v29->f0x12_16;
            if (__builtin_expect(!!(((uint32_t)v31 & 0x7fff) != 0), 0)) {
                v29->f0x12_16 = v31 - 1;
                if (v31 == 1) {
                    v29->f0x10_8 = (v30 & 0xce) + 1;
                }
            }
            if (__builtin_expect(!!(v26 == v25), 0)) {
                v32 = v25;
            } else {
                v32 = v26 + 1;
                for (;;) {
                    if (__builtin_expect(!!(v32 >= v25), 0)) {
                        if (v32 == v25) {
                            v32 = v25;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v32 >> 4) * 400 + (v32 & 0xf)))) break;
                    v32 = v32 + 1;
                }
            }
            v33 = (uint64_t)(v32 >> 4) * 400 + (uint64_t)v24 + (uint64_t)(v32 & 0xf) * 24;
            v29 = (struct s_14545a050_35 *)(v33 + 16);
            if (v33 == (uint64_t)(a1->f0x3690_32 & 0xfffffff) * 400 + a1->f0x36a0_64) break;
            v26 = v32;
        }
    }
    v34 = a1->f0x3840_32;
    v36 = v34 << 4;
    v35 = (void *)a1->f0x3850_64;
    if (v36 == 0) {
        v37 = 0;
    } else {
        v37 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v35 + (uint64_t)(v37 >> 4) * 784 + (v37 & 0xf)))) break;
            v38 = v37 + 1;
            if (v36 == v38) {
                v37 = v36;
                break;
            }
            v37 = v38;
        }
    }
    v39 = (uint64_t)(v37 >> 4) * 784 + (v37 & 0xf) * 48;
    if (v39 != (uint64_t)(v34 & 0xfffffff) * 784) {
        v40 = v35 + (v39 + 16);
        do {
            v41 = v40->f0x20_8;
            v40->f0x20_8 = v41 & 0xfe;
            v42 = v40->f0x22_16;
            if (v42 != 0x8000 && v42 != 0) {
                v40->f0x22_16 = v42 - 1;
                if (v42 == 1) {
                    v40->f0x20_8 = (v41 & 0xce) + 1;
                }
            }
            if (v37 == v36) {
                v43 = v36;
                goto continue_b57;
            }
            v43 = v37 + 1;
            for (;;) {
                if (v43 >= v36) {
                    if (__builtin_expect(!!(v43 == v36), 1)) {
                        v43 = v36;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v35 + (uint64_t)(v43 >> 4) * 784 + (v43 & 0xf)))) break;
                v43 = v43 + 1;
            }
        continue_b57:
            v44 = (v43 & 0xf) * 48 + ((uint64_t)(v43 >> 4) * 784 + (uint64_t)v35);
            v40 = (struct s_14545a050_34 *)(v44 + 16);
            v37 = v43;
        } while (v44 != (uint64_t)(a1->f0x3840_32 & 0xfffffff) * 784 + a1->f0x3850_64);
    }
    v45 = a1->f0x3e80_32;
    v47 = v45 << 4;
    v46 = (void *)a1->f0x3e90_64;
    if (__builtin_expect(!!(v47 == 0), 0)) {
        v48 = 0;
    } else {
        v48 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v46 + (uint64_t)(v48 >> 4) * 464 + (v48 & 0xf)))) break;
            v49 = v48 + 1;
            if (v47 == v49) {
                v48 = v47;
                break;
            }
            v48 = v49;
        }
    }
    v50 = (uint64_t)(v48 >> 4) * 464 + (v48 & 0xf) * 28;
    if (v50 == (uint64_t)(v45 & 0xfffffff) * 464) {
        return;
    }
    v51 = v46 + (v50 + 16);
    for (;;) {
        v52 = v51->f0x18_8;
        v51->f0x18_8 = v52 & 0xfe;
        v53 = v51->f0x1a_16;
        if (__builtin_expect(!!(((uint32_t)v53 & 0x7fff) != 0), 0)) {
            v51->f0x1a_16 = v53 - 1;
            if (v53 == 1) {
                v51->f0x18_8 = (v52 & 0xce) + 1;
            }
        }
        if (v48 != v47) {
            v54 = v48 + 1;
            for (;;) {
                v55 = v54 == v47;
                if (v54 >= v47) {
                    if (v55) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v46 + (uint64_t)(v54 >> 4) * 464 + (v54 & 0xf)))) goto L_b91;
                v54 = v54 + 1;
            }
            v54 = v47;
        } else {
            v54 = v47;
        }
    L_b91:
        v56 = v54 & 0xf;
        v57 = (uint64_t)(v54 >> 4) * 464 + (uint64_t)v46 + (v56 * 9 + v56 * 18 + v56);
        v51 = (struct s_14545a050_36 *)(v57 + 16);
        if (v57 == (uint64_t)(a1->f0x3e80_32 & 0xfffffff) * 464 + a1->f0x3e90_64) break;
        v48 = v54;
    }
    return;
}
