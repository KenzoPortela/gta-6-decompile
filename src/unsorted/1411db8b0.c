#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411db8b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140040870.h"
#include "unsorted/1402bc1e0.h"
#include "unsorted/1402bfcf0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1405949b0.h"
#include "unsorted/140a869e0.h"
#include "unsorted/140d64990.h"
#include "unsorted/141125d10.h"
#include "unsorted/1411dbb40.h"
#include "unsorted/1411dbcb0.h"
#include "unsorted/141a1b690.h"
#include "unsorted/145282af0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14571e570.h"
#include "unsorted/1457c0bc0.h"

void *sub_1411db8b0(struct s_1411db8b0_0 *a1, struct s_1411db8b0_1 *a2, struct s_141126d90_0 *a3)
{
    uint64_t v1, v2, v6, v7, v8;
    void *v3, *v4, *v10, *v11;
    int64_t v5;
    struct s_1405960e0_1 *v9;
    uint32_t v12, v14;
    struct s_1411db8b0_34 *v13;
    uint32_t local_70;
    uint8_t local_68[8];
    uint32_t local_60;
    uint8_t local_40[16];

    if (a2->f0x8_64 == 0) {
        return NULL;
    }
    if (*(int32_u *)&g_149e31258 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149e31258);
        if (*(uint32_u *)&g_149e31258 == -1) {
            *(ptr_u *)&g_149e31248 = "Vector.<";
            *(uint64_u *)&g_149e31250 = 8;
            sub_1455db934(&g_149e31258);
        }
    }
    v1 = a2->f0x8_64;
    v2 = *(uint64_u *)&g_149e31250;
    if (v1 > v2 && v2 == (v1 >= v1 - v2 ? v2 : 0)) {
        v3 = (void *)a2->f0x0_64;
        v4 = *(ptr_u *)&g_149e31248;
        if (v4 != v3) {
            if (v3 == NULL || v4 == NULL) goto L_b8;
            if ((uint32_t)strncmp(v3, v4, v2) != 0) goto L_b8;
        }
        v5 = sub_1411dbcb0(v3, v1, 62);
        if (v5 < 1) {
            return NULL;
        }
        v6 = v1 < v2 ? v1 : v2;
        v7 = v1 - v5;
        v8 = v1 - v6;
        *(ptr_u *)local_40 = v3 + v6;
        *(uint64_u *)&local_40[8] = v8 < v7 ? 0 : v8 - v7;
        v9 = (struct s_1405960e0_1 *)sub_1411db8b0(a1, local_40, a3);
        if (v9 == NULL) {
            return NULL;
        }
        sub_1405960e0(&local_70, v9);
        v10 = (void *)sub_1457c0bc0(*(uint64_u *)(a1->f0x260_64 + 208));
        v11 = (void *)sub_140d64af0(*(uint64_u *)(VCALL(v10, 25)(v10, 1, &local_70)   + 208));
        if (a1->f0xb8_8 == 1) {
            sub_14571eb00(a1);
        }
        v12 = local_70;
        if ((v12 & 0x1e) < 10) {
            return v11;
        }
        if ((v12 >> 9) & 1) {
            sub_141a1bbd0(&local_70);
            return v11;
        }
        sub_145282af0(&local_70);
        return v11;
    }
L_b8:
    sub_1411dbb40(&local_70, a1, a2);
    v13 = (struct s_1411db8b0_34 *)sub_141126b80(a1, &local_70, a3);
    if (v13 == NULL) {
        v11 = NULL;
    } else {
        VCALL(v13, 11)(v13);
        v11 = (void *)sub_140d64af0(v13->f0xd0_64);
        if (a1->f0xb8_8 == 1) {
            sub_14571eb00(a1);
            v11 = NULL;
        }
    }
    v14 = local_60;
    if ((v14 & 0x1e) >= 10) {
        if ((v14 >> 9) & 1) {
            sub_141a1bbd0(&local_60);
        } else {
            sub_145282af0(&local_60);
        }
    }
    sub_140a86af0(local_68);
    return v11;
}
