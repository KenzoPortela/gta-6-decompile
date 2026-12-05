#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fc54c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1400f7440.h"
#include "unsorted/140118100.h"
#include "unsorted/140300240.h"
#include "unsorted/14068e240.h"
#include "unsorted/140d2bfe0.h"
#include "unsorted/144e68240.h"
#include "unsorted/144edd980.h"
#include "unsorted/144fc99e0.h"
#include "unsorted/14500dc40.h"
#include "unsorted/145509850.h"

void sub_140fc54c0(struct s_140fc54c0_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (void *)a1->f0x2a0_64;
    if (v1 != NULL) {
        sub_140fc5520(((struct s_140fc5520_0 *)(a1)), ((struct s_140001550_33 *)(((char *)(v1)) + 2056)), *(uint8_t *)(((char *)(v1)) + 4130), *(uint8_t *)(((char *)(v1)) + 4133));
        v2 = a1->f0x2a0_64 + 4129;
        v3 = *(uint8_t *)v2;
        *(uint8_t *)v2 = v3 - 1;
        if (v3 == 1) {
            sub_140d2bfe0(a1); return;
        }
    }
    return;
}

void sub_140fc5520(struct s_140fc5520_0 *a1, struct s_140fc5520_1 *a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v7, v8, v12, v19, v20, v21;
    uint64_t v2, v5, v11, v17, v18;
    struct s_144edd980_0 *v3;
    float v4, v22;
    struct s_140fc5520_32 *v6;
    void *v9, *v10, *v15, *v16;
    struct s_140fc5520_33 *v13;
    int32_t v14;
    uint8_t local_b0[40];

    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = ((struct class_1463e2310 *)(*(ptr_u *)(((char *)((void *)a2)) + v2 + 8)));
            sub_144fc99e0(((struct s_140007210_32 *)(a1)), v3, a3, a4);
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_b0))->ctor_110();
            if ((uint8_t)sub_144edd980(v3, ((struct s_1400fcfb0_32 *)(local_b0))) != 0) {
                a1->f0x510_8 = a1->f0x510_8 | 1;
            }
            v2 = v2 + 8;
        } while ((uint64_t)v1 << 3 != v2);
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_b0))->ctor_97();
    if ((uint8_t)sub_144e68240(((struct s_140300240_0 *)(a1)), ((struct s_144e68240_1 *)(local_b0))) == 0) {
        v4 = 0.0f;
        a1->f0x4b8_f32 = v4;
        return;
    }
    v4 = 0.0f;
    do {
        if (*(uint32_u *)sub_14068e4e0(((void *)(*(uint64_u *)&local_b0[32]))) == 0) break;
        v5 = ((uint64_t)(sub_14068e4e0(((void *)(*(uint64_u *)&local_b0[32])))));
        v6 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1498f1470));
        if (v6 == NULL) continue;
        v7 = *(uint32_u *)v5;
        if (v7 == 0) continue;
        if (v6->f0x20_8 != 1 || v6->f0x21_8 == 1) {
            v8 = v6->f0x14_32;
            if (v8 == 0) continue;
            v9 = (void *)v6->f0x18_64;
            v10 = *(ptr_u *)&g_14ab83ec0;
            v11 = 0;
            for (;;) {
                v12 = *(uint32_u *)(((char *)(v9)) + v11);
                v13 = ((struct s_140fc5520_33 *)(((char *)(v10)) + v12));
                if (*(uint32_u *)((v12 != 0 ? (uint64_t)v13 : (uint64_t)v12) + 32) == v7) break;
                v11 = v11 + 4;
                if ((uint64_t)v8 << 2 == v11) goto continue_b30;
            }
        } else {
            v14 = v6->f0x14_32 - 1;
            if (v14 < 0) continue;
            v15 = (void *)v6->f0x18_64;
            v16 = *(ptr_u *)&g_14ab83ec0;
            v17 = 0;
            v18 = (uint32_t)v14;
            for (;;) {
                v19 = (uint32_t)(v17 + v18) >> 1;
                v20 = *(uint32_u *)(((char *)(v15)) + ((uint64_t)v19 << 2));
                v13 = ((struct s_140fc5520_33 *)(((char *)(v16)) + v20));
                v21 = *(uint32_u *)((v20 != 0 ? (uint64_t)v13 : (uint64_t)v20) + 32);
                if (v21 == v7) break;
                if (v21 > v7) {
                    v18 = v19 - 1;
                } else {
                    v17 = v19 + 1;
                }
                if ((int32_t)v17 > (int32_t)v18) goto continue_b30;
            }
        }
        if (v13 == NULL || v13->f0x19_8 != 1) continue;
        v22 = *(float_u *)(v13->f0x10_64 + 64);
        if (v22 == 0.0f) {
            v4 = 3.4028235e38f;
            break;
        }
        v4 = f32_max_x86(v22 * v22, v4);
    continue_b30:;
    } while ((uint8_t)sub_144e68240(((struct s_140300240_0 *)(a1)), ((struct s_144e68240_1 *)(local_b0))) != 0);
    a1->f0x4b8_f32 = v4;
    return;
}
