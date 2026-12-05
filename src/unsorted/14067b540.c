#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14067b540.h"
#include "unsorted/14019a000.h"
#include "unsorted/144d9a260.h"

void sub_14067b540(struct s_14067b540_0 *a1, uint64_t a2)
{
    uint8_t v1;
    uint64_t v2, v3, v8, v12, v15, v16, v17, v19, v20;
    uint32_t v4, v6, v9, v10, v11, v18;
    void *v5, *v7, *v13, *v14;

    do {
        v1 = a1->f0x3a_8;
        a1->f0x3a_8 = v1 == 0 ? 1 : v1;
    } while ((uint8_t)-v1 != 0);
    v2 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    for (;;) {
        v4 = a1->f0x8_32;
        v5 = (void *)a1->f0x10_64;
        if (v4 != 0) {
            v6 = v4 - 1;
            v7 = v5 + ((uint64_t)(v6 & ((uint32_t)(v3 >> 33) ^ (uint32_t)v3)) << 3);
            v8 = *(uint64_u *)v7;
            if (v8 == a2) {
                a1->f0x3a_8 = 0;
                return;
            }
            while (v8 != 0) {
                v7 = v5 + ((uint64_t)((uint32_t)(((uint64_t)v7 - (uint64_t)v5 + 8) >> 3) & v6) << 3);
                v8 = *(uint64_u *)v7;
                if (v8 == a2) {
                    a1->f0x3a_8 = 0;
                    return;
                }
            }
            if (a1->f0xc_32 == v4 * 75 / 100) {
                v9 = v4;
                goto L_b12;
            }
            *(uint64_u *)v7 = a2;
            a1->f0xc_32 = a1->f0xc_32 + 1;
            a1->f0x3a_8 = 0;
            return;
        }
        v9 = 0;
    L_b12:
        v10 = v4 << 1;
        v11 = v10 < 33 ? 32 : v10;
        v12 = (uint64_t)v11 << 3;
        v13 = (void *)sub_144d9c140(8, v12);
        a1->f0x10_64 = (uint64_t)v13;
        a1->f0x8_32 = v11;
        memset(v13, 0, v12);
        if (v9 != 0) {
            v14 = v5;
            do {
                v15 = *(uint64_u *)v14;
                if (v15 == 0) goto continue_b17;
                v16 = ((v15 >> 33) ^ v15) * 0xff51afd7ed558ccd;
                v17 = a1->f0x10_64;
                v18 = a1->f0x8_32 - 1;
                v19 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
                v20 = ((uint32_t)(v19 >> 33) ^ (uint32_t)v19) & v18;
                if (*(uint64_u *)(v17 + (v20 << 3)) != 0) {
                    for (;;) {
                        v20 = (uint32_t)((v17 + 8 + (v20 << 3) - v17) >> 3) & v18;
                        if (*(uint64_u *)(v17 + (v20 << 3)) == 0) break;
                    }
                }
                *(uint64_u *)(v17 + (v20 << 3)) = v15;
                *(uint64_u *)v14 = 0;
            continue_b17:
                v14 = v14 + 8;
            } while ((uint64_t)v14 != (uint64_t)v5 + ((uint64_t)v9 << 3));
        }
        if (((v5 == NULL) | ((uint64_t)a1 + 24 == (uint64_t)v5)) == 0) {
            sub_144d9c130(v5);
        }
    }
}
