#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a7c330.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006180.h"

int32_t sub_140a7c330(struct s_140a7c340_0 *a1, uint32_t a2, uint64_t a3)
{
    return sub_140a7c340(a1, a2, a3);
}

int32_t sub_140a7c340(struct s_140a7c340_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t rbx;
    uint64_t v1, v12, v13, v15;
    bool v2, v7, v11, v14;
    uint32_t v3, v5;
    int64_t v4, v6, v8, v9, v10;
    uint64_t local_40;

    v1 = a1->f0x0_64;
    v2 = a3 == v1;
    a1->f0x0_64 = v2 ? a3 + 1 : v1;
    if (a3 != v1) {
        return (rbx & 0xffffffffffffff00) | (uint8_t)v2;
    }
    v3 = ((uint32_t)a1->f0x8_64 >> 7) & 0xffffff;
    if (v3 != 0) {
        v4 = a1->f0x8_64;
        v5 = v3;
        for (;;) {
            if (v4 < 4294967296) {
                pause();
                v4 = a1->f0x8_64;
            } else {
                v6 = a1->f0x8_64;
                v7 = v4 == v6;
                a1->f0x8_64 = v7 ? v4 + -4294967296 : v6;
                v8 = v7 ? v4 : v6;
                if (v4 == v8) goto L_b13;
                v4 = v8;
            }
            if (v5 == 1) break;
            v5 = v5 - 1;
        }
    }
    v9 = a1->f0x8_64;
    local_40 = v9;
    for (;;) {
        if (v9 < 4294967296) {
            if ((uint8_t)sub_140006180((void *)a1 + 8, 1, &local_40)   != 0) break;
            v9 = local_40;
        } else {
            v10 = a1->f0x8_64;
            v11 = v9 == v10;
            a1->f0x8_64 = v11 ? v9 + -4294967296 : v10;
            v9 = v11 ? v9 : v10;
            if (local_40 == (uint64_t)v9) break;
            local_40 = v9;
        }
    }
L_b13:
    v12 = a1->f0x0_64;
    for (;;) {
        v13 = a1->f0x0_64;
        v14 = v12 == v13;
        a1->f0x0_64 = v14 ? ((uint64_t)a2 << 32) | (uint32_t)v12 : v13;
        v15 = v14 ? v12 : v13;
        if (v12 != v15) {
            v12 = v15;
        } else {
            break;
        }
    }
    a1->f0x10_32 = 1;
    return (rbx & 0xffffffffffffff00) | (uint8_t)v2;
}
