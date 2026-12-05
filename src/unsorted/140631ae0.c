#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140631ae0.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/144d9a260.h"

void sub_140631ae0(struct s_140631ae0_0 *a1)
{
    uint32_t v1, v4, v11;
    struct s_140631ae0_32 *v2;
    void *v3, *v5, *v7, *v8;
    uint64_t v6, v9;
    struct s_140631ae0_33 *v10;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        a1->f0x0_64 = 4;
        return;
    }
    v2 = (void *)a1 + 8;
    do {
        v3 = (void *)v2->f0x28_64;
        v4 = v2->f0x24_32;
        if (v4 != 0) {
            v5 = v3 + 16;
            v6 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 5);
            do {
                *(uint32_u *)(v5 - 12) = 0;
                v7 = v5 - 8;
                v8 = *(ptr_u *)v7;
                if (((v8 == NULL) | (v5 == v8)) == 0) {
                    sub_144d9c130(v8);
                }
                *(uint32_u *)(v5 - 16) = 3;
                *(uint64_u *)v7 = 0;
                v5 = v5 + 48;
                v6 = v6 - 48;
            } while (v6 != 0);
            v3 = (void *)v2->f0x28_64;
        }
        v2->f0x24_32 = 0;
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
        v2->f0x20_32 = 0;
        v2->f0x28_64 = 0;
        sub_140c10c20((void *)v2 + 16);
        v9 = v2->f0x18_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        v2->f0x18_64 = 0;
        v10 = (struct s_140631ae0_33 *)v2->f0x8_64;
        if (v10 == NULL) goto continue_b7;
        v11 = v10->f0x10_32;
        v10->f0x10_32 = v11 - 1;
        if (v11 == 1) {
            VCALL(v10, 0)(v10, 1);
        }
    continue_b7:
        v2 = (void *)v2 + 64;
    } while ((uint64_t)v2 != (uint64_t)a1 + ((uint64_t)v1 << 6) + 8);
    a1->f0x0_64 = 4;
    return;
}
