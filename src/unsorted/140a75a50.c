#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a75a50.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/1454579f0.h"
#include "unsorted/1455db8cc.h"

void sub_140a75a50(struct s_140a75a50_0 *a1, void *a2, uint32_t a3, void *a4, uint32_t a5)
{
    float v1, v2;
    uint32_t v3;
    struct s_140a75a50_35 *v4;
    uint64_t v5, v6, v7, v10, v11;
    uint8_t v8;
    struct s_140a75a50_36 *v9;
    uint8_t local_68[16];
    uint8_t local_58[41];

    v1 = as_f32(a5);
    v2 = *(float_u *)a2;
    if (v2 == v1) {
        return;
    }
    *(float_u *)a2 = v1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint32_u *)a4;
    *(uint32_u *)local_68 = (a3 << 8) | (uint8_t)sub_1454579f0(a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_68[4] = v3;
    *(uint32_u *)&local_68[8] = 0;
    *(float_u *)&local_68[12] = v1;
    v4 = (struct s_140a75a50_35 *)a1->f0x8_64;
    *(ptr_u *)&local_58[8] = v4;
    *(ptr_u *)&local_58[16] = (void *)a1 + 8;
    *(uint64_u *)&local_58[24] = 0;
    *(ptr_u *)&local_58[32] = (void *)a1 + 8;
    *(uint8_t *)&local_58[40] = 255;
    v5 = a1->f0x20_64;
    *(uint64_u *)local_58 = v5;
    a1->f0x20_64 = (uint64_t)local_58;
    if (v4 == NULL) {
        a1->f0x20_64 = v5;
        return;
    }
    do {
        v6 = v4->f0x0_64;
        v7 = v4->f0x8_64;
        if (v6 != 0) {
            ((fn_t)v7)(v6, local_68);
        } else {
            ((fn_t)v7)(local_68);
        }
        v8 = *(uint8_t *)&local_58[40];
        if ((v8 & 1) == 0) {
            *(uint8_t *)&local_58[40] = v8 | 1;
            v4 = *(ptr_u *)&local_58[8];
        } else {
            v9 = *(ptr_u *)&local_58[8];
            if (v9 != NULL) {
                v4 = (struct s_140a75a50_35 *)v9->f0x10_64;
                *(ptr_u *)&local_58[8] = v4;
                continue;
            }
            v10 = *(uint64_u *)&local_58[16];
            if (((((uint8_t)v10 & 1) == 0) | (v10 < 2)) != 0) {
                v4 = NULL;
            } else {
                v11 = v10 & 0xfffffffffffffffe;
                *(uint64_u *)&local_58[16] = v11;
                v4 = *(ptr_u *)v11;
                *(ptr_u *)&local_58[8] = v4;
            }
        }
    } while ((uint64_t)v4 != *(uint64_u *)&local_58[24]);
    v5 = *(uint64_u *)a1->f0x20_64;
    a1->f0x20_64 = v5;
    return;
}
