#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ddd730.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1406f8640.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/142bb3220.h"
#include "unsorted/142bb3280.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

int8_t sub_140ddd730(struct s_140ddd730_0 *a1, uint32_t a2, uint16_t a3)
{
    struct s_140ddd730_33 *v1;
    struct s_142bb3280_1 *v2;
    uint32_t v3, v8;
    struct s_140ddd730_34 *v4, *v5, *v10, *v11;
    uint64_t v6, v12, v14;
    void *v7, *v13, *v15;
    struct s_140ddd730_37 *v9;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(ptr_u *)&g_149251b00;
    v2 = (struct s_142bb3280_1 *)sub_142bb3220(v1->f0x8_64, v1->f0x10_16, a2);
    if (v2 == NULL) {
        return 0;
    }
    v3 = a1->f0x2c_32;
    if (v3 != 0) {
        v4 = (struct s_140ddd730_34 *)a1->f0x30_64;
        v5 = v4;
        do {
            if (v5->f0x0_32 == a2 && v5->f0x7_8 == 0) {
                return 0;
            }
            v5 = (void *)v5 + 8;
        } while ((uint64_t)v5 != (uint64_t)v4 + ((uint64_t)v3 << 3));
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v6 = v3;
    } else {
        sub_1455db994();
        v6 = a1->f0x2c_32;
    }
    if ((uint32_t)v6 == a1->f0x28_32) {
        v7 = (void *)*(uint64_t __seg_gs *)0x58;
        local_50 = (uint64_t)v2;
        v8 = ((uint32_t)v6 > 1 ? (uint32_t)v6 >> 1 : 1) + (uint32_t)v6;
        v9 = *(ptr_u *)v7;
        if (v8 < 17) {
            v10 = (void *)a1 + 56;
        } else {
            v10 = (struct s_140ddd730_34 *)sub_144d9c140(4, (uint64_t)v8 << 3);
            v6 = a1->f0x2c_32;
        }
        v11 = (struct s_140ddd730_34 *)a1->f0x30_64;
        if ((uint32_t)v6 != 0) {
            v12 = 0;
            do {
                v13 = (void *)v10 + v12;
                if (v13 == NULL) goto continue_b25;
                v14 = (uint64_t)&v11->f0x7_8 + v12;
                *(uint16_u *)(v13 + 4) = *(uint16_u *)(v14 - 3);
                *(uint32_u *)v13 = *(uint32_u *)(v14 - 7);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    local_48 = (uint64_t)&v11->f0x7_8;
                    sub_1455db994();
                }
                if (v9->f0x1448_64 == 0) {
                    *(uint8_t *)(v13 + 6) = 0;
                }
                *(uint8_t *)(v13 + 6) = *(uint8_t *)(v14 - 1);
                *(uint8_t *)(v13 + 7) = *(uint8_t *)v14;
            continue_b25:
                v12 = v12 + 8;
            } while ((uint64_t)(uint32_t)v6 << 3 != v12);
            v11 = (struct s_140ddd730_34 *)a1->f0x30_64;
        }
        if (((v11 == NULL) | ((uint64_t)a1 + 56 == (uint64_t)v11)) == 0) {
            sub_144d9c130(v11);
        }
        a1->f0x30_64 = (uint64_t)v10;
        a1->f0x28_32 = v8;
        v6 = a1->f0x2c_32;
    } else {
        v10 = (struct s_140ddd730_34 *)a1->f0x30_64;
    }
    a1->f0x2c_32 = v6 + 1;
    if (v10 != NULL) {
        v15 = (void *)v10 + ((uint64_t)(uint32_t)v6 << 3);
        *(uint32_u *)v15 = a2;
        *(uint16_u *)(v15 + 4) = a3;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)(v15 + 6) = 0;
    }
    a1->f0x2d8_8 = a1->f0x2d8_8 | 0x1f;
    sub_142bb3280(a1, v2, a2);
    return 1;
}
