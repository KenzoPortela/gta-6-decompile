#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140155cf0.h"
#include "unsorted/140155dd0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14512ab80.h"

void sub_140155cf0(struct s_140155cf0_0 *a1)
{
    struct s_140155cf0_32 *v1, *v3;
    uint32_t v2;
    uint16_t v4, v5;
    void *v6, *v8, *v9;
    uint64_t v7, v10;

    v1 = (struct s_140155cf0_32 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = v1;
        do {
            v4 = v3->f0x52_16;
            if (v4 != 0) {
                sub_140155dd0(v3->f0x48_64, v4);
            }
            v5 = v3->f0x3a_16;
            if (v5 == 0) goto continue_b10;
            v6 = (void *)v3->f0x30_64;
            v7 = 0;
            do {
                v8 = v6 + v7;
                *(uint32_u *)(v8 + 12) = 0;
                v9 = v8 + 16;
                v10 = *(uint64_u *)v9;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                *(uint32_u *)(v8 + 8) = 0;
                *(uint64_u *)v9 = 0;
                v7 = v7 + 24;
            } while ((uint64_t)((uint32_t)v5 << 3) * 3 != v7);
            if (v6 != NULL) {
                sub_144d9c130(v6);
            }
        continue_b10:
            sub_14512ab80((void *)v3 + 8);
            v3 = (void *)v3 + 88;
        } while ((uint64_t)v3 != (uint64_t)v2 * 88 + (uint64_t)v1);
        v1 = (struct s_140155cf0_32 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
