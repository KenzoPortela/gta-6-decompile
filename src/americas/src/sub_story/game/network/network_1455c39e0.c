#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c39e0.h"

int8_t sub_1455c39e0(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    int32_t v3, v7, v20;
    struct s_1455c39e0_32 *v4, *v21;
    uint32_t v5, v8, v17, v18, v19, v22, v31, v32;
    int16_t v6, v9, v10, v11, v12, v13, v14, v15, v16, v23, v24, v25, v26, v27, v28, v29, v30;

    v1 = (void *)a5;
    v2 = (void *)a6;
    *(uint16_u *)a3 = 0x7fff;
    *(uint16_u *)a4 = 0;
    *(uint16_u *)v1 = 0x7fff;
    *(uint16_u *)v2 = 0;
    v3 = *(uint32_u *)a2;
    if (v3 < 1) {
        return (0 >= *(int16_u *)v1) & (*(int16_u *)a4 >= *(int16_u *)a3);
    }
    v4 = a2 + 4;
    if (__builtin_expect(!!(a1 != 3), 0)) {
        v5 = 0;
        v6 = 0;
        for (;;) {
            v7 = v4->f0xc_32;
            v4 = (void *)v4 + 20;
            if (__builtin_expect(!!(v7 >= 1), 0)) {
                v8 = v7;
                for (;;) {
                    v9 = *(uint16_u *)a3;
                    v10 = v4->f0x0_16;
                    *(uint16_u *)a3 = v9 < v10 ? (uint32_t)(uint16_t)v9 : (uint32_t)(uint16_t)v10;
                    v11 = *(uint16_u *)a4;
                    v12 = v4->f0x0_16;
                    *(uint16_u *)a4 = v11 > v12 ? (uint32_t)(uint16_t)v11 : (uint32_t)(uint16_t)v12;
                    v13 = *(uint16_u *)v1;
                    v14 = v4->f0x2_16;
                    *(uint16_u *)v1 = v13 < v14 ? (uint32_t)(uint16_t)v13 : (uint32_t)(uint16_t)v14;
                    v15 = v4->f0x2_16;
                    v16 = *(uint16_u *)v2;
                    v17 = v16 > v15 ? (uint32_t)(uint16_t)v16 : (uint32_t)(uint16_t)v15;
                    *(uint16_u *)v2 = v17;
                    if (v8 != 1) {
                        v4 = (void *)v4 + 12;
                        v8 = v8 - 1;
                    } else {
                        v4 = (void *)v4 + 12;
                        v6 = v17;
                        break;
                    }
                }
            }
            v18 = v5 + 1;
            if (v18 == (uint32_t)v3) {
                return (v6 >= *(int16_u *)v1) & (*(int16_u *)a4 >= *(int16_u *)a3);
            }
            v5 = v18;
        }
    }
    v19 = 0;
    v6 = 0;
    do {
        v20 = v4->f0xc_32;
        v21 = (void *)v4 + 20;
        if ((int32_t)v4->f0x10_32 > 0) {
            if (v20 < 1) {
                v4 = v21;
                goto continue_b10;
            }
            v22 = v20;
            for (;;) {
                if ((v21->f0x4_8 & 1) != 0) {
                    v23 = *(uint16_u *)a3;
                    v24 = v21->f0x0_16;
                    *(uint16_u *)a3 = v23 < v24 ? (uint32_t)(uint16_t)v23 : (uint32_t)(uint16_t)v24;
                    v25 = *(uint16_u *)a4;
                    v26 = v21->f0x0_16;
                    *(uint16_u *)a4 = v25 > v26 ? (uint32_t)(uint16_t)v25 : (uint32_t)(uint16_t)v26;
                    v27 = *(uint16_u *)v1;
                    v28 = v21->f0x2_16;
                    *(uint16_u *)v1 = v27 < v28 ? (uint32_t)(uint16_t)v27 : (uint32_t)(uint16_t)v28;
                    v29 = *(uint16_u *)v2;
                    v30 = v21->f0x2_16;
                    v31 = v29 > v30 ? (uint32_t)(uint16_t)v29 : (uint32_t)(uint16_t)v30;
                    *(uint16_u *)v2 = v31;
                    v6 = v31;
                }
                if (v22 != 1) {
                    v21 = (void *)v21 + 12;
                    v22 = v22 - 1;
                } else {
                    break;
                }
            }
            v4 = (void *)v21 + 12;
        } else {
            v4 = (void *)v21 + (int64_t)v20 * 12;
        }
    continue_b10:
        v32 = v19 + 1;
        v19 = v32;
    } while (v19 != (uint32_t)v3);
    return (v6 >= *(int16_u *)v1) & (*(int16_u *)a4 >= *(int16_u *)a3);
}
