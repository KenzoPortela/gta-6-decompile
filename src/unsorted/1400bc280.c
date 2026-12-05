#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400bc280.h"
#include "unsorted/140001000.h"
#include "unsorted/140070090.h"
#include "unsorted/143f0b3a0.h"
#include "unsorted/143f0b440.h"
#include "unsorted/1455db8cc.h"

void sub_1400bc280(struct s_1400bc280_0 *a1, uint64_t a2)
{
    void *v1, *v2, *v16, *v21, *v28, *v30;
    uint64_t v3, v4, v5, v7, v9, v12, v25, v27, v31;
    uint16_t v6, v22, v23, v24, v26, v29;
    uint32_t v8, v10, v13, v14, v15, v19;
    struct s_1400bc280_36 *v11;
    struct s_1400bc280_37 *v17;
    struct s_1400bc280_38 *v18;
    uint8_t v20;
    uint16_t local_7a;
    uint8_t local_78[16];
    uint8_t local_68[24];
    uint64_t local_48;

    v1 = (void *)a1->f0x3828_64;
    sub_143f0b3a0(a1, (uint16_t)a2);
    v2 = v1 + (uint64_t)(uint16_t)a2 * 20;
    v3 = (uint64_t)*(uint16_u *)v2 * 2000 + a1->f0x428_64;
    *(uint128_t *)local_78 = 0;
    *(uint32_u *)&local_78[8] = 1;
    *(uint16_u *)&local_68[8] = 0;
    *(uint8_t *)&local_68[10] = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4064;
    v5 = *(uint64_u *)v4;
    if (v5 == 0) {
        v6 = a2;
    } else {
        v7 = *(uint64_u *)v5;
        local_7a = a2;
        *(uint64_u *)local_78 = v7;
        if (v5 != (uint64_t)local_78) {
            *(uint32_u *)&local_78[12] = 0;
            v8 = *(uint32_u *)(v5 + 12);
            if (v8 != 0) {
                if (v8 != 1) {
                    *(uint32_u *)&local_78[8] = v8;
                }
                memcpy(local_68, v5 + 16, (uint64_t)v8 << 3);
                *(uint32_u *)&local_78[12] = v8;
            }
        }
        v6 = local_7a;
        *(uint8_t *)&local_68[10] = *(uint8_t *)(v5 + 26);
        *(uint16_u *)&local_68[8] = *(uint16_u *)(v5 + 24);
        *(uint16_u *)&local_68[8] = 0;
    }
    *(uint64_u *)&local_68[16] = v5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(ptr_u *)v4 = local_78;
    *(uint8_t *)&local_68[10] = (*(uint8_t *)(v3 + 1994) >> 4) & 1;
    v9 = a1->f0x3868_64 + ((uint32_t)((uint64_t)*(uint16_u *)(v2 + 2) * 3) << 4);
    v10 = *(uint32_u *)v9;
    v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
    if (v11 == NULL) {
        v12 = 0;
    } else {
        v13 = v11->f0x30_32;
        v14 = v10 & 0x1ffff;
        v15 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v14 << 2));
        v12 = (((v10 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v13) ^ v13)) == 0 ? v14 * v11->f0x8_32 + v11->f0x0_64 : 0;
    }
    v16 = (void *)(v3 + 2);
    v17 = (struct s_1400bc280_37 *)a1->f0x18_64;
    if (*(int16_u *)v16 < 0) {
        v18 = NULL;
    } else {
        v19 = *(uint32_u *)v16;
        v18 = (struct s_1400bc280_38 *)((uint64_t)(uint32_t)(int16_t)v19 * 336 + *(uint64_u *)(v17->f0x40_64 + (uint64_t)(uint32_t)(int8_t)(uint8_t)(v19 >> 16) * 72 + 16));
    }
    v20 = *(uint8_t *)v3;
    if (v20 <= 7) {
        switch ((uint64_t)v20) {
        case 0:
            ((fn_t)v18->f0x30_64)(v12, v18, &g_14675c518);
            break;
        case 1:
            ((fn_t)v18->f0x18_64)(v12, v18, &g_14675c518);
            break;
        case 2:
            ((fn_t)v18->f0x38_64)(v12, v18, &g_14675c518);
            break;
        case 3:
            ((fn_t)v18->f0x40_64)(v12, v18, &g_14675c518);
            break;
        case 4:
            ((fn_t)v18->f0x20_64)(v12, v18, &g_14675c518);
            break;
        case 5:
            ((fn_t)v18->f0x48_64)(v12, v18, &g_14675c518);
            break;
        case 6:
            v21 = (void *)(v9 + 10);
            v22 = *(uint16_u *)v21;
            v23 = *(uint16_u *)(v9 + 8);
            if (v23 < v22) {
                v24 = *(uint16_u *)v2;
                v25 = v23;
                v26 = v22;
                do {
                    v27 = a1->f0x3838_64 + (v25 << 2);
                    if (*(uint16_u *)v27 == v24) {
                        v28 = (void *)v17->f0x20_64;
                        ((fn_t)*(uint64_u *)(v28 + ((uint32_t)*(uint16_u *)(v27 + 2) << 5) + 8))(v12, v28);
                        v26 = *(uint16_u *)v21;
                    }
                    v25 = v25 + 1;
                } while (v25 < v26);
            }
            break;
        case 7:
            v29 = *(uint16_u *)(v3 + 6);
            if (v29 != 0xffff) {
                local_48 = v12;
                v30 = (void *)v17->f0x10_64;
                ((fn_t)*(uint64_u *)(v30 + ((uint32_t)v29 << 5) + 8))(&local_48, v30, &g_14675c518);
            }
            break;
        default:
            __unreachable();
        }
    }
    *(uint8_t *)&local_68[10] = 1;
    sub_143f0b440(a1, v6);
    v31 = *(uint64_u *)&local_68[16];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v4 = v31;
    return;
}
