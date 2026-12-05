#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14006d810.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"

void sub_14006d810(struct s_14006d810_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v6, v9, v10, v11, v12;
    uint32_t v2;
    void *v3, *v5, *v7, *v8;
    uint64_t local_48;

    v1 = sub_144d9c140(8, (uint64_t)a2 * 120);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 120;
        v5 = v3 + 23;
        v6 = 0;
        do {
            v7 = (void *)(v1 + v6);
            if (v7 == NULL) goto continue_b7;
            v8 = v3 + v6;
            *(uint8_t *)v7 = *(uint8_t *)v8;
            v9 = *(uint64_u *)(v8 + 96);
            if (v9 != 0) {
                local_48 = v1;
                ((fn_t)v9)((v1 + 23 + v6) & 0xfffffffffffffff0, ((uint64_t)v5 + v6) & 0xfffffffffffffff0);
            }
            *(uint64_u *)(v7 + 88) = *(uint64_u *)(v8 + 88);
            *(uint64_u *)(v7 + 96) = v9;
            *(uint64_u *)(v7 + 104) = *(uint64_u *)(v8 + 104);
            *(uint64_u *)(v7 + 112) = *(uint64_u *)(v8 + 112);
        continue_b7:
            v6 = v6 + 120;
        } while (v4 != v6);
        v10 = 0;
        for (;;) {
            v11 = *(uint64_u *)(v3 + v10 + 104);
            if (v11 != 0) {
                ((fn_t)v11)(((uint64_t)v5 + v10) & 0xfffffffffffffff0);
            }
            v10 = v10 + 120;
            if (v4 == v10) break;
        }
    }
    v12 = a1->f0x8_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
