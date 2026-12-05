#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406a75f0.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140039400.h"
#include "unsorted/14032bdc0.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/144e24ee0.h"

int32_t sub_1406a75f0(struct s_1406a75f0_0 *a1, int32_t a2)
{
    uint64_t v1, v2, v5, v10, v16, v17;
    uint16_t v3, v4, v8, v15;
    struct s_1406a75f0_33 *v6;
    uint32_t v7, v9, v18;
    struct s_1406a75f0_34 *v11;
    struct s_1406a75f0_35 *v12;
    struct s_1406a75f0_36 *v13;
    uint8_t v14;
    uint8_t local_48[6];

    if (a1 == NULL) {
        return 0;
    }
    if (a1->f0x10_32 == 0) {
        return 0;
    }
    v1 = sub_144e25cf0(a1, (uint32_t)a2);
    if ((uint16_t)v1 == 0xffff) {
        return 0;
    }
    v2 = *(uint64_u *)(a1->f0x1a8_64 + 32) + (int64_t)(int16_t)v1 * 112;
    v3 = *(uint16_u *)(v2 + 28);
    v4 = *(uint16_u *)(v2 + 26);
    if (v3 == v4) {
        return 0;
    }
    v5 = 0;
    v6 = *(ptr_u *)&g_14abbf348;
    v7 = 0;
    do {
        v8 = (uint16_t)(v5 + sub_14002ca80(a1->f0x170_64, a1->f0x1a8_64, (uint16_t)v1));
        sub_14032bdc0(a1->f0x10_32, local_48, v8);
        v9 = *(uint32_u *)local_48;
        v10 = v6->f0x28_64 + ((uint32_t)(uint16_t)v9 << 4);
        if (*(uint16_u *)(v10 + 8) == (uint16_t)(v9 >> 16)) {
            v11 = *(ptr_u *)v10;
            if (v11 != NULL) {
                v12 = (struct s_1406a75f0_35 *)v11->f0x8_64;
                v13 = (struct s_1406a75f0_36 *)v12->f0x20_64;
                if (v13 != NULL) {
                    v14 = 1;
                    if (v13->f0x10_8 != 6) goto continue_b14;
                    v15 = *(uint16_u *)&local_48[4];
                    if (v15 == 0xfffe) goto continue_b14;
                    v16 = sub_1403dc2f0(v11, v15);
                    v6 = *(ptr_u *)&g_14abbf348;
                    if ((uint16_t)v16 != 0xffff && (uint16_t)v16 < v13->f0x9a_16) {
                        v17 = (uint16_t)v16;
                        v14 = *(uint64_u *)(v13->f0x70_64 + (v17 << 3)) != 0;
                        goto continue_b14;
                    }
                }
            }
        }
        v14 = 0;
    continue_b14:
        v18 = (uint32_t)v5 + 1;
        v7 = v7 + v14;
        v5 = v18;
    } while ((uint16_t)(v3 - v4) != (uint16_t)v18);
    return v7;
}
