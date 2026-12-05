#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141089d00.h"
#include "unsorted/141089da0.h"
#include "unsorted/144d9a260.h"

int8_t sub_141089d00(struct s_141089d00_0 *a1)
{
    uint32_t v1, v2, v5;
    uint8_t v3, v10, v11;
    uint64_t v4, v7;
    void *v6;
    struct s_141089d00_32 *v8, *v9;

    sub_141089da0((void *)a1 + 64);
    v1 = a1->f0x78_32;
    v2 = a1->f0x80_32;
    v3 = v1 != 0;
    if (((v2 != 0) & v3) == 1) {
        v4 = 0;
        v5 = v2;
        for (;;) {
            v6 = (void *)a1->f0x70_64;
            v7 = v4 << 3;
            v8 = *(ptr_u *)(v6 + v7);
            if (v8 != NULL) {
                do {
                    v9 = (struct s_141089d00_32 *)v8->f0x8_64;
                    sub_144d9c130(v8);
                    v5 = v5 - 1;
                    v8 = v9;
                } while (v8 != NULL);
                v6 = (void *)a1->f0x70_64;
            }
            *(uint64_u *)(v6 + v7) = 0;
            v4 = v4 + 1;
            v10 = v4 < v1;
            if ((v10 & (v5 != 0)) == 0) {
                v11 = v10;
                break;
            }
        }
    } else {
        v11 = v3;
    }
    a1->f0x80_32 = 0;
    a1->f0x89_8 = 0;
    return v11;
}
