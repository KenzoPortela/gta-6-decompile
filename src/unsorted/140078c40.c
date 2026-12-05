#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140078c40.h"
#include "unsorted/14001cc30.h"

float sub_140078c40(struct s_140078c40_0 *a1, uint64_t a2, float a3, void *a4, uint64_t a5)
{
    void *v1, *v14, *v37;
    uint16_t v2, v4, v40;
    struct s_140078c40_32 *v3;
    uint32_t v5, v6, v8, v11, v16, v24, v26, v33, v35;
    struct s_140078c40_33 *v7;
    float v9, v13, v20, v27, v36;
    uint16_t v10, v17, v21, v28, v34;
    int32_t v12, v19, v22, v23, v25, v30, v31, v32, v39;
    int64_t v15, v38;
    uint64_t v18, v29;

    v1 = (void *)a5;
    v2 = a1->f0x104_16;
    v3 = (struct s_140078c40_32 *)a1->f0xd0_64;
    v4 = a1->f0x102_16;
    v5 = v3->f0x4_32;
    v6 = f32_to_i32_trunc((float)(int32_t)(uint32_t)v2 / (a3 + 1.0f));
    v7 = (struct s_140078c40_33 *)v3->f0x8_64;
    v8 = v4 > (uint16_t)v6 ? (uint32_t)v4 : ((uint16_t)v6 < v2 ? (uint32_t)v6 : (uint32_t)v2);
    v9 = *(float_u *)((void *)v7 + (uint64_t)(uint32_t)a2 * 20 + 4);
    if (!(*(float_u *)((void *)v7 + (uint64_t)(uint32_t)(v5 - 1) * 20 + 4) > v7->f0x4_f32)) {
        v10 = a1->f0xda_16;
        v11 = a2 - 1;
        if (v11 < 1 || (uint16_t)v8 == 0) {
            v12 = 0;
        } else if (v11 < v10) {
            v12 = 0;
        } else {
            v13 = v9 + a1->f0xec_f32;
            v14 = (void *)v7 + (uint64_t)(uint32_t)v11 * 20 + 4;
            v12 = 0;
            v15 = (uint64_t)(uint32_t)v11 + 1;
            while (v13 > *(float_u *)v14) {
                v12 = v12 + 1;
                v15 = v15 - 1;
                if (v15 <= (int64_t)(uint64_t)(uint32_t)(v10 > 1 ? (int32_t)v10 : 1)) break;
                v14 = v14 - 20;
            }
        }
        v16 = a2 + 1;
        if (v16 >= v5 || (uint16_t)v12 >= (uint16_t)v8) {
            v17 = v10;
            v18 = 0;
            v19 = as_u32(v9);
        } else {
            v20 = v9 - a1->f0xec_f32;
            v21 = a1->f0xd8_16;
            v22 = ~(uint32_t)a2 + v5;
            if (v21 == -1) {
                v18 = 0;
                for (;;) {
                    if (!(*(float_u *)((void *)v7 + (uint64_t)(uint32_t)((uint32_t)v16 + v18) * 20 + 4) > v20)) {
                        v17 = v10;
                        v19 = as_u32(v20);
                        break;
                    }
                    v23 = (uint32_t)v18 + 1;
                    if (v22 == v23) {
                        v17 = v10;
                        v18 = v22;
                        v19 = as_u32(v20);
                        break;
                    }
                    v18 = v23;
                }
            } else {
                v18 = 0;
                for (;;) {
                    v24 = (uint32_t)v16 + v18;
                    if (v24 > v21 || !(*(float_u *)((void *)v7 + (uint64_t)(uint32_t)v24 * 20 + 4) > v20)) {
                        v17 = v10;
                        v19 = as_u32(v20);
                        break;
                    }
                    v25 = (uint32_t)v18 + 1;
                    if (v16 - v5 + v25 == 0) {
                        v17 = v10;
                        v18 = v22;
                        v19 = as_u32(v20);
                        break;
                    }
                    v18 = v25;
                }
            }
        }
    } else {
        v26 = a2 + 1;
        if (v26 >= v5) {
            v18 = 0;
        } else if ((uint16_t)v8 == 0) {
            v18 = 0;
        } else {
            v27 = v9 + a1->f0xec_f32;
            v28 = a1->f0xd8_16;
            if (v28 == -1) {
                v29 = (uint32_t)(a2 + 2);
                v18 = 0;
                while (v27 > *(float_u *)((void *)v7 + (uint64_t)(uint32_t)(v29 - 1) * 20 + 4)) {
                    v30 = (uint32_t)v18 + 1;
                    if ((int32_t)v29 >= v5) {
                        v18 = v30;
                        break;
                    }
                    if ((uint16_t)v30 >= (uint16_t)v8) {
                        v18 = v30;
                        break;
                    }
                    v29 = (uint32_t)v29 + 1;
                    v18 = v30;
                }
            } else {
                v31 = v26;
                v18 = 0;
                for (;;) {
                    if ((int32_t)v31 > v28 || !(v27 > *(float_u *)((void *)v7 + (uint64_t)v31 * 20 + 4))) break;
                    v32 = (uint32_t)v18 + 1;
                    v33 = v31 + 1;
                    if (v33 >= v5) {
                        v18 = v32;
                        break;
                    }
                    if ((uint16_t)v32 >= (uint16_t)v8) {
                        v18 = v32;
                        break;
                    }
                    v31 = v33;
                    v18 = v32;
                }
            }
        }
        v34 = a1->f0xda_16;
        v35 = (uint32_t)a2 - 1;
        if (v35 < 1) {
            v17 = v34;
            v12 = 0;
            v19 = as_u32(v9);
        } else if ((uint16_t)v8 == 0 || v35 < v34) {
            v17 = v34;
            v12 = 0;
            v19 = as_u32(v9);
        } else {
            v36 = v9 - a1->f0xec_f32;
            v37 = (void *)v7 + (uint64_t)(uint32_t)v35 * 20 + 4;
            v12 = 0;
            v38 = (uint32_t)v35;
            for (;;) {
                if (!(*(float_u *)v37 > v36)) {
                    v17 = v34;
                    v19 = as_u32(v36);
                    break;
                }
                v39 = v12 + 1;
                if (v38 < 2 || (uint16_t)v39 >= (uint16_t)v8) {
                    v17 = v34;
                    v12 = v39;
                    v19 = as_u32(v36);
                    break;
                }
                if (v38 <= v34) {
                    v17 = v34;
                    v12 = v39;
                    v19 = as_u32(v36);
                    break;
                }
                v37 = v37 - 20;
                v12 = v39;
                v38 = v38 - 1;
            }
        }
    }
    if (__builtin_expect(!!(v17 < 0 || (int16_t)a1->f0xd8_16 < 0), 0)) {
        *(uint16_u *)v1 = (uint16_t)v18 >= v4 ? ((uint16_t)v18 < (uint16_t)v8 ? (uint32_t)v18 : (uint32_t)v8) : (uint32_t)v4;
        v40 = a1->f0x102_16;
        v12 = (uint16_t)v12 < v40 ? (uint32_t)v40 : ((uint16_t)v12 >= (uint16_t)v8 ? (uint32_t)v8 : v12);
    } else {
        *(uint16_u *)v1 = v18;
    }
    *(uint16_u *)a4 = v12;
    return as_f32(v19);
}
