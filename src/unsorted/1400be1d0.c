#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400be1d0.h"
#include "unsorted/140004380.h"
#include "unsorted/1400bdce0.h"
#include "unsorted/140c0df10.h"
#include "unsorted/140eec590.h"
#include "unsorted/1439df950.h"
#include "unsorted/14527b310.h"
#include "unsorted/145647140.h"

void sub_1400be1d0(struct s_1400be1d0_0 *a1, uint32_t a2)
{
    void *v1, *v32, *v37;
    int32_t v2;
    bool v3;
    uint64_t v4, v6, v8, v14, v18, v19, v23, v24, v25, v31, v34, v35;
    uint32_t v5, v33, v36, v38;
    uint128_t v7, v11, v13, v15, v16, v17, v21;
    v256_t v9, v10, v12, v20, v22, v26, v27, v28, v29, v30;
    uint8_t local_12d9[1];
    uint8_t local_12d8[32];
    uint8_t local_12b8[32];
    uint64_t local_1298;
    uint64_t local_e90;
    uint8_t local_a88[2560];

    __chkstk();
    v1 = (void *)sub_14527b310(a1->f0x140c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x1400_32;
    memcpy(local_a88, a1, 2560);
    local_1298 = 64;
    v3 = v2 < 1;
    if (!v3) {
        sub_1439e0310(&local_1298, a1, (uint32_t)v2);
    }
    v4 = VCALL(v1, 8)(v1, a1, 0);
    a1->f0x1400_32 = v4;
    if (((v2 != 0) & (uint8_t)a2 & ((int32_t)v4 > 0)) == 1) {
        v5 = *(uint32_u *)&g_14abce284;
        v6 = (uint32_t)v4;
        if (v3) {
            v7 = v_eq32x4(__clobbered_xmm5, __clobbered_xmm5);
            v8 = (uint32_t)(v4 + 7) >> 3;
            v9 = zext256_64(v6 - 1);
            v10 = v_shuffle64x4(v9, v9, 0, 0, 0, 0);
            v11 = trunc128_256(v10) ^ u128(0x8000000000000000, 0x8000000000000000);
            v12 = xor256(v10, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v13 = u128(0x1, 0x0);
            v14 = 0;
            v15 = u128(0x3, 0x2);
            v16 = u128(0x5, 0x4);
            v17 = u128(0x7, 0x6);
            do {
                v18 = v_truncsats32to16x4(v_sgt64x2(v13 ^ u128(0x8000000000000000, 0x8000000000000000), v11));
                v19 = v_truncsats32to16x4((((uint128_t)v18 << 64) | v18) ^ v7);
                if (((uint8_t)v19 & 1) != 0) {
                    *(uint32_u *)((void *)a1 + v14 + 28) = v5;
                }
                if (((uint8_t)(v19 >> 16) & 1) != 0) {
                    *(uint32_u *)((void *)a1 + v14 + 68) = v5;
                }
                v20 = concat256_128(v15, v13);
                v21 = v_truncsats32to16x8(zext256_32(v5));
                v22 = concat256_128(v21, v_truncsats32to16x8(v_sgt64x4(xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)));
                v23 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), 128) ^ v7);
                if (((uint8_t)v23 & 1) != 0) {
                    *(uint32_u *)((void *)a1 + v14 + 108) = v5;
                }
                if (((uint8_t)(v23 >> 16) & 1) != 0) {
                    *(uint32_u *)((void *)a1 + v14 + 148) = v5;
                }
                v24 = v_truncsats32to16x4(v_sgt64x2(v16 ^ u128(0x8000000000000000, 0x8000000000000000), v11));
                v25 = v_truncsats32to16x4((((uint128_t)v24 << 64) | v24) ^ v7);
                if (((uint8_t)(v25 >> 32) & 1) != 0) {
                    *(uint32_u *)((void *)a1 + v14 + 188) = v5;
                }
                if (((uint8_t)(v25 >> 48) & 1) != 0) {
                    *(uint32_u *)((void *)a1 + v14 + 228) = v5;
                }
                v26 = concat256_128(v17, v16);
                v27 = v_sgt64x4(xor256(v26, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12);
                v28 = concat256_128(v_truncsats32to16x8(v27), v21);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v28, v28, 0, 2, 1, 3), 128) ^ v7) >> 32) & 1) != 0) {
                    *(uint32_u *)((void *)a1 + v14 + 268) = v5;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v27, v27, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v7) >> 48) & 1) != 0) {
                    *(uint32_u *)((void *)a1 + v14 + 308) = v5;
                }
                v29 = v_add64x4(v20, v256(0x8, 0x8, 0x8, 0x8));
                v30 = v_add64x4(v26, v256(0x8, 0x8, 0x8, 0x8));
                v14 = v14 + 320;
                v13 = trunc128_256(v29);
                v15 = extract128_256(v29, 128);
                v16 = trunc128_256(v30);
                v17 = extract128_256(v30, 128);
            } while ((v8 << 6) + (v8 << 8) != v14);
        } else {
            v31 = 0;
            do {
                v32 = (void *)a1 + v31 * 40;
                v33 = *(uint32_u *)(v32 + 24);
                v34 = (uint64_t)local_a88;
                v35 = v2;
                for (;;) {
                    if (v33 == *(uint32_u *)(v34 + 24)) {
                        v36 = *(uint32_u *)(v34 + 28);
                        break;
                    }
                    if (v35 == 1) {
                        v36 = v5;
                        break;
                    }
                    v34 = v34 + 40;
                    v35 = v35 - 1;
                }
                v31 = v31 + 1;
                *(uint32_u *)(v32 + 28) = v36;
            } while (v31 != v6);
        }
    }
    if (!v3 && (int32_t)v4 >= 1) {
        *(ptr_u *)local_12b8 = &local_e90;
        *(ptr_u *)&local_12b8[8] = (void *)sub_140c0e040;
        *(ptr_u *)&local_12b8[16] = (void *)sub_140004380;
        *(ptr_u *)&local_12b8[24] = (void *)sub_140004380;
        sub_140c0df10(a1, &local_1298, a1, (uint32_t)v4, 0, local_12b8);
    }
    if ((a1->f0x16f4_8 & 1) != 0) {
        v37 = (void *)a1 + 2560;
        local_e90 = 64;
        sub_1439e0310(&local_e90, v37, a1->f0x1404_32);
        v38 = (uint32_t)VCALL(v1, 8)(v1, v37, 1);
        a1->f0x1404_32 = v38;
        *(ptr_u *)local_12d8 = local_12d9;
        *(ptr_u *)&local_12d8[8] = (void *)sub_1439e03b0;
        *(ptr_u *)&local_12d8[16] = (void *)sub_140004380;
        *(ptr_u *)&local_12d8[24] = (void *)sub_140004380;
        sub_140c0df10(a1, &local_e90, v37, v38, 1, local_12d8);
        sub_140eeea90(a1);
    }
    sub_140eee9b0(a1, a2);
    return;
}
