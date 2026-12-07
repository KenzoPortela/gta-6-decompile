#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140078c40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

void sub_140078c40(struct s_140078c40_0 *a1, uint64_t a2, float a3, void *a4, uint64_t a5)
{
    void *v1, *v15, *v38;
    uint16_t v2, v4, v41;
    struct s_140078c40_32 *v3;
    uint32_t v5, v6, v8, v11, v17, v25, v27, v34, v36;
    struct s_140078c40_33 *v7;
    float v9, v13, v21, v28, v37;
    uint16_t v10, v19, v22, v29, v35;
    uint32_t v12, v18, v23, v24, v26, v31, v32, v33, v40;
    int64_t v14, v16, v39;
    uint64_t v20, v30;

    v1 = (void *)a5;
    v2 = a1->f0x104_16;
    v3 = (struct s_140078c40_32 *)a1->f0xd0_64;
    v4 = a1->f0x102_16;
    v5 = v3->f0x4_32;
    v6 = f32_to_i32_trunc((float)(int32_t)(uint32_t)v2 / (a3 + 1.0f));
    v7 = (struct s_140078c40_33 *)v3->f0x8_64;
    v8 = v4 > (uint16_t)v6 ? (uint32_t)v4 : ((uint16_t)v6 < v2 ? (uint32_t)v6 : (uint32_t)v2);
    v9 = *(float_u *)((void *)v7 + (uint64_t)(uint32_t)a2 * 20 + 4);
    if (__builtin_expect(!!(!(*(float_u *)((void *)v7 + (uint64_t)(uint32_t)(v5 - 1) * 20 + 4) > v7->f0x4_f32)), 1)) {
        v10 = a1->f0xda_16;
        v11 = a2 - 1;
        if (v11 < 1 || (uint16_t)v8 == 0) {
            v12 = 0;
        } else if (v11 < v10) {
            v12 = 0;
        } else {
            v13 = v9 + a1->f0xec_f32;
            v14 = (uint32_t)(v10 > 1 ? (int32_t)v10 : 1);
            v15 = (void *)v7 + (uint64_t)(uint32_t)v11 * 20 + 4;
            v12 = 0;
            v16 = (uint64_t)(uint32_t)v11 + 1;
            while (v13 > *(float_u *)v15) {
                v12 = v12 + 1;
                v16 = v16 - 1;
                if (v16 <= v14) break;
                v15 = v15 - 20;
            }
        }
        v17 = a2 + 1;
        v18 = v17 - v5;
        if (v17 >= v5 || (uint16_t)v12 >= (uint16_t)v8) {
            v19 = v10;
            v20 = 0;
        } else {
            v21 = v9 - a1->f0xec_f32;
            v22 = a1->f0xd8_16;
            v23 = ~(uint32_t)a2 + v5;
            if (v22 == -1) {
                v20 = 0;
                for (;;) {
                    if (!(*(float_u *)((void *)v7 + (uint64_t)(uint32_t)((uint32_t)v17 + v20) * 20 + 4) > v21)) {
                        v19 = v10;
                        break;
                    }
                    v24 = (uint32_t)v20 + 1;
                    if (v23 == v24) {
                        v19 = v10;
                        v20 = v23;
                        break;
                    }
                    v20 = v24;
                }
            } else {
                v20 = 0;
                for (;;) {
                    v25 = (uint32_t)v17 + v20;
                    if (v25 > v22 || !(*(float_u *)((void *)v7 + (uint64_t)(uint32_t)v25 * 20 + 4) > v21)) {
                        v19 = v10;
                        break;
                    }
                    v26 = (uint32_t)v20 + 1;
                    if (__builtin_expect(!!(v18 + v26 == 0), 0)) {
                        v19 = v10;
                        v20 = v23;
                        break;
                    }
                    v20 = v26;
                }
            }
        }
    } else {
        v27 = a2 + 1;
        if (v27 >= v5) {
            v20 = 0;
        } else if ((uint16_t)v8 == 0) {
            v20 = 0;
        } else {
            v28 = v9 + a1->f0xec_f32;
            v29 = a1->f0xd8_16;
            if (v29 == -1) {
                v30 = (uint32_t)(a2 + 2);
                v20 = 0;
                while (v28 > *(float_u *)((void *)v7 + (uint64_t)(uint32_t)(v30 - 1) * 20 + 4)) {
                    v31 = (uint32_t)v20 + 1;
                    if ((int32_t)v30 >= v5) {
                        v20 = v31;
                        break;
                    }
                    if ((uint16_t)v31 >= (uint16_t)v8) {
                        v20 = v31;
                        break;
                    }
                    v30 = (uint32_t)v30 + 1;
                    v20 = v31;
                }
            } else {
                v32 = v27;
                v20 = 0;
                for (;;) {
                    if ((int32_t)v32 > v29 || !(v28 > *(float_u *)((void *)v7 + (uint64_t)v32 * 20 + 4))) break;
                    v33 = (uint32_t)v20 + 1;
                    v34 = v32 + 1;
                    if (v34 >= v5) {
                        v20 = v33;
                        break;
                    }
                    if ((uint16_t)v33 >= (uint16_t)v8) {
                        v20 = v33;
                        break;
                    }
                    v32 = v34;
                    v20 = v33;
                }
            }
        }
        v35 = a1->f0xda_16;
        v36 = (uint32_t)a2 - 1;
        if (v36 < 1) {
            v19 = v35;
            v12 = 0;
        } else if ((uint16_t)v8 == 0 || v36 < v35) {
            v19 = v35;
            v12 = 0;
        } else {
            v37 = v9 - a1->f0xec_f32;
            v38 = (void *)v7 + (uint64_t)(uint32_t)v36 * 20 + 4;
            v12 = 0;
            v39 = (uint32_t)v36;
            for (;;) {
                if (!(*(float_u *)v38 > v37)) {
                    v19 = v35;
                    break;
                }
                v40 = v12 + 1;
                if (v39 < 2 || (uint16_t)v40 >= (uint16_t)v8) {
                    v19 = v35;
                    v12 = v40;
                    break;
                }
                if (v39 <= v35) {
                    v19 = v35;
                    v12 = v40;
                    break;
                }
                v38 = v38 - 20;
                v12 = v40;
                v39 = v39 - 1;
            }
        }
    }
    if (__builtin_expect(!!(v19 < 0 || (int16_t)a1->f0xd8_16 < 0), 0)) {
        *(uint16_u *)v1 = (uint16_t)v20 >= v4 ? ((uint16_t)v20 < (uint16_t)v8 ? (uint32_t)v20 : (uint32_t)v8) : (uint32_t)v4;
        v41 = a1->f0x102_16;
        v12 = (uint16_t)v12 < v41 ? (uint32_t)v41 : ((uint16_t)v12 >= (uint16_t)v8 ? (uint32_t)v8 : v12);
    } else {
        *(uint16_u *)v1 = v20;
    }
    *(uint16_u *)a4 = v12;
    return;
}
