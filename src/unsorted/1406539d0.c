#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406539d0.h"
#include "unsorted/14002d3d0.h"
#include "unsorted/14019a000.h"
#include "unsorted/140643e70.h"
#include "unsorted/142ba6a10.h"
#include "unsorted/143ef80d0.h"

void sub_1406539d0(struct s_1406539d0_0 *a1, struct s_1406539d0_1 *a2, struct s_1406539d0_2 *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1, v6, v12, v18, v19;
    uint32_t v2, v7, v8, v11, v14, v17;
    struct s_1406539d0_32 *v3, *v5;
    uint64_t v4, v9, v20;
    void *v10, *v13;
    bool v15;
    struct s_143ef83c0_1 *v16;

    v1 = a5;
    v2 = a1->f0x2c_32;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_1406539d0_32 *)a1->f0x30_64;
    v4 = *(uint64_u *)&g_147bdd7a8;
    v5 = v3;
    v6 = (uint8_t)(uint64_t)a2;
    do {
        if (v5->f0x7_8 != 0) goto continue_b13;
        v7 = a2->f0x8_32;
        v8 = v5->f0x0_32;
        if (((v8 == 0) | (v7 == 0)) == 0) {
            v9 = a2->f0x0_64;
            v10 = (void *)(v9 + ((uint64_t)((v7 - 1) & v8) << 2));
            v11 = *(uint32_u *)v10;
            v12 = v11 == 0;
            v6 = v12;
            if (((v11 == v8) | v12) == 0) {
                do {
                    v13 = v10 + 4;
                    v10 = (void *)((uint64_t)v13 == v9 + ((uint64_t)v7 << 2) ? v9 : (uint64_t)v13);
                    v14 = *(uint32_u *)v10;
                    v15 = v14 == 0;
                    v6 = v15;
                } while (!v15 && v14 != v8);
            }
            if (v6 == 0) goto continue_b13;
        }
        v16 = (struct s_143ef83c0_1 *)sub_142ba6a10(a4, v8);
        if (v16 == NULL) {
            v6 = __clobbered_rdx;
            goto continue_b13;
        }
        if (a2->f0xa0_64 != 0) {
            v17 = v8;
        } else {
            sub_140644880(a1, v4, a2, a3, v1);
            v17 = v5->f0x0_32;
        }
        sub_140644800(a1, v16, a2, v17);
        v18 = *(uint8_t *)(a3->f0x38_64 + 210);
        v19 = 1 << (v18 & 7);
        v20 = (uint64_t)v5 + ((uint32_t)v18 >> 3) + 6;
        *(uint8_t *)v20 = *(uint8_t *)v20 | v19;
        v6 = v19;
    continue_b13:
        v5 = (void *)v5 + 8;
    } while ((uint64_t)v5 != (uint64_t)v3 + ((uint64_t)v2 << 3));
    return;
}
