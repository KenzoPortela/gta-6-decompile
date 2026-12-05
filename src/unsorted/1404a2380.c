#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404a2380.h"
#include "unsorted/140004220.h"
#include "unsorted/1400bf270.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/14506ce90.h"

int32_t sub_1404a2380(struct s_1404a2380_0 *a1, uint64_t a2, void *a3)
{
    uint64_t rdi;
    uint16_t v1, v5;
    struct s_1404a2380_32 *v2, *v6, *v7;
    uint64_t v3, v9, v10, v14, v16;
    bool v4;
    uint128_t v8, v12;
    uint32_t v11;
    struct s_1404a2380_33 *v13;
    float v15;
    uint8_t local_70[24];

    if (a3 == NULL) {
        v1 = a1->f0x18_16;
        if (v1 == 0) {
            rdi = 0;
            return rdi;
        }
        v2 = (struct s_1404a2380_32 *)a1->f0x10_64;
        v3 = (uint64_t)v1 - 1;
        do {
            sub_1400bf7d0(v2, local_70);
            v4 = *(uint64_u *)local_70 == a2;
            rdi = (rdi & 0xffffffffffffff00) | (uint8_t)v4;
            if (v4) {
                return rdi;
            }
            v2 = (void *)v2 + 72;
            v3 = v3 - 1;
        } while (v3 != -1);
        return rdi;
    }
    *(uint64_u *)a3 = 0;
    v5 = a1->f0x18_16;
    if (v5 == 0) {
        rdi = 0;
        return rdi;
    }
    v6 = (struct s_1404a2380_32 *)a1->f0x10_64;
    *(ptr_u *)&local_70[16] = a3;
    *(ptr_u *)&local_70[8] = a1;
    v7 = v6;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = 0xffffffff;
    do {
        sub_1400bf7d0(v7, local_70);
        if (*(uint64_u *)local_70 == a2) {
            v8 = insert128(v8, as_u32(as_f32((uint32_t)v8) + v7->f0x10_f32), 0, 32);
            v9 = (uint32_t)v9 + 1;
            v11 = v10;
        }
        v10 = v10 + 1;
        v7 = (void *)v7 + 72;
    } while (v5 != v10);
    if ((uint32_t)v9 == 0) {
        rdi = 0;
        return rdi;
    }
    if ((uint32_t)v9 != 1) {
        v12 = sub_14503ff50(0.0, v8);
        if ((int32_t)v11 < 0) {
            rdi = 0;
            return rdi;
        }
        v13 = *(ptr_u *)(*(uint64_u *)&local_70[8] + 16);
        v14 = v11 + 1;
        for (;;) {
            sub_1400bf7d0(v13, local_70);
            if (*(uint64_u *)local_70 != a2) goto continue_b20;
            v15 = v13->f0x10_f32;
            if (v15 >= as_f32((uint32_t)v12)) {
                v9 = (uint64_t)local_70;
                break;
            }
            v12 = insert128(v12, as_u32(as_f32((uint32_t)v12) - v15), 0, 32);
        continue_b20:
            if (v14 == 1) {
                rdi = 0;
                return rdi;
            }
            v13 = (void *)v13 + 72;
            v14 = v14 - 1;
        }
    } else {
        v13 = (void *)v6 + (uint64_t)v11 * 72;
    }
    v16 = sub_14506ce90(v13, 1);
    *(uint64_u *)*(uint64_u *)&local_70[16] = v16;
    rdi = (v9 & 0xffffffffffffff00) | 1;
    return rdi;
}
