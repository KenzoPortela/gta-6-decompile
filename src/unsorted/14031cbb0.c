#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14031cbb0.h"
#include "unsorted/140072420.h"
#include "unsorted/14031c8d0.h"
#include "unsorted/140ef3bf0.h"
#include "unsorted/1451d8210.h"

void sub_14031cbb0(struct s_14031cbb0_0 *a1, void *a2, void *a3)
{
    struct s_14031cbb0_32 *v1;
    uint32_t v2, v4, v5, v6, v7;
    struct s_14031cbb0_33 *v3, *v10;
    uint64_t v8, v9, v11;
    uint8_t local_68[40];

    v1 = (struct s_14031cbb0_32 *)sub_140ef3fb0(a2);
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_14031cbb0_33 *)a1->f0x30_64;
    v4 = v3->f0x0_32;
    v5 = v3->f0x4_32;
    v6 = v4 - v5;
    if (v4 != v5) {
        v7 = v2 < v6 ? v2 : v6;
        v8 = 0;
        v9 = 0;
        do {
            v10 = (struct s_14031cbb0_33 *)a1->f0x30_64;
            v11 = a1->f0x38_64;
            *(uint64_u *)local_68 = v1->f0x8_64 + v8;
            *(ptr_u *)&local_68[8] = a3;
            *(ptr_u *)&local_68[16] = a2;
            *(uint32_u *)&local_68[24] = v9;
            *(uint16_u *)&local_68[28] = 1;
            *(uint64_u *)&local_68[32] = v11;
            sub_1451d8210(v10, local_68);
            v9 = v9 + 1;
            v8 = v8 + 160;
        } while (v7 + (v7 == 0) != v9);
    }
    return;
}
