#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144e499c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034d40.h"
#include "americas/src/sub_story/game/stats/stats_14003a7d0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/task/ai_144dd5810.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/physics/physics_144e4a420.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

int16_t sub_144e499c0(struct s_144e499c0_0 *a1, struct s_144e499c0_1 *a2, uint128_t a3, uint64_t a4)
{
    uint16_t v1, v37;
    int32_t v2, v32, v33, v35;
    uint8_t v3, v36;
    uint64_t v4, v6, v10, v11, v15, v16, v18, v27;
    struct s_144e49d40_2 *v5;
    uint32_t v7, v9, v12, v13, v19, v20, v23, v28, v29, v31;
    struct s_144e499c0_32 *v8, *v14, *v21, *v22, *v30;
    void *v17;
    v256_t v24, v25, v26;
    bool v34;
    uint8_t local_69;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a2->f0x14_16;
    if (__builtin_expect(!!(((uint32_t)v1 & 0x7fff) == 0), 0)) {
        return v1;
    }
    v2 = 0;
    v3 = a4;
    do {
        v4 = a2->f0x0_64 + ((int64_t)v2 << 5);
        v5 = *(ptr_u *)(v4 + 16);
        v6 = *(uint64_u *)(v4 + 24);
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            v7 = a1->f0x14_32;
            local_69 = v3;
            if (__builtin_expect(!!((v7 & 0x3fff8000) == 0), 0)) {
                a1->f0x14_32 = v7 | 0x20000;
                v8 = (struct s_144e499c0_32 *)sub_144dd5cf0(128, 16);
                sub_144dd5ae0(a1->f0x0_64);
                a1->f0x0_64 = (uint64_t)v8;
                a1->f0x14_32 = (a1->f0x14_32 & 0xffff8000) + 1;
                if (v8 != NULL) {
                    v8->f0x10_64 = 0;
                }
                v8->f0x18_64 = v6;
                a1->f0x8_64 = a1->f0x8_64 | ((uint64_t)1 << ((uint8_t)(v6 >> 32) & 0x3f));
                a1->f0x10_32 = a1->f0x10_32 | ((uint32_t)1 << ((uint8_t)v6 & 0x1f));
            } else {
                v9 = v7 & 0x7fff;
                if (__builtin_expect(!!(v9 == 0), 0)) {
                    v10 = (uint64_t)1 << ((uint8_t)(v6 >> 32) & 0x3f);
                    v11 = a1->f0x8_64;
                    v12 = a1->f0x10_32;
                } else {
                    v10 = (uint64_t)1 << ((uint8_t)(v6 >> 32) & 0x3f);
                    v11 = a1->f0x8_64;
                    v13 = a1->f0x10_32;
                    if (__builtin_expect(!!((v11 >> ((v6 >> 32) & 0x3f)) & 1 && (v13 >> ((uint32_t)v6 & 0x1f)) & 1), 1)) {
                        v14 = (struct s_144e499c0_32 *)a1->f0x0_64;
                        local_68 = v11;
                        local_60 = (uint64_t)v14;
                        v15 = v9;
                        v8 = v14;
                        do {
                            v16 = v15 >> 1;
                            v17 = (void *)v8 + (v16 << 5);
                            v18 = *(uint64_u *)(v17 + 24);
                            v15 = v18 >= v6 ? v16 : ~v16 + v15;
                            v8 = (struct s_144e499c0_32 *)(v18 < v6 ? (uint64_t)v17 + 32 : (uint64_t)v8);
                        } while ((int64_t)v15 > 0);
                        if (__builtin_expect(!!((uint64_t)v8 == (uint64_t)v14 + (v9 << 5)), 0)) {
                            v12 = v13;
                        } else {
                            if (v8->f0x18_64 == v6) goto L_b16;
                            v12 = v13;
                        }
                    } else {
                        v12 = v13;
                    }
                }
                a1->f0x8_64 = v10 | v11;
                v19 = (v7 & 0x3fffffff) | 0x40000000;
                a1->f0x10_32 = v12 | ((uint32_t)1 << ((uint32_t)v6 & 0x1f));
                if (__builtin_expect(!!(v9 >= ((v7 >> 15) & 0x7fff)), 0)) {
                    v20 = v7 + 0x20000;
                    a1->f0x14_32 = (v19 & 0x40007fff) | (v20 & 0x3fff8000);
                    v21 = (struct s_144e499c0_32 *)((void * (*)(FD_ANYARGS))sub_144dd5cf0)((v20 >> 10) & 0xfffe0, 16, (uint8_t)v7);
                    v22 = (struct s_144e499c0_32 *)a1->f0x0_64;
                    v23 = (a1->f0x14_32 << 5) & 0xfffe0;
                    if (__builtin_expect(!!(v23 != 128), 0)) {
                        memcpy(v21, v22, v23);
                    } else {
                        v24 = *(v256_u *)v22;
                        v25 = *(v256_u *)((void *)v22 + 32);
                        v26 = *(v256_u *)((void *)v22 + 64);
                        *(v256_u *)((void *)v21 + 96) = *(v256_u *)((void *)v22 + 96);
                        *(v256_u *)((void *)v21 + 64) = v26;
                        *(v256_u *)((void *)v21 + 32) = v25;
                        *(v256_u *)v21 = v24;
                    }
                    sub_144dd5ae0(a1->f0x0_64);
                    a1->f0x0_64 = (uint64_t)v21;
                    v27 = a1->f0x14_32;
                } else {
                    v27 = v19;
                    v21 = (struct s_144e499c0_32 *)a1->f0x0_64;
                }
                v8 = (void *)v21 + (((uint32_t)v27 & 0x7fff) << 5);
                a1->f0x14_32 = ((uint32_t)v27 & 0xffff8000) | ((uint32_t)(v27 + 1) & 0x7fff);
                if (v21 != NULL) {
                    v8->f0x10_64 = 0;
                }
                v8->f0x18_64 = v6;
            }
        L_b16:
            *(uint128_t *)v8 = *(uint128_t *)v4;
            v3 = v3;
            v28 = a1->f0x14_32;
            if (v28 < 0x40000000) goto continue_b4;
            if ((v28 & 0x7ffe) == 0) {
                v29 = v28;
            } else {
                v30 = (struct s_144e499c0_32 *)a1->f0x0_64;
                v31 = v28 & 0x7fff;
                sub_144e4a420(v30, (void *)v30 + (v31 << 5), v31);
                v29 = a1->f0x14_32;
            }
            a1->f0x14_32 = v29 & 0x3fffffff;
        } else {
            sub_144e49d40(a1, v6, v5, a3, v3);
        }
    continue_b4:
        v32 = v2 + 1;
        v33 = a2->f0x14_32 & 0x7fff;
        v34 = v32 >= v33;
        v35 = v34 ? -1 : v32;
        v36 = v32 < v33;
        v37 = ((uint64_t)(uint32_t)v33 & 0xffffffffffffff00) | v36;
        a2 = v34 ? NULL : a2;
        v2 = v35;
    } while (((v2 != -1) | v36) != 0);
    return v37;
}

void sub_144e49d40(struct s_144e49d40_0 *a1, uint64_t a2, struct s_144e49d40_2 *a3, uint128_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2, v3, v6, v21, v22, v25, v30, v31, v33;
    uint64_t v4, v5, v8, v10, v13, v16, v18, v20, v29;
    struct s_144e49d40_32 *v7, *v9, *v15, *v17, *v23, *v24, *v32;
    void *v11, *v19;
    bool v12;
    struct s_144dd5bb0_16 *v14;
    v256_t v26, v27, v28;

    v1 = a5;
    if (__builtin_expect(!!(a3->f0x10_16 == 0), 1)) {
        return;
    }
    v2 = a1->f0x14_32;
    v3 = v2 & 0x7fff;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        if ((v2 & 0x3fff8000) == 0) goto L_b33;
        v4 = (uint64_t)1 << ((uint8_t)(a2 >> 32) & 0x3f);
        v5 = a1->f0x8_64;
    } else {
        v4 = (uint64_t)1 << ((uint8_t)(a2 >> 32) & 0x3f);
        v5 = a1->f0x8_64;
        if (__builtin_expect(!!((v5 >> ((a2 >> 32) & 0x3f)) & 1), 0)) {
            v6 = ((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & a1->f0x10_32;
            if (v6 != 0) {
                v7 = (struct s_144e49d40_32 *)a1->f0x0_64;
                v8 = v3;
                v9 = v7;
                do {
                    v10 = v8 >> 1;
                    v11 = (void *)v9 + (v10 << 5);
                    v12 = *(uint64_u *)(v11 + 24) >= a2;
                    v8 = v12 ? v10 : ~v10 + v8;
                    v9 = (struct s_144e49d40_32 *)(v12 ? (uint64_t)v9 : (uint64_t)v11 + 32);
                } while ((int64_t)v8 > 0);
                v13 = v3 << 5;
                if ((uint64_t)v9 != (uint64_t)v7 + v13 && v9->f0x18_64 == a2) {
                    v14 = (struct s_144dd5bb0_16 *)v9->f0x10_64;
                    goto L_b11;
                }
                if ((v2 & 0x3fff8000) == 0) goto L_b33;
                if (v6 == 0) goto L_b5;
                v15 = (struct s_144e49d40_32 *)a1->f0x0_64;
                v16 = v3;
                v17 = v15;
                do {
                    v18 = v16 >> 1;
                    v19 = (void *)v17 + (v18 << 5);
                    v20 = *(uint64_u *)(v19 + 24);
                    v16 = v20 >= a2 ? v18 : ~v18 + v16;
                    v17 = (struct s_144e49d40_32 *)(v20 < a2 ? (uint64_t)v19 + 32 : (uint64_t)v17);
                } while ((int64_t)v16 > 0);
                if ((uint64_t)v17 == (uint64_t)v15 + v13) goto L_b5;
                if (v17->f0x18_64 == a2) goto L_b10;
                goto L_b5;
            }
        }
        if ((v2 & 0x3fff8000) == 0) goto L_b33;
    }
L_b5:
    a1->f0x8_64 = v4 | v5;
    a1->f0x10_32 = a1->f0x10_32 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    v21 = (v2 & 0x3fffffff) | 0x40000000;
    if (__builtin_expect(!!(v3 >= ((v2 >> 15) & 0x7fff)), 0)) {
        v22 = v2 + 0x20000;
        a1->f0x14_32 = (v21 & 0x40007fff) | (v22 & 0x3fff8000);
        v23 = (struct s_144e49d40_32 *)((void * (*)(FD_ANYARGS))sub_144dd5cf0)((v22 >> 10) & 0xfffe0, 16, (uint8_t)v2);
        v24 = (struct s_144e49d40_32 *)a1->f0x0_64;
        v25 = (a1->f0x14_32 << 5) & 0xfffe0;
        if (__builtin_expect(!!(v25 != 128), 0)) {
            memcpy(v23, v24, v25);
        } else {
            v26 = *(v256_u *)v24;
            v27 = *(v256_u *)((void *)v24 + 32);
            v28 = *(v256_u *)((void *)v24 + 64);
            *(v256_u *)((void *)v23 + 96) = *(v256_u *)((void *)v24 + 96);
            *(v256_u *)((void *)v23 + 64) = v28;
            *(v256_u *)((void *)v23 + 32) = v27;
            *(v256_u *)v23 = v26;
        }
        sub_144dd5ae0(a1->f0x0_64);
        a1->f0x0_64 = (uint64_t)v23;
        v29 = a1->f0x14_32;
    } else {
        v29 = v21;
        v23 = (struct s_144e49d40_32 *)a1->f0x0_64;
    }
    v17 = (void *)v23 + (((uint32_t)v29 & 0x7fff) << 5);
    a1->f0x14_32 = ((uint32_t)v29 & 0xffff8000) | ((uint32_t)(v29 + 1) & 0x7fff);
    if (v23 != NULL) {
        v17->f0x10_64 = 0;
    }
    v17->f0x18_64 = a2;
    goto L_b10;
L_b33:
    a1->f0x14_32 = v2 | 0x20000;
    v17 = (struct s_144e49d40_32 *)sub_144dd5cf0(128, 16);
    sub_144dd5ae0(a1->f0x0_64);
    a1->f0x0_64 = (uint64_t)v17;
    a1->f0x14_32 = (a1->f0x14_32 & 0xffff8000) + 1;
    if (v17 != NULL) {
        v17->f0x10_64 = 0;
    }
    v17->f0x18_64 = a2;
    a1->f0x8_64 = a1->f0x8_64 | ((uint64_t)1 << ((uint8_t)(a2 >> 32) & 0x3f));
    a1->f0x10_32 = a1->f0x10_32 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
L_b10:
    v14 = (struct s_144dd5bb0_16 *)sub_144dd5bb0(a3->f0x12_16, a3->f0x16_16);
    sub_144dd5ae0(v17->f0x10_64);
    v17->f0x10_64 = (uint64_t)v14;
L_b11:
    sub_144e4a0d0(v14, a3, a4, v1);
    v30 = a1->f0x14_32;
    if (v30 >= 0x40000000) {
        if ((v30 & 0x7ffe) == 0) {
            v31 = v30;
        } else {
            v32 = (struct s_144e49d40_32 *)a1->f0x0_64;
            v33 = v30 & 0x7fff;
            sub_144e4a420(v32, (void *)v32 + (v33 << 5), v33);
            v31 = a1->f0x14_32;
        }
        a1->f0x14_32 = v31 & 0x3fffffff;
    }
    return;
}

void sub_144e4a0d0(struct s_144e4a0d0_0 *a1, struct s_144e4a0d0_1 *a2, uint128_t a3, uint8_t a4)
{
    uint16_t v1, v11, v16, v25, v26, v29, v31;
    void *v2, *v3, *v12, *v19, *v21, *v27, *v28, *v36, *v42, *v43;
    v256_t v4, v7;
    uint128_t v5, v6, v8, v9;
    bool v10, v30;
    uint64_t v13, v14, v15, v17, v20, v33, v34, v35, v37, v38, v39, v40, v41;
    int32_t v18, v22, v32;
    int32_t v23;
    struct s_144e4a0d0_33 *v24;
    uint8_t local_81;
    uint64_t local_80;
    uint8_t local_78[16];

    if (a1->f0x10_16 == 0) {
        if (a1->f0x14_16 == 0) {
            a1->f0x10_16 = a2->f0x10_16;
            a1->f0x14_16 = a2->f0x14_16;
            memcpy(a1->f0x0_64, a2->f0x0_64, (uint32_t)a1->f0x12_16 << 5);
            v1 = a1->f0x16_16;
            v2 = (void *)a2->f0x8_64;
            v3 = (void *)a1->f0x8_64;
            if (__builtin_expect(!!(v1 != 4), 0)) {
                if (v1 != 8) {
                    memcpy(v3, v2, (uint32_t)v1 << 3);
                } else {
                    v4 = *(v256_u *)v2;
                    *(v256_u *)(v3 + 32) = *(v256_u *)(v2 + 32);
                    v5 = trunc128_256(v4);
                    v6 = extract128_256(v4, 128);
                    *(v256_u *)v3 = concat256_128(v6, v5);
                }
            } else {
                v7 = *(v256_u *)v2;
                v8 = trunc128_256(v7);
                v9 = extract128_256(v7, 128);
                *(v256_u *)v3 = concat256_128(v9, v8);
            }
            v10 = f32_unordered(as_f32((uint32_t)a3), 1.0f);
            if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)a3), 1.0f) && !v10), 1)) {
                return;
            }
            v11 = a1->f0x10_16;
            if (v11 == 0) {
                return;
            }
            v12 = (void *)a1->f0x0_64;
            v13 = (uint32_t)v11 << 5;
            v14 = 0;
            for (;;) {
                v15 = (uint64_t)v12 + v14 + 16;
                *(float_u *)v15 = as_f32((uint32_t)a3) * *(float_u *)v15;
                v14 = v14 + 32;
                if (__builtin_expect(!!(v13 == v14), 1)) {
                    return;
                }
            }
        }
    }
    v16 = a2->f0x14_16;
    local_81 = a4;
    if (v16 == 0) {
        return;
    }
    v17 = 0;
    v18 = 0;
    for (;;) {
        v19 = (void *)a2->f0x8_64;
        v20 = v17 << 3;
        v21 = v19 + v20;
        v22 = *(uint32_u *)v21;
        sub_144e4a390(a1->f0x8_64, a1->f0x14_16, local_78, v22);
        v23 = *(uint32_u *)local_78;
        local_80 = (uint64_t)v19;
        if (v23 < 0) {
            v24 = (struct s_144e4a0d0_33 *)sub_144dd6680(a1, v22);
            v25 = *(uint16_u *)(v21 + 4);
            v24->f0x4_16 = v25;
            sub_145029230(a1, v25);
            v26 = v24->f0x4_16;
            v27 = (void *)(((uint64_t)v18 << 5) + a2->f0x0_64);
            v28 = (void *)(((uint32_t)a1->f0x10_16 << 5) + a1->f0x0_64);
            if (v26 == 1) {
                *(v256_u *)v28 = *(v256_u *)v27;
            } else {
                memcpy(v28, v27, (uint32_t)v26 << 5);
            }
            v29 = v24->f0x4_16;
            v30 = f32_unordered(as_f32((uint32_t)a3), 1.0f);
            if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)a3), 1.0f) || v30), 0)) {
                v31 = a1->f0x10_16;
                if (v29 == 0) {
                    v32 = v31;
                } else {
                    v33 = (uint32_t)v29 << 5;
                    v34 = a1->f0x0_64 + ((uint32_t)v31 << 5) + 16;
                    v35 = 0;
                    do {
                        v36 = (void *)(v34 + v35);
                        *(float_u *)v36 = as_f32((uint32_t)a3) * *(float_u *)v36;
                        v35 = v35 + 32;
                    } while (v33 != v35);
                    v32 = v31;
                }
            } else {
                v32 = a1->f0x10_16;
            }
            a1->f0x10_16 = v32 + v29;
        } else {
            v37 = *(uint64_u *)&local_78[8] + 4;
            if (*(uint16_u *)v37 != 0) {
                v38 = (uint64_t)v18 << 5;
                v39 = (uint64_t)(uint32_t)v23 << 5;
                v40 = 0;
                do {
                    v41 = a2->f0x0_64 + v38;
                    if (*(uint64_u *)(v41 + 24) == 0) goto continue_b16;
                    v42 = (void *)(a1->f0x0_64 + v39);
                    if (*(uint64_u *)(v42 + 24) == 0) {
                        *(v256_u *)v42 = *(v256_u *)v41;
                        if (f32_lessgreater(as_f32((uint32_t)a3), 1.0f) || f32_unordered(as_f32((uint32_t)a3), 1.0f)) {
                            v43 = v42 + 16;
                            *(float_u *)v43 = as_f32((uint32_t)a3) * *(float_u *)v43;
                        }
                    } else {
                        sub_144e4a3d0(*(uint32_u *)(v41 + 4), *(uint32_u *)(v41 + 16), v42, a3, local_81);
                    }
                continue_b16:
                    v40 = v40 + 1;
                    v38 = v38 + 32;
                    v39 = v39 + 32;
                } while (v40 < *(uint16_u *)v37);
            }
        }
        v17 = v17 + 1;
        v18 = v18 + *(uint16_u *)(local_80 + v20 + 4);
        if (v17 >= a2->f0x14_16) {
            return;
        }
    }
}

void sub_144e4a390(uint64_t a1, uint16_t a2, struct s_144e4a390_2 *a3, uint32_t a4)
{
    uint32_t v1, v3;
    uint64_t v2;

    if (a2 != 0) {
        v1 = 0;
        v2 = a2;
        do {
            if (*(uint32_u *)a1 == a4) {
                v3 = v1;
                goto L_b6;
            }
            v1 = v1 + *(uint16_u *)(a1 + 4);
            v2 = v2 - 1;
            a1 = a1 + 8;
        } while (v2 != 0);
    }
    v3 = 0xffffffff;
    a1 = 0;
L_b6:
    a3->f0x0_32 = v3;
    a3->f0x8_64 = a1;
    return;
}

void sub_144e4a3d0(uint32_t a1, float a2, struct s_144e4a3d0_2 *a3, float a4, uint8_t a5)
{
    uint32_t v1;
    bool v2;

    if (__builtin_expect(!!(a5 != 0), 0)) {
        return;
    }
    v1 = a3->f0x4_32;
    if (__builtin_expect(!!(v1 == a1), 0)) {
        a3->f0x10_f32 = f32_min_x86(f32_fma(a2, a4, a3->f0x10_f32), 1.0f);
        return;
    }
    v2 = a1 == 0;
    if ((v2 | (v1 == 0)) != 0) {
        if (v2) {
            a3->f0x10_f32 = f32_min_x86(f32_fma(a2, a4, a3->f0x10_f32), 1.0f);
            return;
        }
    } else if (!(a2 * a4 > a3->f0x10_f32)) {
        a3->f0x10_f32 = f32_min_x86(f32_fma(a2, a4, a3->f0x10_f32), 1.0f);
        return;
    }
    a3->f0x4_32 = a1;
    a3->f0x10_f32 = f32_min_x86(f32_fma(a2, a4, a3->f0x10_f32), 1.0f);
    return;
}
