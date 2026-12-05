#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405e6ae0.h"
#include "unsorted/140006180.h"
#include "unsorted/140162ff0.h"
#include "unsorted/140323580.h"

int32_t sub_1405e6ae0(struct s_1405e6ae0_0 *a1, void *a2, uint32_t a3)
{
    uint64_t r9;
    uint32_t v1, v2, v4, v5, v6, v8, v10, v12, v14, v16, v18;
    bool v3, v15, v20, v24;
    uint64_t v7, v9, v13;
    uint8_t v11;
    int64_t v17, v19, v21, v22, v23;
    uint8_t local_49;
    uint64_t local_48;

    if (*(uint32_u *)a2 == 0) {
        return a3;
    }
    local_49 = a3;
    v1 = a1->f0x28_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = a1->f0x28_32;
            v3 = v1 == v2;
            a1->f0x28_32 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0xa0_32;
            if (v4 == 0) {
                v5 = ((uint64_t)0x100000000 & 0xffffffffffffff00) | local_49;
            } else {
                v6 = *(uint32_u *)a2;
                v5 = ((uint64_t)0x100000000 & 0xffffffffffffff00) | local_49;
                if (v6 == 0) {
                    sub_140323580((void *)a1 + 40);
                    return v5;
                }
                v7 = a1->f0xa8_64;
                v8 = v4 - 1;
                v9 = v6 & v8;
                v10 = *(uint32_u *)(v7 + (v9 << 3));
                v11 = v10 != 0;
                if (((v10 == v6) | (v10 == 0)) == 0) {
                    do {
                        v9 = (uint32_t)((v7 + 8 + (v9 << 3) - v7) >> 3) & v8;
                        v12 = *(uint32_u *)(v7 + (v9 << 3));
                        v11 = v12 != 0;
                    } while (v12 != 0 && v12 != v6);
                }
                if (v11 != 0) {
                    v5 = ((uint64_t)0x100000000 & 0xffffffffffffff00) | *(uint8_t *)(v7 + (v9 << 3) + 4);
                }
            }
            sub_140323580((void *)a1 + 40);
            return v5;
        }
        v13 = v1;
        v14 = a1->f0x28_32;
        v15 = v1 == v14;
        a1->f0x28_32 = v15 ? v1 + 256 : v14;
        if (v1 != v14) {
            v1 = v15 ? v13 : (uint64_t)v14;
            continue;
        }
        v16 = ((uint32_t)a1->f0x30_64 >> 7) & 0xffffff;
        v17 = a1->f0x30_64;
        v18 = v16;
        while (v18 != 0) {
            if (v17 < 4294967296) {
                pause();
                v17 = a1->f0x30_64;
            } else {
                v19 = a1->f0x30_64;
                v20 = v17 == v19;
                a1->f0x30_64 = v20 ? v17 + -4294967296 : v19;
                v21 = v20 ? v17 : v19;
                if (v17 == v21) goto L_b17;
                v17 = v21;
            }
            v18 = v18 - 1;
        }
        v22 = a1->f0x30_64;
        do {
            local_48 = v22;
            for (; v22 <= 4294967295; v22 = local_48, r9 = __clobbered_r9) {
                if ((uint8_t)sub_140006180((void *)a1 + 48, 1, &local_48) != 0) {
                    r9 = __clobbered_r9;
                    goto L_b17;
                }
            }
            v23 = a1->f0x30_64;
            v24 = v22 == v23;
            a1->f0x30_64 = v24 ? v22 + -4294967296 : v23;
            v22 = v24 ? v22 : v23;
        } while (local_48 != (uint64_t)v22);
    L_b17:
        v1 = v13;
    }
}
