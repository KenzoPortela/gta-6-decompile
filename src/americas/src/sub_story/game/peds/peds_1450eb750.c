#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450eb750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_1404f4be0.h"
#include "americas/src/sub_story/game/task/ai_1409750a0.h"
#include "americas/src/sub_story/game/animation/animation_141d5cc70.h"

void sub_1450eb750(uint32_t a1, void *a2, struct s_1450eb750_2 *a3, uint16_t a4, uint16_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2, v6, v29;
    int16_t v3;
    uint32_t v4, v5, v8, v9, v10, v11, v12, v15, v16, v18, v19, v20, v21, v22, v23, v31, v39, v40, v44;
    struct s_1450eb750_32 *v7;
    void *v13, *v17;
    uint128_t v14;
    uint32_t v24, v27, v30;
    uint16_t v25;
    bool v26, v32;
    float v28;
    uint64_t v33, v35, v36, v38, v41, v43;
    int64_t v34, v37, v42;
    uint32_t local_48;

    v1 = a6;
    v2 = a7;
    v3 = a5;
    v4 = a1;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v5 = 0x1ffff;
    } else {
        v6 = *(uint8_t *)(a2 + 48);
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3));
        v8 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v5 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
    }
    v9 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v10 = *(uint32_u *)&g_14876fc48 - 1;
    v11 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
    v12 = (v11 >> 16) ^ v11;
    v13 = *(ptr_u *)&g_14876fc50;
    v14 = (uint8_t)v12 & 0x7f;
    v15 = v12 >> 7;
    for (;;) {
        v16 = v15 & v10;
        v17 = v13 + (uint64_t)v16 * 144;
        v18 = movemask8x16(v_eq8x16(v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v17));
        if (v18 == 0) goto continue_1450eb9d1;
        v19 = (uint16_t)v18;
        do {
            v20 = ctz32(v19);
            if (*(uint32_u *)(v17 + ((uint64_t)v20 << 3) + 16) != v5) goto continue_1450eb9c6;
            v21 = a3->f0xa0_32;
            v22 = ctz32((uint32_t)a4);
            if (__builtin_expect(!!((int16_t)v21 < 0), 1)) {
                v23 = 0;
            } else if ((v21 & 0x10000) != 0) {
                v23 = 0xffffffff;
            } else if ((v21 >> 17) & 1) {
                v23 = 0xfffffffe;
            } else {
                v23 = (uint32_t)((v21 >> 18) & 1) - 4;
            }
            v24 = v23 + v22;
            if (*(uint64_u *)((void *)a3 + ((int64_t)v24 << 3) + 40) == 0) {
                return;
            }
            v25 = *(uint16_u *)(v13 + (uint64_t)(((v16 << 4) | v20) >> 4) * 144 + ((uint64_t)(v20 & 0xf) << 3) + 20);
            v26 = v3 > -1;
            if (__builtin_expect(!!(v26), 0)) {
                v27 = v3;
                v28 = f32_min_x86((float)v27 * 0.007843138f, 1.0f);
            } else {
                v29 = *(uint8_t *)(a2 + 144);
                if (v29 != 255) {
                    v30 = v29;
                    v28 = f32_min_x86((float)v30 * 0.007843138f, 1.0f);
                } else {
                    v28 = 1.0f;
                }
            }
            v31 = ((uint32_t)f32_to_i64_trunc(v28 * 255.0f) << 16) | v25 | 0xff000000;
            v32 = v1 != 0;
            if (__builtin_expect(!!(v32), 0)) {
                if ((v2 & 1) != 0) {
                    sub_1450ebad0(a3, v31, (uint32_t)v24, 0, a1);
                }
                if ((v2 & 2) != 0) {
                    sub_1450ebad0(a3, v31, (uint32_t)v24, 1, a1);
                }
                if ((v2 & 4) != 0) {
                    sub_1450ebad0(a3, v31, (uint32_t)v24, 2, a1);
                }
                if ((v2 & 8) != 0) {
                    local_48 = a1;
                    v33 = v31;
                    v34 = (uint32_t)v24;
                    v35 = 3;
                    sub_1450ebad0(a3, v33, v34, v35, local_48);
                }
            } else {
                local_48 = 0;
                v36 = v31;
                v37 = (uint32_t)v24;
                v38 = 0;
                v4 = 0;
                sub_1450ebad0(a3, v36, v37, v38, local_48);
            }
            if (__builtin_expect(!!(!v26), 1)) {
                return;
            }
            v39 = v24 + 1;
            v40 = ((uint32_t)f32_to_i64_trunc(f32_min_x86(1.0f, (float)(int32_t)(int16_t)(255 - v3) * 0.007843138f) * 255.0f) << 16) | v25 | 0xff000000;
            if (__builtin_expect(!!(v32), 0)) {
                if ((v2 & 1) != 0) {
                    sub_1450ebad0(a3, v40, v39, 0, v4);
                }
                if ((v2 & 2) != 0) {
                    sub_1450ebad0(a3, v40, v39, 1, v4);
                }
                if ((v2 & 4) != 0) {
                    sub_1450ebad0(a3, v40, v39, 2, v4);
                }
                if ((v2 & 8) == 0) {
                    return;
                }
                local_48 = v4;
                v41 = v40;
                v42 = v39;
                v43 = 3;
            } else {
                local_48 = v4;
                v41 = v40;
                v42 = v39;
                v43 = 0;
            }
            sub_1450ebad0(a3, v41, v42, v43, local_48);
            return;
        continue_1450eb9c6:
            v44 = (v19 - 1) & v19;
            v19 = v44;
        } while (v19 != 0);
    continue_1450eb9d1:
        v15 = v16 + 1;
    }
}

void sub_1450ebad0(void *a1, uint32_t a2, int32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v4, v7, v8, v9, v11, v12, v18, v23, v25, v31, v36, v38, v39, v41;
    struct s_1450ebad0_32 *v2;
    uint64_t v3, v5, v6, v10, v14, v15, v16, v21, v24, v26, v27, v28, v29, v34, v37, v40;
    bool v13;
    void *v17, *v19, *v20, *v22, *v30, *v32, *v33, *v35;

    v1 = a5;
    v2 = *(ptr_u *)(a1 + 16);
    if (__builtin_expect(!!(a3 != 0), 0)) {
        if (__builtin_expect(!!(!(a3 != 1)), 1)) {
            v5 = 108;
            v6 = 112;
        } else {
            if (a3 != 2) {
                if (a3 != 3) {
                    v3 = 0;
                    v4 = 0;
                    goto L_b3;
                }
                v5 = 116;
                v6 = 120;
            } else {
                v5 = 112;
                v6 = 116;
            }
        }
        v3 = *(uint32_u *)((void *)v2 + v5);
    } else {
        v6 = 108;
        v3 = (uint32_t)a3;
    }
    v4 = *(uint32_u *)((void *)v2 + v6);
L_b3:
    v8 = v2->f0x80_32 * a4;
    v7 = v2->f0x68_32;
    v9 = v8 + v7;
    v10 = v9 + v3;
    v11 = v10 + 1;
    v12 = v9 + v4;
    v13 = (uint32_t)v10 >= v12;
    if (__builtin_expect(!!(!v13 && v11 < v12), 1)) {
        v14 = (uint32_t)v10;
        v15 = v14 << 4;
        v16 = *(uint64_u *)(a1 + 88) + v14 * 20;
        v17 = (void *)(v16 + 4);
        v18 = *(uint32_u *)v17;
        *(uint32_u *)v17 = v18 + 1;
        v19 = *(ptr_u *)(a1 + 104);
        v20 = a1 + 136;
        v21 = *(uint64_u *)v20 + v15;
        *(uint32_u *)v21 = *(uint32_u *)v21 + *(uint32_u *)(v19 + ((uint64_t)((uint32_t)v10 - v8) << 2));
        *(uint32_u *)(*(uint64_u *)(a1 + ((int64_t)a3 << 3) + 40) + ((uint64_t)(v1 * a4 + v18) << 2)) = a2;
        v22 = (void *)(v16 + 24);
        v23 = v3 + v7 + 1;
        v24 = v15 + 16;
        v25 = ~(uint32_t)v3 + v4;
        for (;;) {
            *(uint32_u *)v22 = *(uint32_u *)v22 + 1;
            v26 = *(uint64_u *)v20 + v24;
            *(uint32_u *)v26 = *(uint32_u *)v26 + *(uint32_u *)(v19 + ((uint64_t)v23 << 2));
            if (v25 == 1) {
                return;
            }
            v22 = v22 + 20;
            v23 = v23 + 1;
            v24 = v24 + 16;
            v25 = v25 - 1;
        }
    }
    if (__builtin_expect(!!(v13), 1)) {
        return;
    }
    v27 = (uint32_t)v10;
    v28 = v27 << 4;
    v29 = *(uint64_u *)(a1 + 88) + v27 * 20;
    v30 = (void *)(v29 + 4);
    v31 = *(uint32_u *)v30;
    *(uint32_u *)v30 = v31 + 1;
    v32 = *(ptr_u *)(a1 + 104);
    v33 = a1 + 136;
    v34 = *(uint64_u *)v33 + v28;
    *(uint32_u *)v34 = *(uint32_u *)v34 + *(uint32_u *)(v32 + ((uint64_t)((uint32_t)v10 - v8) << 2));
    *(uint32_u *)(*(uint64_u *)(a1 + ((int64_t)a3 << 3) + 40) + ((uint64_t)(v1 * a4 + v31) << 2)) = a2;
    if (v11 < v12) {
        v35 = (void *)(v29 + 24);
        v36 = v3 + v7 + 1;
        v37 = v28 + 16;
        v38 = ~(uint32_t)v3 + v4;
        for (;;) {
            *(uint32_u *)v35 = *(uint32_u *)v35 + 1;
            v39 = v36 + 1;
            v35 = v35 + 20;
            v40 = *(uint64_u *)v33 + v37;
            *(uint32_u *)v40 = *(uint32_u *)v40 + *(uint32_u *)(v32 + ((uint64_t)v36 << 2));
            v37 = v37 + 16;
            v41 = v38 - 1;
            if (v38 == 1) break;
            v36 = v39;
            v38 = v41;
        }
    }
    return;
}
