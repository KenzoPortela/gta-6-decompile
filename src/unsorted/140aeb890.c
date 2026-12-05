#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140aeb890.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1402669c0.h"
#include "unsorted/140394aa0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1455b3cc0.h"

void sub_140aeb890(struct class_1462b0640 *a1, struct s_140aeb890_1 *a2, struct s_140aeb890_2 *a3, uint64_t a4)
{
    int32_t v1;
    void *v2, *v5, *v8, *v12, *v15, *v16;
    uint32_t v3, v7, v10, v13, v14, v17;
    uint8_t v4;
    uint64_t v6, v9, v11;

    if (a1 == NULL) {
        return;
    }
    sub_140004b40(&g_14ab7f9a0);
    v1 = a1->f0x465c_32;
    sub_144d9dab0(&g_14ab7f9a0);
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a3 + 16;
    v3 = 0;
    v4 = a4;
    do {
        v5 = *(ptr_u *)((void *)a1 + 8 + ((uint32_t)*(uint16_u *)((void *)a1 + ((uint64_t)(uint16_t)v3 << 1) + 0x3f54) << 4) + 8);
        if (v5 == NULL) goto continue_b21;
        v6 = sub_1455b3cc0(v5, 1);
        v7 = a2->f0x4_32;
        if (v7 == 0) goto continue_b21;
        v8 = (void *)a2->f0x8_64;
        v9 = 0;
        while (*(uint32_u *)(v8 + v9) != (uint32_t)v6) {
            v9 = v9 + 4;
            if ((uint64_t)v7 << 2 == v9) goto continue_b21;
        }
        v10 = a3->f0x4_32;
        if (v10 != a3->f0x0_32) {
            v11 = v10;
            v12 = (void *)a3->f0x8_64;
        } else {
            v13 = (v10 < 2 ? 1 : v10 >> 1) + v10;
            if (v13 < 9) {
                v14 = v10;
                v12 = v2;
            } else {
                v12 = (void *)sub_144d9c140(2, (uint64_t)v13 << 1);
                v14 = a3->f0x4_32;
            }
            if (v14 != 0) {
                v15 = (void *)a3->f0x8_64;
                if (v14 == 8) {
                    *(uint128_u *)v12 = *(uint128_u *)v15;
                } else {
                    memcpy(v12, v15, (uint64_t)v14 << 1);
                }
            }
            v16 = (void *)a3->f0x8_64;
            if (((v16 == NULL) | (v2 == v16)) == 0) {
                sub_144d9c130(v16);
            }
            a3->f0x8_64 = (uint64_t)v12;
            a3->f0x0_32 = v13;
            v11 = a3->f0x4_32;
            v4 = a4;
        }
        a3->f0x4_32 = v11 + 1;
        *(uint16_u *)(v12 + ((uint64_t)(uint32_t)v11 << 1)) = v3;
        if (v4 != 0) break;
    continue_b21:
        v17 = v3 + 1;
        v3 = v17;
    } while (v1 > (uint16_t)v3);
    return;
}
