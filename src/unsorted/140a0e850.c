#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a0e850.h"
#include "unsorted/140052c00.h"
#include "unsorted/140140f80.h"

void sub_140a0e850(void)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v9, *v12, *v13, *v15;
    uint64_t v3, v4;
    uint8_t v7, v8, v10, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    struct s_140a0e850_32 *v11;

    v1 = *(uint32_u *)&g_14983bdfc;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14983be00;
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v4 = 0;
    do {
        v5 = v2 + v4;
        v6 = v5 + 201;
        v7 = *(uint8_t *)v6;
        if ((v7 & 2) == 0) goto continue_140a0ea04;
        v8 = *(uint8_t *)(v5 + 121);
        v9 = v5 + 120;
        v10 = *(uint8_t *)v9;
        if ((((uint8_t)(v8 - 2) < 3) & (v10 < 2)) == 0 && ((v8 < 2) & (v10 == 2)) == 0) goto continue_140a0ea04;
        v11 = *(ptr_u *)(v5 + 208);
        if (v11 == NULL || (v11->f0xcb_8 & 1) != 0) goto continue_140a0ea04;
        v12 = (void *)v11->f0x40_64;
        if (v12 == NULL) goto continue_140a0ea04;
        v13 = v12 + v3;
        v14 = *(uint8_t *)(v13 + 24);
        if (v14 != 30) {
            v15 = *(ptr_u *)(v12 + ((uint64_t)v14 << 3) + 160);
            if (v15 != NULL && (*(uint8_t *)(v15 + 18) & 4) == 0) goto L_b26;
        }
        v16 = *(uint8_t *)(v12 + (v3 + 1) + 24);
        if (v16 != 30) {
            v15 = *(ptr_u *)(v12 + ((uint64_t)v16 << 3) + 160);
            if (v15 != NULL && (*(uint8_t *)(v15 + 18) & 4) == 0) goto L_b26;
        }
        v17 = *(uint8_t *)(v13 + 26);
        if (v17 != 30) {
            v15 = *(ptr_u *)(v12 + ((uint64_t)v17 << 3) + 160);
            if (v15 != NULL && (*(uint8_t *)(v15 + 18) & 4) == 0) goto L_b26;
        }
        v18 = *(uint8_t *)(v13 + 27);
        if (v18 != 30) {
            v15 = *(ptr_u *)(v12 + ((uint64_t)v18 << 3) + 160);
            if (v15 != NULL && (*(uint8_t *)(v15 + 18) & 4) == 0) goto L_b26;
        }
        v19 = *(uint8_t *)(v13 + 28);
        if (v19 != 30) {
            v15 = *(ptr_u *)(v12 + ((uint64_t)v19 << 3) + 160);
            if (v15 != NULL && (*(uint8_t *)(v15 + 18) & 4) == 0) goto L_b26;
        }
        v20 = *(uint8_t *)(v13 + 29);
        if (v20 == 30) goto continue_140a0ea04;
        v15 = *(ptr_u *)(v12 + ((uint64_t)v20 << 3) + 160);
        if (v15 == NULL || (*(uint8_t *)(v15 + 18) & 4) != 0) goto continue_140a0ea04;
    L_b26:
        v21 = *(uint8_t *)(v15 + 281);
        if ((v21 & 0x10) == 0) {
            if (*(uint8_t *)(v15 + 278) != 0) {
                v22 = v21;
            } else {
                v22 = v21 | *(uint8_t *)(v15 + 282);
            }
            if ((v22 & 8) != 0) goto continue_140a0ea04;
        }
        *(uint8_t *)v9 = v8;
        v23 = v7 & 0xfd;
        v24 = *(uint8_t *)(v5 + 133);
        *(uint8_t *)(v5 + 132) = v24;
        *(uint8_t *)v6 = v23;
        v11->f0x78_8 = v8;
        v11->f0x84_8 = v24;
        v11->f0xc9_8 = v23;
    continue_140a0ea04:
        v4 = v4 + 224;
    } while ((uint64_t)v1 * 224 != v4);
    return;
}
