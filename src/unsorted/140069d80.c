#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140069d80.h"
#include "unsorted/140004b40.h"
#include "unsorted/140008ce0.h"
#include "unsorted/140014c20.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1455aa4a0.h"
#include "unsorted/1455aa4c0.h"
#include "unsorted/1455aa500.h"
#include "unsorted/1455aa530.h"
#include "unsorted/1455aa580.h"

uint64_t sub_140069d80(struct class_146187fe0 *a1, uint64_t a2, void *a3)
{
    void *v1, *v2, *v17, *v28, *v33, *v34;
    uint64_t v3, v4, v5, v7, v8, v11, v12, v14, v16, v21, v22, v23, v24, v26, v30, v32, v36, v38;
    bool v6;
    int32_t v9;
    uint8_t v10;
    uint32_t v13, v15, v18, v19, v20, v25, v27, v37;
    struct s_140069d80_32 *v29;
    uint128_t v31;
    struct s_140069d80_33 *v35;

    v1 = (void *)a1 + 4704;
    sub_140004b40(v1);
    v2 = (void *)((uint64_t)a3 < 17 ? 16 : (uint64_t)a3);
    v3 = (a2 > 16 ? a2 : 16) + 15;
    v4 = v3 & 0xfffffffffffffff0;
    if (v4 > a1->f0x1240_64) {
        v5 = 0;
        sub_144d9dab0(v1);
        return v5;
    }
    v6 = v3 > 4095;
    if (v6) {
        v7 = 0;
    } else {
        v8 = (uint32_t)(v3 >> 4);
        for (;;) {
            v7 = sub_1455aa530(a1, (uint32_t)v8, v4, v2);
            if (v7 != 0) break;
            if ((int32_t)v8 >= 255) break;
            v8 = (uint32_t)(v8 + 1);
        }
    }
    v9 = v6 ? 319 - (uint32_t)clz64(v4) : (uint32_t)(v3 >> 4);
    v10 = v7 == 0;
    if (v7 == 0) {
        if (v9 <= 287) {
            v11 = (uint32_t)v9;
            for (;;) {
                v7 = sub_1455aa580(a1, (uint32_t)v11, v4, v2);
                v10 = v7 == 0;
                if (v7 != 0) break;
                if ((int32_t)v11 < 287) {
                    v11 = (uint32_t)(v11 + 1);
                } else {
                    break;
                }
            }
        }
    }
    if (v10 != 0) {
        v5 = 0;
        sub_144d9dab0(v1);
        return v5;
    }
    v12 = v7 + 14;
    v13 = (uint32_t)*(uint16_u *)v12 | 0x400;
    *(uint16_u *)v12 = v13;
    *(uint16_u *)v12 = (v13 & 0xfffffe00) | ((uint32_t)a1->f0x1258_16 & 0x1ff);
    v14 = v7 + 4;
    v15 = *(uint32_u *)v14;
    sub_1455aa4c0(a1, v7, v15 > 4095 ? 287 - clz32(v15) : v15 >> 4);
    v16 = v7 + 16;
    v17 = v2 - 1;
    if (((uint64_t)v17 & v16) == 0) {
        v18 = *(uint32_u *)v14;
    } else {
        v19 = *(uint32_u *)(v7 + 8);
        v20 = *(uint32_u *)v14;
        v21 = -(uint64_t)v2 & ((uint64_t)v17 + v7 + 16);
        v22 = v21 - v16;
        v23 = v7 - v19;
        v24 = v19 != 0 ? v23 : (uint64_t)v19;
        if (v22 != 16 || v24 == 0) {
            v25 = (uint32_t)v22 - 16;
            *(uint32_u *)v14 = v25;
            *(uint16_u *)v12 = *(uint16_u *)v12 & 0xfa00;
            sub_1455aa500(a1, v7, v25 > 4095 ? 287 - clz32(v25) : v25 >> 4);
            v23 = v7;
        } else {
            v26 = v24 + 4;
            *(uint32_u *)v26 = *(uint32_u *)v26 + 17;
        }
        v7 = v21 - 16;
        v27 = v20 + ((uint32_t)v16 - (uint32_t)v21);
        *(uint32_u *)v7 = v7;
        *(uint32_u *)(v21 - 12) = v27;
        *(uint32_u *)(v21 - 8) = (uint32_t)v7 - (uint32_t)v23;
        v28 = (void *)(v21 - 2);
        *(uint16_u *)v28 = ((uint32_t)a1->f0x1258_16 & 0x1ff) + (uint64_t)((uint32_t)*(uint16_u *)v28 & 0xfffff800) + 1024;
        v29 = (struct s_140069d80_32 *)sub_1455aa4a0(a1->f0x20_64, a1->f0x1230_64, v7);
        if (v29 != NULL) {
            v29->f0x8_32 = (uint32_t)(uint64_t)v29 - (uint32_t)v7;
        }
        *(uint128_u *)&a1->f0x1238_64 = v_add64x2(*(uint128_u *)&a1->f0x1238_64, u128(0xfffffffffffffff0, 0x10));
        v18 = v27;
    }
    v30 = v18;
    if (v4 + 16 >= v30) {
        v31 = *(uint128_u *)&a1->f0x1238_64;
    } else {
        v32 = v7 + v4;
        v33 = (void *)(v32 + 16);
        *(uint32_u *)v33 = (uint32_t)(uint64_t)v33;
        v34 = (void *)(v32 + 20);
        *(uint32_u *)v34 = v18 - (uint32_t)v4 - 16;
        *(uint32_u *)(v32 + 24) = (uint32_t)(uint64_t)v33 - (uint32_t)v7;
        *(uint16_u *)(v32 + 30) = 0;
        v35 = (struct s_140069d80_33 *)sub_1455aa4a0(a1->f0x20_64, a1->f0x1230_64, v33);
        if (v35 != NULL) {
            v35->f0x8_32 = (uint32_t)(uint64_t)v35 - (uint32_t)(uint64_t)v33;
        }
        v36 = v7 + 4;
        *(uint32_u *)v36 = v4;
        v37 = *(uint32_u *)v34;
        sub_1455aa500(a1, v33, v37 > 4095 ? 287 - clz32(v37) : v37 >> 4);
        v31 = v_add64x2(*(uint128_u *)&a1->f0x1238_64, u128(0xfffffffffffffff0, 0x10));
        v30 = *(uint32_u *)v36;
    }
    a1->f0x1238_64 = (uint64_t)v31 + v30;
    v38 = (uint64_t)(v31 >> 64) - v30;
    a1->f0x1240_64 = v38;
    if (v38 < a1->f0x1248_64) {
        a1->f0x1248_64 = v38;
    }
    v5 = v7 + 16;
    sub_144d9dab0(v1);
    return v5;
}
