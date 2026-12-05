#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403567c0.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400535c0.h"
#include "unsorted/144212980.h"
#include "unsorted/144d9f810.h"

void sub_1403567c0(uint32_t a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_1403567c0_32 *v1;
    uint64_t v2, v4, v5, v6, v7, v8;
    struct s_1403567c0_33 *v3;
    uint32_t local_44;

    if (a1 == 0) {
        return;
    }
    v1 = (struct s_1403567c0_32 *)a5;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a2 + v2);
        if (v3 == NULL) goto continue_b14;
        if (*(uint32_u *)(VCALL(v3, 16)(v3)   + 8) == a3) {
            if (a4 != 0) {
                VCALL(v3, 26)(v3, &local_44);
                if (local_44 != a4) goto L_b9;
            }
            v4 = v1->f0x0_64;
            v5 = v1->f0x8_64;
            if (v4 == 0) {
                ((fn_t)v5)(v3);
            } else {
                ((fn_t)v5)(v4, v3);
            }
        }
    L_b9:
        if ((uint8_t)sub_144d9f810(VCALL(v3, 16)(v3)) == 0) goto continue_b14;
        v6 = sub_1442147d0(v3, a3, a4);
        if (v6 == 0) goto continue_b14;
        v7 = v1->f0x0_64;
        v8 = v1->f0x8_64;
        if (v7 == 0) {
            ((fn_t)v8)(v6);
        } else {
            ((fn_t)v8)(v7, v6);
        }
    continue_b14:
        v2 = v2 + 8;
    } while ((uint64_t)a1 << 3 != v2);
    return;
}
