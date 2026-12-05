#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403c8350.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14134ccb0.h"
#include "unsorted/1413b3f10.h"
#include "unsorted/14159e370.h"
#include "unsorted/14159e3e0.h"
#include "unsorted/141aea490.h"
#include "unsorted/142b6e320.h"
#include "unsorted/142fb0350.h"

void sub_1403c8350(struct s_1403c8350_0 *a1)
{
    struct s_14159e370_1 *v1;
    struct s_142b6e320_0 *v2;
    uint64_t v3;
    struct s_1403c8350_33 *v4;
    uint32_t v5, v7;
    struct s_1403c8350_32 *v6;
    uint32_t local_34;
    uint8_t local_30[32];

    v1 = (struct s_14159e370_1 *)sub_14134d010(a1->f0x2298_64);
    if ((a1->f0x2940_8 & 4) != 0) {
        v2 = (struct s_142b6e320_0 *)sub_141aea490(a1->f0x80_64);
        if (v2 != NULL) {
            sub_142b6e320(v2, 1.0f);
        }
        v3 = a1->f0x2948_64;
        if ((v3 >> 13) & 1) {
            v4 = *(ptr_u *)&g_1499a9fe0;
            v5 = (uint32_t)(((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
            local_34 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
            *(ptr_u *)local_30 = &local_34;
            *(ptr_u *)&local_30[8] = (void *)sub_142fbd7b0;
            *(ptr_u *)&local_30[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_30);
            v3 = a1->f0x2948_64;
        }
        a1->f0x2948_64 = v3 & 0xffffffffffffdfff;
    } else if ((uint8_t)VCALL(a1, 36)(a1, 0)   != 0) {
        if ((uint8_t)sub_14159e370(a1, v1) != 0) {
            if ((uint8_t)sub_14159e3e0(a1) != 0) {
                a1->f0x294a_8 = a1->f0x294a_8 | 0x20;
                v6 = *(ptr_u *)&g_1499a9fe0;
                v7 = (uint32_t)(((uint64_t)a1 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
                local_34 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
                *(ptr_u *)local_30 = &local_34;
                *(ptr_u *)&local_30[8] = (void *)sub_142fbd820;
                *(ptr_u *)&local_30[16] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_30[24] = (void *)sub_140004380;
                sub_1402e5b80(4, local_30);
            }
        }
    }
    return;
}
