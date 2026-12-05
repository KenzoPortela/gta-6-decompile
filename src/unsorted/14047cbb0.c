#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14047cbb0.h"
#include "unsorted/140014c20.h"
#include "unsorted/140049600.h"

void *sub_14047cbb0(uint32_t a1)
{
    struct s_14047cbb0_32 *v1;
    uint32_t v2, v6, v13, v14, v15, v20, v21;
    void *v3, *v4, *v9, *v10, *v17;
    uint64_t v5, v11, v12, v18, v19;
    struct s_14047cbb0_33 *v7;
    uint32_t v8;
    uint16_t v16;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_14856e330;
    if (v1 != NULL) {
        if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
            v2 = v1->f0x14_32;
            if (v2 == 0) goto L_14047cc61;
            v3 = (void *)v1->f0x18_64;
            v4 = *(ptr_u *)&g_14ab83ec0;
            v5 = 0;
            for (;;) {
                v6 = *(uint32_u *)(v3 + v5);
                v7 = v4 + v6;
                if (*(uint32_u *)((v6 != 0 ? (uint64_t)v7 : (uint64_t)v6) + 8) == a1) break;
                v5 = v5 + 4;
                if ((uint64_t)v2 << 2 == v5) goto L_14047cc61;
            }
        } else {
            v8 = v1->f0x14_32 - 1;
            if (v8 < 0) goto L_14047cc61;
            v9 = (void *)v1->f0x18_64;
            v10 = *(ptr_u *)&g_14ab83ec0;
            v11 = 0;
            v12 = (uint32_t)v8;
            for (;;) {
                v13 = (uint32_t)(v11 + v12) >> 1;
                v14 = *(uint32_u *)(v9 + ((uint64_t)v13 << 2));
                v7 = v10 + v14;
                v15 = *(uint32_u *)((v14 != 0 ? (uint64_t)v7 : (uint64_t)v14) + 8);
                if (v15 == a1) break;
                if (v15 > a1) {
                    v12 = v13 - 1;
                } else {
                    v11 = v13 + 1;
                }
                if ((int32_t)v11 > (int32_t)v12) goto L_14047cc61;
            }
        }
        if (v7 != NULL) {
            return (void *)v7;
        }
    }
L_14047cc61:
    v16 = *(uint16_u *)&g_14856e230;
    if (v16 == 0) {
        return NULL;
    }
    v17 = *(ptr_u *)&g_14856e228;
    v18 = (uint32_t)v16 - 1;
    v19 = 0;
    do {
        v20 = (uint32_t)(v18 + v19) >> 1;
        v7 = *(ptr_u *)(v17 + ((uint64_t)v20 << 3));
        v21 = v7->f0x8_32;
        if (v21 == a1) {
            return (void *)v7;
        }
        if (v21 > a1) {
            v18 = v20 - 1;
        } else {
            v19 = v20 + 1;
        }
    } while ((int32_t)v19 <= (int32_t)v18);
    return NULL;
}
