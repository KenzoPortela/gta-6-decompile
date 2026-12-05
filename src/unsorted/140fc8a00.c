#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fc8a00.h"
#include "unsorted/1400b1120.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14013d990.h"
#include "unsorted/1411d3860.h"
#include "unsorted/141256450.h"
#include "unsorted/144d9f7c0.h"

void sub_140fc8a00(struct s_140fc8a00_0 *a1, struct s_140fc8a00_1 *a2)
{
    uint32_t v1, v3, v5, v8, v9;
    void *v2, *v4;
    uint64_t v6, v7, v10;
    struct s_140fc8a00_33 *v11;
    struct s_140fc8a00_34 *v12;
    struct s_140fc8a00_35 *v13;
    uint32_t local_34;
    uint8_t local_30[16];

    v1 = a2->f0x0_32;
    if (v1 - 2 < 3) {
        v2 = (void *)a2->f0x20_64;
        if (v2 == NULL) {
            return;
        }
        if (*(uint32_u *)(v2 + 4) != 8) {
            return;
        }
        v3 = *(uint32_u *)&g_149fefaf8;
        local_34 = 0x60f4436d;
        if (v3 == 0) {
            a1->f0x23c_8 = 1;
            return;
        }
        v4 = *(ptr_u *)&g_149fefb00;
        v5 = v3 - 1;
        v6 = v5 & 0x60f4436d;
        for (;;) {
            v7 = v6 << 3;
            v8 = *(uint32_u *)(v4 + v7);
            if (v8 == 0) break;
            if (v8 != 0x60f4436d) goto continue_140fc8ab5;
            sub_14013dc10(&g_149fefaf8, local_30, &local_34);
            v9 = *(uint32_u *)(*(uint64_u *)local_30 + ((uint64_t)*(uint32_u *)&local_30[12] << 3) + 4);
            if ((int32_t)v9 < 0 || !((*(uint32_u *)(v2 + ((uint64_t)(v9 >> 5) << 2) + 24) >> (v9 & 0x1f)) & 1)) break;
            return;
        continue_140fc8ab5:
            v6 = (uint32_t)((v7 + 8) >> 3) & v5;
        }
    } else {
        if (v1 != 5) {
            return;
        }
        v10 = sub_1411d3c30(a2);
        if (v10 == 0 || *(uint32_u *)v10 != 0) {
            return;
        }
        v11 = (struct s_140fc8a00_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v11 == NULL) {
            a1->f0x23c_8 = 1;
            return;
        }
        v12 = (struct s_140fc8a00_34 *)v11->f0x1eb0_64;
        if (v12 != NULL) {
            v13 = (struct s_140fc8a00_35 *)v12->f0x340_64;
            if (v13 != NULL) {
                if ((uint8_t)sub_141257d60(v13->f0x18_64, v13->f0x20_32, 0, 5) != 0) {
                    return;
                }
            }
        }
    }
    a1->f0x23c_8 = 1;
    return;
}
