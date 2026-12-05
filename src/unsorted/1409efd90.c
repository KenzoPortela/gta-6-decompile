#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409efd90.h"
#include "unsorted/140014c20.h"
#include "unsorted/14016bda0.h"
#include "unsorted/140346ea0.h"
#include "unsorted/140a104a0.h"
#include "unsorted/1414a46a0.h"
#include "unsorted/1443b2830.h"
#include "unsorted/1443d5910.h"
#include "unsorted/144d9fb90.h"
#include "unsorted/145267350.h"
#include "unsorted/145647140.h"

void sub_1409efd90(struct s_1409efd90_0 *a1)
{
    uint64_t v1, v8, v9;
    struct s_1409efd90_33 *v2, *v17;
    struct s_1409efd90_34 *v3;
    uint32_t v4, v5, v6, v10, v12, v13, v14, v15, v16, v19, v20, v21, v22, v23;
    float v7;
    void *v11;
    struct s_1409efd90_35 *v18;
    uint8_t local_2ee68[48];
    uint8_t local_2ee38[192008];

    __chkstk();
    v1 = sub_140a104a0(*(uint64_u *)(a1->f0x8_64 + 80));
    if (v1 == 0) {
        sub_1414a46a0(a1, -98.0f); return;
    }
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        sub_1414a46a0(a1, -98.0f); return;
    }
    v3 = (struct s_1409efd90_34 *)sub_144d9fb90(v2->f0x34_32, v2->f0x38_64, 0);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x8_32;
    if (v4 == 0) {
        return;
    }
    if (*(uint8_t *)&g_149dd6ee8 == 0) {
        v5 = (uint32_t)sub_1443b2d80();
        if (v5 == 0) {
            return;
        }
        v6 = v5 < v4 ? v5 : v4;
        sub_145267620(*(uint64_u *)v1, local_2ee38, v6, 0);
        if (v6 >= 2) {
            v7 = *(float_u *)&g_14ab42e3c;
            v8 = 0;
            do {
                v9 = (uint64_t)local_2ee68 + (v8 << 1) + 48;
                *(uint16_u *)v9 = f32_to_i32_trunc(v7 * (float)(int32_t)*(int16_u *)v9);
                v8 = v8 + 1;
            } while (v6 >> 1 != v8);
        }
        sub_1443b2dd0(local_2ee38, v6);
    } else {
        v10 = a1->f0x3a0_32;
        v11 = (void *)a1 + 680;
        if (v10 != 0) {
            v12 = (uint32_t)sub_1443db0d0(v11);
            v13 = v12 < v10 ? v12 : v10;
            v14 = v13 < 0x2ee00 ? v13 : 0x2ee00;
            memset(local_2ee38, 0, 0x2ee00);
            v15 = a1->f0x4f8_32;
            sub_1443db2a0(v11, local_2ee38, v14, a1->f0x4f4_32, (uint8_t)((v15 >> 9) & 1), (uint8_t)((v15 >> 10) & 1));
            v16 = a1->f0x3a0_32;
            a1->f0x3a0_32 = v16 - v14;
            if (v16 != v14) {
                return;
            }
        }
        v17 = *(ptr_u *)v1;
        v18 = (struct s_1409efd90_35 *)sub_144d9fb90(v17->f0x34_32, v17->f0x38_64, 0);
        if (v18 != NULL) {
            v19 = v18->f0x8_32;
            if (v19 != 0) {
                v20 = (uint32_t)sub_1443db0d0(v11);
                v21 = v20 < v19 ? v20 : v19;
                v22 = v21 < 0x2ee00 ? v21 : 0x2ee00;
                sub_145267620(*(uint64_u *)v1, local_2ee38, v22, 0);
                v23 = a1->f0x4f8_32;
                sub_1443db2a0(v11, local_2ee38, v22, a1->f0x4f4_32, (uint8_t)((v23 >> 9) & 1), (uint8_t)((v23 >> 10) & 1));
            }
        }
    }
    return;
}
