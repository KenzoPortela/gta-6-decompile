#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141089e50.h"
#include "unsorted/140066af0.h"
#include "unsorted/141089d00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1453b5fd0.h"
#include "unsorted/1453b9a20.h"

int8_t sub_141089e50(struct s_141089e50_0 *a1)
{
    struct s_141089e50_32 *rax;
    uint16_t v1;
    uint64_t v2, v8, v11;
    struct s_141089e50_32 *v3;
    uint32_t v4, v5, v9;
    uint8_t v6, v7, v14;
    void *v10;
    struct s_141089e50_33 *v12, *v13;

    if (a1->f0x30_64 != 0) {
        rax = (struct s_141089e50_32 *)sub_1453b9a20((void *)a1 + 24);
        if (rax != NULL) {
            v1 = a1->f0x28_16;
            if (v1 != 0) {
                v2 = 0;
                do {
                    ((void (*)(FD_ANYARGS))sub_1453b5fd0)(rax->f0x1790_32, rax->f0x1798_64, *(uint32_u *)(a1->f0x20_64 + (v2 << 2)), a1->f0x30_64,   &v3);
                    v2 = v2 + 1;
                } while (v1 != v2);
                rax = v3;
            }
        }
    }
    a1->f0x28_16 = 0;
    a1->f0x38_64 = 0;
    v4 = a1->f0x60_32;
    v5 = a1->f0x68_32;
    v6 = v4 != 0;
    if (((v5 != 0) & v6) != 1) {
        v7 = v6;
        a1->f0x68_32 = 0;
        return v7;
    }
    v8 = 0;
    v9 = v5;
    for (;;) {
        v10 = (void *)a1->f0x58_64;
        v11 = v8 << 3;
        v12 = *(ptr_u *)(v10 + v11);
        if (v12 != NULL) {
            do {
                v13 = (struct s_141089e50_33 *)v12->f0x8_64;
                sub_144d9c130(v12);
                v9 = v9 - 1;
                v12 = v13;
            } while (v12 != NULL);
            v10 = (void *)a1->f0x58_64;
        }
        *(uint64_u *)(v10 + v11) = 0;
        v8 = v8 + 1;
        v14 = v8 < v4;
        if ((v14 & (v9 != 0)) == 0) {
            v7 = v14;
            break;
        }
    }
    a1->f0x68_32 = 0;
    return v7;
}
