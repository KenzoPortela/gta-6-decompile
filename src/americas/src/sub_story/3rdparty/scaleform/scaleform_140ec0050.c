#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ec0050.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458ca90.h"

void sub_140ec0050(struct s_140ec0050_0 *a1, int64_t a2, uint64_t a3)
{
    struct s_140ec0050_32 *v1;
    uint64_t v2, v3, v4, v7, v12, v14, v15, v16, v24, v25, v30;
    int64_t v5, v8, v9, v11, v13, v17, v19, v20, v21, v22, v23;
    bool v6;
    void *v10, *v18, *v26, *v27, *v28, *v29, *v31, *v32;
    uint8_t local_38[16];

    if (a1->f0x8_64 == 0) {
        return;
    }
    sub_140eb0760(a1, local_38, a2);
    v1 = *(ptr_u *)local_38;
    v2 = a3 != -1 ? a3 : (uint64_t)a2 ^ 0x7fffffffffffffff;
    v3 = *(uint64_u *)&local_38[8];
    v4 = v1->f0x0_64 + v3 * 24;
    v5 = *(uint64_u *)v4;
    v6 = v5 > a2;
    if (v6) {
        v7 = *(uint64_u *)(v4 + 8);
        v8 = v7 + v5;
        v9 = v8 - 1;
    } else {
        v10 = (void *)(v4 + 8);
        v7 = *(uint64_u *)v10;
        v11 = v2 + a2;
        v8 = v7 + v5;
        v9 = v8 - 1;
        if (v11 - 1 <= v9) {
            if (v5 == a2) {
                v12 = (int64_t)v7 < (int64_t)v2 ? v7 : v2;
                *(uint64_u *)v4 = v12 + a2;
                *(uint64_u *)v10 = v7 - v12;
                if ((int64_t)v7 > (int64_t)v2) goto L_b6;
                goto L_b25;
            }
            *(uint64_u *)v10 = v7 >= v2 ? v7 - v2 : 0;
            if (v8 > v11) {
                if (v7 <= v2) goto L_b25;
                goto L_140ec01d4;
            }
            v13 = v1->f0x8_64;
            v3 = v3 + ((int64_t)v3 < v13);
            if ((int64_t)v3 >= v13) goto L_b6;
            v14 = v3;
            v3 = v3 + 1;
            goto L_b7;
        }
        v5 = v9;
    }
    if (v6 || v9 < a2) {
        if ((int32_t)((uint32_t)v5 - (uint32_t)a2) > 0) goto L_b6;
        goto L_140ec01d4;
    }
    v15 = v8 - a2;
    *(uint64_u *)(v4 + 8) = v7 >= v15 ? v7 - v15 : 0;
    if (v7 <= v15) {
    L_b25:
        sub_14458cd20(v1, v3);
        goto L_b6;
    }
L_140ec01d4:
    v3 = v3 + ((int64_t)v3 < (int64_t)v1->f0x8_64);
L_b6:
    v14 = v3;
L_b7:
    if ((int64_t)v3 >= 0) {
        while (v3 < v1->f0x8_64) {
            v16 = v1->f0x0_64 + v3 * 24;
            v17 = *(uint64_u *)v16;
            v18 = (void *)(v16 + 8);
            v19 = *(uint64_u *)v18;
            v20 = v17 + v19 - 1;
            if (v17 >= a2) {
                if (v20 <= (int64_t)(a2 + v2 - 1)) goto continue_140ec022e;
            }
            v21 = v2 + a2;
            v22 = v21 - v17;
            if (((v20 >= v21 - 1) & (v21 > v17)) != 1) break;
            v23 = v19 < v22 ? v19 : v22;
            *(uint64_u *)v16 = v17 + v23;
            *(uint64_u *)v18 = v19 - v23;
            break;
        continue_140ec022e:
            sub_14458cd20(v1, v3);
        }
    }
    v24 = ((int64_t)~v14 >> 63) + v14;
    if ((int64_t)v24 >= 0) {
        v25 = v1->f0x8_64;
        if (((v14 >= v25) | (v24 >= v25) | ((int64_t)v14 < 0)) == 0) {
            v26 = (void *)v1->f0x0_64;
            v27 = v26 + v14 * 24;
            v28 = v26 + v24 * 24;
            v29 = v28 + 8;
            v30 = *(uint64_u *)v29;
            if (*(uint64_u *)v28 + v30 != *(uint64_u *)v27 - v2) goto L_b13;
            if (*(uint64_u *)(v28 + 16) != *(uint64_u *)(v27 + 16)) goto L_b13;
            *(uint64_u *)v29 = v30 + *(uint64_u *)(v27 + 8);
            sub_14458cd20(v1, v14);
            goto L_b12;
        }
    }
    if ((int64_t)v14 < 0) {
        return;
    }
L_b12:
    v25 = v1->f0x8_64;
L_b13:
    if (v14 < v25) {
        v31 = (void *)v1->f0x0_64;
        for (;;) {
            v32 = v31 + v14 * 24;
            *(uint64_u *)v32 = *(uint64_u *)v32 - v2;
            v14 = v14 + ((int64_t)v14 < (int64_t)v25);
            if (v14 >= v25) break;
        }
    }
    return;
}
