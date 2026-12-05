#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14040bde0.h"
#include "unsorted/140004380.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1402ee070.h"
#include "unsorted/140327520.h"
#include "unsorted/141b7b630.h"
#include "unsorted/143439cb0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/14501bf10.h"
#include "unsorted/145e88b40.h"

uint64_t sub_14040bde0(struct class_146404bd0 *a1)
{
    struct s_14040bde0_33 *v1;
    uint64_t v2, v3, v6, v7, v8, v10;
    uint8_t v4;
    struct s_14040bde0_34 *v5;
    bool v9;
    void *v11, *v12;
    uint8_t local_50[24];
    uint8_t local_38[32];

    v1 = (struct s_14040bde0_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = sub_14501bf10(v1);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v3 = v1->f0x898_64;
    v4 = (v1->f0x10_8 & 0x20) == 0;
    if (((v3 == 0) | v4) != 0) {
        return (v2 & 0xffffffffffffff00) | v4;
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = v5->f0x20_64;
        v9 = v6 == v8;
        v5->f0x20_64 = v9 ? (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000) : v8;
        if (v6 == v8) {
            v5->f0x10_32 = v5->f0x10_32 + 1;
            v10 = v5->f0x28_64 + v7;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v5->f0x30_32;
            v11 = (void *)v5->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v5->f0x8_32 * (uint32_t)v6;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v12);
            }
            ((struct class_1466c1120 *)((struct class_1466c1120 *)v12))->ctor(1, a1->f0xa38_32, 1);
            a1->f0xa2e_8 = a1->f0xa2e_8 | 8;
            a1->f0xdc_8 = a1->f0xdc_8 + 1;
            *(uint64_u *)local_50 = v3;
            *(ptr_u *)&local_50[8] = v12;
            *(ptr_u *)&local_50[16] = a1;
            *(ptr_u *)local_38 = local_50;
            *(ptr_u *)&local_38[8] = (void *)sub_143439cb0;
            *(ptr_u *)&local_38[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            v1 = (struct s_14040bde0_33 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
            return (uint64_t)v1;
        }
        v6 = v9 ? v6 : v8;
    }
    __trap("bp");
}
