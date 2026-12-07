#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415225e0.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"

int8_t sub_1415225e0(void *a1, struct s_1451d2260_0 *a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v5, v6, v7, v8, v9;
    void *v2, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24,
        *v25, *v26, *v27, *v28, *v29, *v30, *v31;
    uint8_t v3, v4, v32;

    v1 = a5;
    v2 = *(ptr_u *)a1;
    v3 = *(uint8_t *)v2;
    v4 = v3;
    if (v3 == 0) {
        return v4;
    }
    v5 = v1;
    v6 = v1 << 1;
    v7 = 1;
    do {
        if (*(uint8_t *)(v2 + 32) != 0) goto continue_b8;
        v8 = (uint32_t)v4 - 1;
        if (v8 > 29) goto continue_b8;
        v9 = (*(uint32_u *)(a4 + ((uint64_t)(v5 >> 4) << 2)) >> ((uint8_t)v6 & 0x1e)) & 3;
        switch ((uint64_t)v8) {
        case 0: case 19:
            if (v9 == 2) {
                v10 = *(ptr_u *)a3;
                sub_1451d2260(a2, v10, 4);
                v11 = v10 + 4;
                goto L_b7;
            }
            if (v9 == 1) {
                v12 = *(ptr_u *)a3;
                sub_1451d2260(a2, v12, 4);
                v11 = v12 + 4;
                goto L_b7;
            }
            goto continue_b8;
        case 1: case 3: case 4: case 5:
            if (v9 == 0) goto continue_b8;
            v13 = *(ptr_u *)a3;
            sub_1451d2260(a2, v13, 4);
            v11 = v13 + 4;
            goto L_b7;
        case 2: case 6: case 7: case 9: case 12: case 17: case 23: case 24: case 25: case 26: case 27:
            goto continue_b8;
        case 8: case 11:
            if (v9 == 2) {
                v14 = *(ptr_u *)a3;
                sub_1451d2260(a2, v14, 4);
                v11 = v14 + 4;
                goto L_b7;
            }
            if (v9 != 1) goto continue_b8;
            v15 = *(ptr_u *)a3;
            sub_1451d2260(a2, v15, 4);
            v16 = v15 + 4;
            *(ptr_u *)a3 = v16;
            sub_1451d2260(a2, v16, 4);
            v17 = v15 + 8;
            *(ptr_u *)a3 = v17;
            sub_1451d2260(a2, v17, 4);
            v18 = v15 + 12;
            *(ptr_u *)a3 = v18;
            sub_1451d2260(a2, v18, 4);
            v19 = v15 + 16;
            *(ptr_u *)a3 = v19;
            goto continue_b8;
        case 10:
            if (v9 == 2) {
                v20 = *(ptr_u *)a3;
                sub_1451d2260(a2, v20, 4);
                v11 = v20 + 4;
                goto L_b7;
            }
            if (v9 != 1) goto continue_b8;
            v21 = *(ptr_u *)a3;
            sub_1451d2260(a2, v21, 4);
            v22 = v21 + 4;
            *(ptr_u *)a3 = v22;
            sub_1451d2260(a2, v22, 4);
            v23 = v21 + 8;
            *(ptr_u *)a3 = v23;
            break;
        case 18: case 20: case 21: case 22: case 29:
            if (v9 == 1) {
                v24 = *(ptr_u *)a3;
                sub_1451d2260(a2, v24, 4);
                v25 = v24 + 4;
                *(ptr_u *)a3 = v25;
                sub_1451d2260(a2, v25, 4);
                v26 = v24 + 8;
                *(ptr_u *)a3 = v26;
                goto continue_b8;
            }
        case 13: case 14: case 15: case 28:
            if (v9 == 2) {
                v27 = *(ptr_u *)a3;
                sub_1451d2260(a2, v27, 4);
                v11 = v27 + 4;
                goto L_b7;
            }
            goto continue_b8;
        case 16:
            if (v9 == 2) {
                v28 = *(ptr_u *)a3;
                sub_1451d2260(a2, v28, 4);
                v11 = v28 + 4;
                goto L_b7;
            }
            if (v9 != 1) goto continue_b8;
            v21 = *(ptr_u *)a3;
            sub_1451d2260(a2, v21, 4);
            v29 = v21 + 4;
            *(ptr_u *)a3 = v29;
            sub_1451d2260(a2, v29, 4);
            v23 = v21 + 8;
            *(ptr_u *)a3 = v23;
            if (*(uint32_u *)v21 == 3) goto continue_b8;
            break;
        default:
            __unreachable();
        }
        sub_1451d2260(a2, v23, 4);
        v30 = v21 + 12;
        *(ptr_u *)a3 = v30;
        goto continue_b8;
    L_b7:
        *(ptr_u *)a3 = v11;
    continue_b8:
        v31 = *(ptr_u *)a1;
        v2 = v31 + (uint64_t)v7 * 40;
        v32 = *(uint8_t *)v2;
        v4 = v32;
        v5 = v5 + 1;
        v6 = v6 + 2;
        v7 = v7 + 1;
    } while (v32 != 0);
    return v4;
}
