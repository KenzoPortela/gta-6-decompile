#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbbb30.h"
#include "americas/src/sub_story/game/audio/audio_1400092e0.h"
#include "americas/src/sub_story/game/task/ai_1452fa330.h"

int32_t sub_144dbbb30(void *a1, struct s_144dbbb30_1 *a2, uint32_t a3)
{
    uint32_t v1, v4, v8, v9, v11, v12, v15, v16, v18, v19, v22, v23, v25, v26, v29, v30, v32, v33, v36,
        v37, v39, v40;
    uint64_t v2, v3, v6, v7, v10, v14, v17, v21, v24, v28, v31, v35, v38;
    uint16_t v5, v13, v20, v27, v34;
    uint8_t local_34[10];

    v1 = a2->f0x30_32;
    v2 = *(uint32_u *)a1;
    v3 = a3;
    sub_1452fa330(a2, local_34);
    if (a3 == 0) {
        v4 = 0;
    } else {
        v5 = a2->f0x3c_16;
        v6 = ((uint64_t)a1 + (v2 << 3) + 19) & 0xfffffffffffffff0;
        if (__builtin_expect(!!(v5 == 0), 0)) {
            v4 = 0;
        } else {
            v7 = v3 - 1;
            v8 = *(uint16_u *)local_34;
            v9 = 0;
            v4 = 0;
            do {
                if (*(float_u *)(v6 + ((uint64_t)(uint16_t)v8 << 2)) > 0.0f) {
                    a1 = (void *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
                } else {
                    v10 = 0;
                    v11 = (uint16_t)v8 + v1;
                    for (;;) {
                        if (v7 == v10) {
                            v10 = v3;
                            break;
                        }
                        v10 = v10 + 1;
                        if (*(float_u *)(v6 + ((uint64_t)v11 << 2)) > 0.0f) break;
                        v11 = v11 + v1;
                    }
                    a1 = (void *)((v10 & 0xffffffffffffff00) | (uint8_t)(v10 < v3));
                }
                v12 = v9 + 1;
                v4 = v4 + (uint8_t)(uint64_t)a1;
                v8 = v8 + 1;
                v9 = v12;
            } while ((uint16_t)v9 != v5);
        }
        v13 = a2->f0x3e_16;
        if (v13 != 0) {
            v14 = v3 - 1;
            v15 = *(uint16_u *)&local_34[2];
            v16 = 0;
            do {
                if (__builtin_expect(!!(*(float_u *)(v6 + ((uint64_t)(uint16_t)v15 << 2)) > 0.0f), 1)) {
                    a1 = (void *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
                } else {
                    v17 = 0;
                    v18 = (uint16_t)v15 + v1;
                    for (;;) {
                        if (v14 == v17) {
                            v17 = v3;
                            break;
                        }
                        v17 = v17 + 1;
                        if (*(float_u *)(v6 + ((uint64_t)v18 << 2)) > 0.0f) break;
                        v18 = v18 + v1;
                    }
                    a1 = (void *)((v17 & 0xffffffffffffff00) | (uint8_t)(v17 < v3));
                }
                v19 = v16 + 1;
                v4 = v4 + (uint8_t)(uint64_t)a1;
                v15 = v15 + 1;
                v16 = v19;
            } while ((uint16_t)v16 != v13);
        }
        v20 = a2->f0x40_16;
        if (v20 != 0) {
            v21 = v3 - 1;
            v22 = *(uint16_u *)&local_34[4];
            v23 = 0;
            do {
                if (__builtin_expect(!!(*(float_u *)(v6 + ((uint64_t)(uint16_t)v22 << 2)) > 0.0f), 1)) {
                    a1 = (void *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
                } else {
                    v24 = 0;
                    v25 = (uint16_t)v22 + v1;
                    for (;;) {
                        if (v21 == v24) {
                            v24 = v3;
                            break;
                        }
                        v24 = v24 + 1;
                        if (*(float_u *)(v6 + ((uint64_t)v25 << 2)) > 0.0f) break;
                        v25 = v25 + v1;
                    }
                    a1 = (void *)((v24 & 0xffffffffffffff00) | (uint8_t)(v24 < v3));
                }
                v26 = v23 + 1;
                v4 = v4 + (uint8_t)(uint64_t)a1;
                v22 = v22 + 1;
                v23 = v26;
            } while ((uint16_t)v23 != v20);
        }
        v27 = a2->f0x42_16;
        if (v27 != 0) {
            v28 = v3 - 1;
            v29 = *(uint16_u *)&local_34[6];
            v30 = 0;
            do {
                if (__builtin_expect(!!(*(float_u *)(v6 + ((uint64_t)(uint16_t)v29 << 2)) > 0.0f), 1)) {
                    a1 = (void *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
                } else {
                    v31 = 0;
                    v32 = (uint16_t)v29 + v1;
                    for (;;) {
                        if (v28 == v31) {
                            v31 = v3;
                            break;
                        }
                        v31 = v31 + 1;
                        if (*(float_u *)(v6 + ((uint64_t)v32 << 2)) > 0.0f) break;
                        v32 = v32 + v1;
                    }
                    a1 = (void *)((v31 & 0xffffffffffffff00) | (uint8_t)(v31 < v3));
                }
                v33 = v30 + 1;
                v4 = v4 + (uint8_t)(uint64_t)a1;
                v29 = v29 + 1;
                v30 = v33;
            } while ((uint16_t)v30 != v27);
        }
        v34 = a2->f0x44_16;
        if (v34 == 0) {
            return v4;
        }
        v35 = v3 - 1;
        v36 = *(uint16_u *)&local_34[8];
        v37 = 0;
        do {
            if (__builtin_expect(!!(*(float_u *)(v6 + ((uint64_t)(uint16_t)v36 << 2)) > 0.0f), 0)) {
                a1 = (void *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
            } else {
                v38 = 0;
                v39 = (uint16_t)v36 + v1;
                for (;;) {
                    if (v35 == v38) {
                        v38 = v3;
                        break;
                    }
                    a1 = (void *)(uint64_t)v39;
                    v38 = v38 + 1;
                    if (*(float_u *)(v6 + ((uint64_t)a1 << 2)) > 0.0f) break;
                    v39 = v39 + v1;
                }
                a1 = (void *)(((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(v38 < v3));
            }
            v40 = v37 + 1;
            v4 = v4 + (uint8_t)(uint64_t)a1;
            v36 = v36 + 1;
            v37 = v40;
        } while ((uint16_t)v37 != v34);
    }
    return v4;
}
