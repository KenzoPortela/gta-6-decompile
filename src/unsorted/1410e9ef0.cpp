#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410e9ef0.h"
#include "unsorted/140031d50.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1400f7440.h"
#include "unsorted/14086c960.h"
#include "unsorted/14086c990.h"
#include "unsorted/1410ea280.h"
#include "unsorted/1418dc140.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e682e0.h"
#include "unsorted/144fda820.h"

int8_t sub_1410e9ef0(struct s_144e682e0_0 *a1, struct s_1410e9ef0_1 *a2, struct s_14086c990_1 *a3)
{
    void *v1, *v3, *v5, *v7, *v8, *v9, *v22;
    uint16_t v2, v20;
    uint64_t v4, v6, v21, v23, v24, v25, v26, v27;
    v256_t v10, v11, v12, v13, v15, v16, v17, v19;
    uint128_t v14, v18;
    uint8_t local_c8[20];
    uint8_t local_b0[44];
    uint8_t local_80[40];

    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_80))->ctor_91();
    if ((uint8_t)sub_144e682e0(a1, ((struct s_144e68240_1 *)(local_80))) == 0) {
        return 0;
    }
    sub_14086c960(((struct s_14086c960_0 *)(local_c8)));
    v1 = *(ptr_u *)&local_80[32];
    *(uint32_u *)local_c8 = 10;
    if ((uint8_t)sub_1410ea240(v1) != 0) {
        v2 = *(uint16_u *)&local_b0[8];
        v3 = *(ptr_u *)local_b0;
        if (v2 != *(uint16_u *)&local_b0[10]) {
            v4 = v2;
            v5 = v3;
        } else {
            v6 = (uint64_t)v2 << 2;
            v5 = (void *)sub_144d9c140(4, v6 + 64);
            memcpy(v5, v3, v6);
            v7 = ((char *)(v5)) + v6;
            v8 = ((char *)(v7)) + 28;
            v9 = ((char *)(v7)) + 60;
            v10 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v7 + 8), (uint128_t)((uint64_t)v7 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v7, (uint128_t)((uint64_t)v7 + 4), 0, 2)), v256(0, 0, 0, 0));
            v11 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v7 + 24), (uint128_t)(uint64_t)v8, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v7 + 16), (uint128_t)((uint64_t)v7 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v10));
            v12 = v_eq32x8(v10, v10);
            v13 = xor256(v_shuffle64x4(v11, v11, 0, 2, 1, 3), v12);
            v14 = ((uint128_t)v_truncsats32to16x4(extract128_256(v13, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v13));
            v15 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v14, v14, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v8,   0.0,   trunc128_256(v15),   0,   extract128_256(v15, 128));
            v16 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v7 + 56), (uint128_t)(uint64_t)v9, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v7 + 48), (uint128_t)((uint64_t)v7 + 52), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v7 + 40), (uint128_t)((uint64_t)v7 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v7 + 32), (uint128_t)((uint64_t)v7 + 36), 0, 2)), v256(0, 0, 0, 0))));
            v17 = xor256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), v12);
            v18 = ((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17));
            v19 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v18, v18, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v9,   0.0,   trunc128_256(v19),   0,   extract128_256(v19, 128));
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            *(uint16_u *)&local_b0[10] = v2 + 16;
            *(ptr_u *)local_b0 = v5;
            v4 = *(uint16_u *)&local_b0[8];
        }
        *(uint16_u *)&local_b0[8] = v4 + 1;
        *(uint32_u *)(((char *)(v5)) + ((uint64_t)(uint16_t)v4 << 2)) = 0xb3e9614;
    }
    if ((uint8_t)sub_1410ea260(((void *)(*(uint64_u *)&local_80[32]))) != 0) {
        v20 = *(uint16_u *)&local_b0[8];
        if (v20 != *(uint16_u *)&local_b0[10]) {
            v21 = v20;
        } else {
            sub_1418dc140(((struct s_1418dc140_0 *)(local_b0)), (uint64_t)v20 + 16, v20);
            v21 = *(uint16_u *)&local_b0[8];
        }
        v22 = *(ptr_u *)local_b0;
        *(uint16_u *)&local_b0[8] = v21 + 1;
        *(uint32_u *)(((char *)(v22)) + ((uint64_t)(uint16_t)v21 << 2)) = 0xef74fb74;
    }
    v23 = sub_14086c990(a2->f0x60_64, a3, ((struct s_14086c990_2 *)(local_c8)), 0, 0);
    if (*(uint16_u *)&local_b0[42] != 0) {
        v24 = *(uint64_u *)&local_b0[32];
        if (v24 == 0) {
        } else {
            sub_144d9c130(v24);
        }
    }
    if (*(uint16_u *)&local_b0[26] != 0) {
        v25 = *(uint64_u *)&local_b0[16];
        if (v25 != 0) {
            sub_144d9c130(v25);
        }
    }
    if (*(uint16_u *)&local_b0[10] != 0) {
        v26 = *(uint64_u *)local_b0;
        if (v26 != 0) {
            sub_144d9c130(v26);
        }
    }
    if (*(uint16_u *)&local_c8[18] != 0) {
        v27 = *(uint64_u *)&local_c8[8];
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
    }
    if ((uint8_t)v23 != 0) {
        return 1;
    }
    return 0;
}

int8_t sub_1410ea240(void *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(((char *)(sub_1410ea280(a1))) + 20);
    return v1;
}

int8_t sub_1410ea260(void *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(((char *)(sub_1410ea280(a1))) + 21);
    return v1;
}
