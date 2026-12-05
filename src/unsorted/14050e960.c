#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14050e960.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140323580.h"

void *sub_14050e960(struct s_14050e960_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v9, v11, v13;
    bool v3, v10, v15, v19;
    int32_t v4;
    struct s_14050e960_32 *v5;
    void *v6;
    uint64_t v7, v8;
    int64_t v12, v14, v16, v17, v18;
    uint64_t local_48;

    v1 = a1->f0x2a8_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = a1->f0x2a8_32;
            v3 = v1 == v2;
            a1->f0x2a8_32 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x184_32;
            if (v4 < 1) {
                v5 = NULL;
                sub_140323580((void *)a1 + 680);
                return (void *)v5;
            }
            v6 = (void *)a1->f0x188_64;
            v7 = 0;
            do {
                v5 = *(ptr_u *)(v6 + (v7 << 3));
                if (v5 != NULL && *(uint32_u *)(v5->f0x10_64 + 8) == a2) {
                    sub_140323580((void *)a1 + 680);
                    return (void *)v5;
                }
                v7 = v7 + 1;
            } while ((uint64_t)v4 != v7);
            v5 = NULL;
            sub_140323580((void *)a1 + 680);
            return (void *)v5;
        }
        v8 = v1;
        v9 = a1->f0x2a8_32;
        v10 = v1 == v9;
        a1->f0x2a8_32 = v10 ? v1 + 256 : v9;
        if (v1 != v9) {
            v1 = v10 ? v8 : (uint64_t)v9;
            continue;
        }
        v11 = ((uint32_t)a1->f0x2b0_64 >> 7) & 0xffffff;
        v12 = a1->f0x2b0_64;
        v13 = v11;
        while (v13 != 0) {
            if (v12 < 4294967296) {
                pause();
                v12 = a1->f0x2b0_64;
            } else {
                v14 = a1->f0x2b0_64;
                v15 = v12 == v14;
                a1->f0x2b0_64 = v15 ? v12 + -4294967296 : v14;
                v16 = v15 ? v12 : v14;
                if (v12 == v16) goto L_b17;
                v12 = v16;
            }
            v13 = v13 - 1;
        }
        v17 = a1->f0x2b0_64;
        do {
            local_48 = v17;
            for (; v17 <= 4294967295; v17 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 688, 1, &local_48) != 0) goto L_b17;
            }
            v18 = a1->f0x2b0_64;
            v19 = v17 == v18;
            a1->f0x2b0_64 = v19 ? v17 + -4294967296 : v18;
            v17 = v19 ? v17 : v18;
        } while (local_48 != (uint64_t)v17);
    L_b17:
        v1 = v8;
    }
}
