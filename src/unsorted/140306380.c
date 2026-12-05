#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140306380.h"
#include "unsorted/140052c00.h"
#include "unsorted/14047ee80.h"
#include "unsorted/140da9860.h"
#include "unsorted/142c2b7f0.h"
#include "unsorted/142dc82a0.h"
#include "unsorted/144992170.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144e23700.h"
#include "unsorted/1454c0530.h"

void sub_140306380(struct s_140306380_0 *a1)
{
    void *v1, *v2, *v8, *v12, *v13, *v21, *v22, *v23;
    uint32_t v3;
    uint64_t v4, v7, v9, v11, v15, v16, v19, v20;
    struct s_140306380_32 *v5;
    struct s_140306380_33 *v6;
    uint8_t v10, v14, v18;
    int32_t v17;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = *(uint32_u *)v2;
    v4 = sub_144e238f0(v3);
    v5 = (struct s_140306380_32 *)sub_144d9f7c0(v3);
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct s_140306380_33 *)v5->f0x1f30_64;
    }
    v7 = sub_1449923b0(v3);
    v8 = (void *)a1 + 1600;
    if ((uint8_t)v7 == 0) {
        sub_14047f7a0(v8);
        if (a1->f0x17c0_8 == 1) {
            if ((uint8_t)v4 == 0) {
                if (v6 != NULL) {
                    VCALL(v6, 3)(v6, v1);
                    v6->f0x99_8 = 1;
                }
                sub_142dc82a0(a1, v1, v5->f0x1eb0_64);
            }
            sub_142dc8680(a1);
        }
        if (a1->f0x17b0_16 != 0) {
            v9 = 0;
            v10 = 0;
            do {
                v11 = v9 << 3;
                v12 = *(ptr_u *)(a1->f0x17a8_64 + v11);
                VCALL(v12, 13)(v12, 0);
                v13 = *(ptr_u *)(a1->f0x17a8_64 + v11);
                VCALL(v13, 1)(v13, &local_4c);
                v9 = v9 + 1;
                v14 = v10 | (local_4c == 0x9770d86a);
                v10 = v14;
            } while (v9 < a1->f0x17b0_16);
            if ((v14 & 1) != 0) {
                sub_142c2efb0((void *)a1 + 5968, v1);
                return;
            }
        }
        sub_140da9860(v8);
        sub_142c2efb0((void *)a1 + 5968, v1);
        return;
    }
    sub_1454c0530(v8);
    v15 = sub_144d9fa40(*(uint32_u *)v2);
    v16 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3 + 1;
    v17 = 0xff000000;
    do {
        v18 = *(uint8_t *)(v15 + ((v17 >> 24) + v16) + 24);
        v17 = v17 + 16777216;
    } while (v18 == 30);
    if (((uint8_t)v4 | ((*(uint8_t *)(*(uint64_u *)(v15 + ((uint64_t)v18 << 3) + 160) + 232) & 9) == 0)) != 0) {
        return;
    }
    if (v6 != NULL && a1->f0x17c0_8 != 0) {
        VCALL(v6, 3)(v6, v1, v18);
        v6->f0x99_8 = 1;
    }
    if (a1->f0x17b0_16 == 0) {
        return;
    }
    v19 = 0;
    do {
        v20 = v19 << 3;
        v21 = *(ptr_u *)(a1->f0x17a8_64 + v20);
        VCALL(v21, 1)(v21, &local_44);
        if (local_44 != 0x113b7bc6) {
            v22 = *(ptr_u *)(a1->f0x17a8_64 + v20);
            VCALL(v22, 1)(v22, &local_48);
            if (local_48 != 0xb38a92c7) goto continue_b15;
        }
        v23 = *(ptr_u *)(a1->f0x17a8_64 + v20);
        VCALL(v23, 13)(v23, 1);
    continue_b15:
        v19 = v19 + 1;
    } while (v19 < a1->f0x17b0_16);
    return;
}
